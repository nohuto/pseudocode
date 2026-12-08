/*
 * XREFs of ACPIIoctlGetDeviceInformation
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     memset
 */

__int64 __fastcall ACPIIoctlGetDeviceInformation(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  size_t Length; // r14
  __int64 DeviceExtension; // rax
  __int64 v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rbp
  unsigned __int16 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rax
  size_t v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _IRP *MasterIrp; // rdi
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  __int64 v21; // rax

  Length = a3->Parameters.Read.Length;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = DeviceExtension;
  if ( DeviceExtension )
  {
    v8 = *(_QWORD *)(DeviceExtension + 8);
    v9 = -1LL;
    v10 = 32;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v11 = *(_QWORD *)(DeviceExtension + 608);
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( *(_BYTE *)(v11 + v12) );
      v13 = v12 + 33;
      v14 = v12 + 34;
    }
    else
    {
      v13 = 32LL;
      v14 = 33LL;
    }
    if ( (*(_BYTE *)(v6 + 1008) & 0x10) != 0 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( *(_BYTE *)(*(_QWORD *)(v6 + 624) + v15) );
      v13 = v15 + v14;
    }
    if ( (v8 & 0x400000000000LL) != 0 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( *(_BYTE *)(*(_QWORD *)(v6 + 616) + v16) );
      v13 += v16 + 1;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( Length >= v13 )
    {
      v7 = 0;
      memset(a2->AssociatedIrp.MasterIrp, 0, v13);
      if ( _bittest64((const signed __int64 *)(v6 + 8), 0x2Du) )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( *(_BYTE *)(*(_QWORD *)(v6 + 608) + v19) );
        LOWORD(MasterIrp->MdlAddress) = 32;
        v20 = v19 - 5;
        WORD2(MasterIrp->MdlAddress) = 36;
        WORD1(MasterIrp->MdlAddress) = v20;
        if ( v20 < 8u )
        {
          WORD2(MasterIrp->MdlAddress) = 35;
        }
        memmove(&MasterIrp->ThreadListEntry, (const void *)(*(_QWORD *)(v6 + 608) + 5LL), v20 + 1LL);
        v10 = WORD1(MasterIrp->MdlAddress) + 33;
      }
      if ( (*(_BYTE *)(v6 + 1008) & 0x10) != 0 )
      {
        v21 = -1LL;
        do
        {
          ++v21;
        }
        while ( *(_BYTE *)(*(_QWORD *)(v6 + 624) + v21) );
        LOWORD(MasterIrp->Flags) = v21;
        HIWORD(MasterIrp->Flags) = v10 + 4;
        HIWORD(MasterIrp->MdlAddress) = v10;
        memmove((char *)MasterIrp + v10, *(const void **)(v6 + 624), (unsigned __int16)v21 + 1LL);
        v10 += LOWORD(MasterIrp->Flags) + 1;
      }
      if ( _bittest64((const signed __int64 *)(v6 + 8), 0x2Eu) )
      {
        HIWORD(MasterIrp->Reserved2) = v10;
        do
        {
          ++v9;
        }
        while ( *(_BYTE *)(*(_QWORD *)(v6 + 616) + v9) );
        LOWORD(MasterIrp->Reserved2) = v9;
        memmove((char *)MasterIrp + v10, *(const void **)(v6 + 616), (unsigned __int16)v9 + 1LL);
      }
      if ( (*(_BYTE *)(v6 + 1008) & 4) != 0 )
      {
        LOWORD(MasterIrp->AssociatedIrp.MasterIrp) = *(_WORD *)(v6 + 646);
        HIWORD(MasterIrp->AssociatedIrp.SystemBuffer) = *(_WORD *)(v6 + 644);
        BYTE4(MasterIrp->AssociatedIrp.SystemBuffer) = *(_BYTE *)(v6 + 643);
      }
      if ( (*(_BYTE *)(v6 + 1008) & 8) != 0 )
      {
        HIWORD(MasterIrp->AssociatedIrp.IrpCount) = *(_WORD *)(v6 + 632);
      }
      MasterIrp->AllocationProcessorNumber = v13;
      *(_DWORD *)&MasterIrp->Type = 1248421185;
      LOBYTE(MasterIrp->Reserved1) = 0;
      a2->IoStatus.Information = (unsigned __int16)v13;
    }
    else
    {
      v18 = 6LL;
      if ( (unsigned int)Length < 6 )
      {
        v18 = 0LL;
      }
      else
      {
        MasterIrp->AllocationProcessorNumber = v13;
      }
      a2->IoStatus.Information = v18;
      v7 = -2147483643;
    }
  }
  else
  {
    v7 = -1073741810;
  }
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
  return v7;
}
