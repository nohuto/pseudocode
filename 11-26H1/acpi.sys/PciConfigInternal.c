/*
 * XREFs of PciConfigInternal
 * Callers:
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 * Callees:
 *     AMLIReferenceHandleEx
 *     PciConfigSpaceHandlerWorker
 */

__int64 __fastcall PciConfigInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *Pool2; // rax
  __int64 v9; // r9
  __int64 v10; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'FpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  Pool2[1] = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  *((_DWORD *)Pool2 + 5) = 15;
  Pool2[3] = a7;
  Pool2[5] = a5;
  *((_DWORD *)Pool2 + 8) = 0;
  Pool2[6] = a6;
  Pool2[7] = a2;
  AMLIReferenceHandleEx(a2);
  *(_DWORD *)(v9 + 72) = 1;
  *(_DWORD *)(v9 + 80) = -1;
  return PciConfigSpaceHandlerWorker(v10, 0LL, 0LL, v9);
}
