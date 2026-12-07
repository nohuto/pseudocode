/*
 * XREFs of ReferenceUMenuObject
 * Callers:
 *     <none>
 * Callees:
 *     HMReferenceObjectByHandle
 */

__int64 __fastcall ReferenceUMenuObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  if ( (int)HMReferenceObjectByHandle(a1, a2, &v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
