/*
 * XREFs of WerpHeapUnLock @ 0x1800A8290
 * Callers:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ReleaseMutex @ 0x1800A82D0 (ReleaseMutex.c)
 */

bool __fastcall WerpHeapUnLock(__int64 a1)
{
  if ( a1 )
    return ReleaseMutex(*(HANDLE *)(a1 + 48));
  SetLastError_0(0x57u);
  return 0;
}
