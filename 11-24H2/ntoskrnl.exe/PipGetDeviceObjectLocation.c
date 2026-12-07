/*
 * XREFs of PipGetDeviceObjectLocation
 * Callers:
 *     IoReserveKsrPersistentMemoryEx
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 */

__int64 __fastcall PipGetDeviceObjectLocation(ULONG_PTR BugCheckParameter2, ULONG *a2, _QWORD *a3)
{
  __int64 v6; // rsi
  ULONG v7; // eax
  PVOID Pool2; // rdi
  int ObjectProperty; // ebx
  __int64 v11; // rcx
  _WORD *v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rdi
  _WORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+8h] BYREF
  int v19; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0;
  if ( !BugCheckParameter2 )
  {
    goto LABEL_28;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL);
  if ( !v6 || (*(_DWORD *)(v6 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock(BugCheckParameter2, (PVOID)*(unsigned __int16 *)(BugCheckParameter2 + 2));
    v11 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v11 )
    {
      IoAddTriageDumpDataBlock(v11, (PVOID)(unsigned int)*(__int16 *)(v11 + 2));
      v12 = (_WORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL);
      if ( *v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL));
      }
    }
    v13 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL);
    if ( v13 )
    {
      v14 = (unsigned __int16 *)(v13 + 40);
      IoAddTriageDumpDataBlock(v13, (PVOID)0x388);
      if ( *v14 )
      {
        IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v14 + 1), (PVOID)*v14);
      }
      v15 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL);
      if ( *v15 )
      {
        IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 56LL));
      }
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
      if ( v16 && *(_WORD *)(v16 + 56) )
      {
        IoAddTriageDumpDataBlock(v16 + 56, (PVOID)2);
        v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v17 + 64), (PVOID)*(unsigned __int16 *)(v17 + 56));
      }
    }
LABEL_28:
    KeBugCheckEx(0xCAu, 2uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v7 = 0;
  Pool2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  ObjectProperty = -1073741789;
  while ( ObjectProperty == -1073741789 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       *(_QWORD **)&PiPnpRtlCtx,
                       *(unsigned __int16 **)(v6 + 48),
                       1u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_LocationPaths,
                       &v19,
                       Pool2,
                       v7,
                       (__int64)&NumberOfBytes,
                       0);
    if ( ObjectProperty == -1073741789 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'apnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'apnP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v7 = NumberOfBytes;
  }
  if ( ObjectProperty < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'apnP');
    }
  }
  else
  {
    *a2 = v7 >> 1;
    *a3 = Pool2;
  }
  return (unsigned int)ObjectProperty;
}
