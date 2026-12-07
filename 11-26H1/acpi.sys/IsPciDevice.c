/*
 * XREFs of IsPciDevice
 * Callers:
 *     AcpiDeletePciBusInterface
 *     ACPIInternalIsPci
 *     GetOpRegionScopeWorker
 * Callees:
 *     AMLIReferenceHandleEx
 *     IsPciDeviceWorker
 */

__int64 __fastcall IsPciDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rax
  _QWORD *Pool2; // rax
  __int64 v11; // r9
  __int64 v12; // rcx

  v8 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v8 )
  {
    return 3221225473LL;
  }
  if ( (*(_QWORD *)(v8 + 8) & 0x102000000LL) != 0 )
  {
    *a4 = 1;
    return 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'FpcA');
    if ( Pool2 )
    {
      *Pool2 = a1;
      AMLIReferenceHandleEx(a1);
      *(_QWORD *)(v11 + 40) = a2;
      *(_QWORD *)(v11 + 48) = a3;
      *(_QWORD *)(v11 + 56) = a4;
      *(_DWORD *)(v11 + 36) = -1;
      return IsPciDeviceWorker(v12, 0, 0LL, (_QWORD *)v11);
    }
    else
    {
      return 3221225626LL;
    }
  }
}
