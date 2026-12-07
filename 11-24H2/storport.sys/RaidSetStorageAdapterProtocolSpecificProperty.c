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
  int *p_Type; // rsi
  unsigned int *v7; // r14
  unsigned __int64 Options; // r10
  int v9; // r12d
  unsigned __int64 Length; // r8
  int v11; // eax
  int v12; // edi
  char v13; // bl
  unsigned int v14; // eax
  _DWORD *v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  int v20; // eax
  char v22[4]; // [rsp+40h] [rbp-28h] BYREF
  ULONG v23; // [rsp+44h] [rbp-24h] BYREF
  unsigned int *v24; // [rsp+48h] [rbp-20h] BYREF
  char v28; // [rsp+C8h] [rbp+60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Type = (int *)&a2->AssociatedIrp.MasterIrp->Type;
  v24 = 0LL;
  v7 = 0LL;
  v23 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v9 = 1;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v11 = *p_Type;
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
    if ( p_Type[2] != 1 || p_Type[3] != 72 )
    {
      return (unsigned int)-1073741585;
    }
    v15 = p_Type + 4;
  }
  else
  {
    v15 = p_Type + 2;
  }
  v16 = (unsigned int)v15[5];
  v17 = (unsigned int)v15[4];
  if ( Options < (unsigned __int64)v15 + v17 + v16 - (_QWORD)p_Type )
  {
    return (unsigned int)-1073741585;
  }
  if ( *v15 && v15[1] && (!(_DWORD)v17 || (unsigned int)v17 >= 0x40 && (_DWORD)v16) )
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
            memmove(p_Type + 2, v15, 0x40uLL);
          }
          else
          {
            v9 = 72;
          }
          *p_Type = v9;
          v18 = p_Type[7];
          p_Type[1] = 72;
          p_Type[8] = v7[15];
          if ( v18 )
          {
            if ( v18 >= v7[14] )
            {
              v18 = v7[14];
            }
            v19 = v18;
            memmove((char *)p_Type + (unsigned int)p_Type[6] + 8, (char *)v7 + v7[13] + 36, v18);
            v20 = p_Type[6] + 8;
            p_Type[7] = v19;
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
      *p_Type = v13 != 0 ? 1 : 72;
      v12 = 0;
      p_Type[1] = 72;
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
