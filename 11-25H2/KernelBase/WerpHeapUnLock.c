/*
 * XREFs of WerpHeapUnLock @ 0x18008BC1C
 * Callers:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A48C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B70C (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ReleaseMutex @ 0x18008BC50 (ReleaseMutex.c)
 */

bool __fastcall WerpHeapUnLock(__int64 a1)
{
  if ( a1 )
    return ReleaseMutex(*(HANDLE *)(a1 + 48));
  SetLastError_0(0x57u);
  return 0;
}
