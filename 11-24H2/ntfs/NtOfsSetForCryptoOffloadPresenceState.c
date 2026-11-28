/*
 * XREFs of NtOfsSetForCryptoOffloadPresenceState @ 0x14012513C
 * Callers:
 *     EfspCanOffloadCrypto @ 0x14003587C (EfspCanOffloadCrypto.c)
 *     EfspCryptoCheckForVetoCompletionRoutine @ 0x14012B550 (EfspCryptoCheckForVetoCompletionRoutine.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtOfsSetForCryptoOffloadPresenceState(unsigned int *a1, int a2, int a3)
{
  int v3; // edx
  int v4; // r8d
  int v5; // r8d
  unsigned int *v6; // rcx
  unsigned int v7; // r9d
  unsigned int *v8; // rcx
  int v9; // r9d
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v3 = 0x4000000;
  }
  else
  {
    v3 = 0x1000000;
  }
  if ( a3 )
  {
    v4 = a3 - 1;
    if ( !v4 )
    {
      ClearFlagInterlocked(a1, v3);
      return SetFlagInterlocked(v6, v7);
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return result;
      SetFlagInterlocked(a1, v3);
      return SetFlagInterlocked(v6, v7);
    }
    SetFlagInterlocked(a1, v3);
  }
  else
  {
    ClearFlagInterlocked(a1, v3);
  }
  return ClearFlagInterlocked(v8, v9);
}
