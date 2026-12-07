/*
 * XREFs of ?Reset@CDynamicStorageEnum@@UEAAJXZ
 * Callers:
 *     ?Reset@CDynamicStorageEnum@@W7EAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Reset(CDynamicStorageEnum *this)
{
  *((_DWORD *)this + 5) = 0;
  return 0LL;
}
