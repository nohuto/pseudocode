/*
 * XREFs of DereferenceUMenuObject
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 */

__int64 __fastcall DereferenceUMenuObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a1 )
  {
    return HMUnlockObject(a1, a2, a3);
  }
  return result;
}
