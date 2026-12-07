/*
 * XREFs of HMUnlockDestroyObject
 * Callers:
 *     <none>
 * Callees:
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     HMUnlockObject
 */

__int64 __fastcall HMUnlockDestroyObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8

  v3 = a1;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    HMMarkObjectDestroyWorker((struct _HEAD *)a1, a2, a3);
    return HMUnlockObject(v3, v4, v5);
  }
  return v3;
}
