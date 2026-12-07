/*
 * XREFs of HMUnlockDestroyObject
 * Callers:
 *     <none>
 * Callees:
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     HMUnlockObject
 */

__int64 __fastcall HMUnlockDestroyObject(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8

  v1 = a1;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    HMMarkObjectDestroyWorker((struct _HEAD *)a1);
    return HMUnlockObject(v1, v2, v3);
  }
  return v1;
}
