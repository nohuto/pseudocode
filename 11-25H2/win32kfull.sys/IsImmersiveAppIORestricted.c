/*
 * XREFs of IsImmersiveAppIORestricted
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsImmersiveAppIORestricted(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 808);
  return (v1 & 0x30) == 0x10 && (v1 & 0x200) == 0;
}
