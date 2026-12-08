/*
 * XREFs of RaidSetStorageAdapterProtocolSpecificProperty
 * Callers:
 *     RaidAdapterStorageSetPropertyIoctl
 * Callees:
 *     memmove
 *     RaBuildSetProtocolSpecificPropertyBufferForMiniport
 *     RaidAdapterSendSrbIoControlSynchronously
 */

__int64 __fastcall RaidSetStorageAdapterProtocolSpecificProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rsi
  unsigned int *v7; // r14
  unsigned __int64 Options; // r10
  int v9; // r12d
  unsigned __int64 Length; // r8
  int v11; // eax
  int v12; // edi
  char v13; // bl
  unsigned int v14; // eax
  _DWORD *p_Flags; // r15
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned int SystemBuffer_high; // ecx
  unsigned int v19; // ebx
  int v20; // eax
  char v22[4]; // [rsp+40h] [rbp-28h] BYREF
  ULONG v23; // [rsp+44h] [rbp-24h] BYREF
  unsigned int *v24; // [rsp+48h] [rbp-20h] BYREF
  char v28; // [rsp+C8h] [rbp+60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v24 = 0LL;
  v7 = 0LL;
  v23 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v9 = 1;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v11 = *(_DWORD *)&MasterIrp->Type;
  v22[0] = 0;
  v28 = 0;
  *a3 = 0LL;
  if ( v11 == 49 )
  {
    v13 = 0;
    v14 = 72;
  }
  else
  {
    if ( v11 != 67 )
    {
      return (unsigned int)-1073741585;
    }
    v13 = 1;
    v14 = 80;
  }
  if ( (unsigned int)Options < v14 )
  {
    return (unsigned int)-1073741585;
  }
  if ( v13 )
  {
    if ( LODWORD(MasterIrp->MdlAddress) != 1 || HIDWORD(MasterIrp->MdlAddress) != 72 )
    {
      return (unsigned int)-1073741585;
    }
    p_Flags = &MasterIrp->Flags;
  }
  else
  {
    p_Flags = &MasterIrp->MdlAddress;
  }
  v16 = (unsigned int)p_Flags[5];
  v17 = (unsigned int)p_Flags[4];
  if ( Options < (unsigned __int64)p_Flags + v17 + v16 - (_QWORD)MasterIrp )
  {
    return (unsigned int)-1073741585;
  }
  if ( *p_Flags && p_Flags[1] && (!(_DWORD)v17 || (unsigned int)v17 >= 0x40 && (_DWORD)v16) )
  {
    if ( (unsigned int)Length >= 0x48 )
    {
      if ( Length < v17 + v16 + 8 )
      {
        return (unsigned int)-1073741585;
      }
      v12 = RaBuildSetProtocolSpecificPropertyBufferForMiniport(
              *(_QWORD **)(a1 + 8),
              (__int64)a2,
              &v24,
              &v23,
              v22,
              &v28);
      if ( v12 < 0 )
      {
        v7 = v24;
      }
      else
      {
        v7 = v24;
        v12 = RaidAdapterSendSrbIoControlSynchronously(a1, a2, v24, v23, 0LL, v28, 64, 0);
        if ( v12 >= 0 )
        {
          if ( v13 )
          {
            memmove(&MasterIrp->MdlAddress, p_Flags, 0x40uLL);
          }
          else
          {
            v9 = 72;
          }
          *(_DWORD *)&MasterIrp->Type = v9;
          SystemBuffer_high = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
          *(_DWORD *)(&MasterIrp->Size + 1) = 72;
          LODWORD(MasterIrp->ThreadListEntry.Flink) = v7[15];
          if ( SystemBuffer_high )
          {
            if ( SystemBuffer_high >= v7[14] )
            {
              SystemBuffer_high = v7[14];
            }
            v19 = SystemBuffer_high;
            memmove(
              (char *)&MasterIrp->MdlAddress + (unsigned int)MasterIrp->AssociatedIrp.IrpCount,
              (char *)v7 + v7[13] + 36,
              SystemBuffer_high);
            v20 = MasterIrp->AssociatedIrp.IrpCount + 8;
            HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = v19;
            *a3 = v19 + v20;
          }
          else
          {
            *a3 = 72LL;
          }
        }
      }
    }
    else
    {
      if ( (unsigned int)Length < 8 )
      {
        return (unsigned int)-1073741789;
      }
      *(_DWORD *)&MasterIrp->Type = v13 != 0 ? 1 : 72;
      v12 = 0;
      *(_DWORD *)(&MasterIrp->Size + 1) = 72;
      *a3 = 8LL;
    }
  }
  else
  {
    v12 = -1073741585;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'rSaR');
  }
  return (unsigned int)v12;
}
