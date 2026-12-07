/*
 * XREFs of ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 * Callers:
 *     HMDestroyObject
 *     HMUnlockDestroyObject
 * Callees:
 *     ?CheckForDoubleFree@@YAXPEAU_HANDLEENTRY@@PEAU_HEAD@@@Z
 *     _HMPheFromObjectWorker
 */

__int64 __fastcall HMMarkObjectDestroyWorker(struct _HEAD *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  char v4; // cl

  v2 = HMPheFromObjectWorker((int *)a1);
  CheckForDoubleFree((struct _HANDLEENTRY *)v2, a1);
  result = 1LL;
  v4 = *(_BYTE *)(v2 + 25) | 1;
  *(_BYTE *)(v2 + 25) = v4;
  if ( *((_DWORD *)a1 + 2) )
  {
    *(_BYTE *)(v2 + 25) = v4 & 0xFD;
    return 0LL;
  }
  return result;
}
