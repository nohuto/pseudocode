/*
 * XREFs of PipCheckForUnsatisfiedDependencies
 * Callers:
 *     PipAttemptDependentStart
 *     PnpCheckForActiveDependencies
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PipIsProviderStarted
 */

char __fastcall PipCheckForUnsatisfiedDependencies(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // r11
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 v9; // rcx
  int v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v2) = 0;
  v10 = 0;
  v11 = 0LL;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 && (v5 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 80LL)) != 0 )
  {
    v6 = (__int64 *)(v5 + 16);
  }
  else
  {
    v6 = &PiDependencyNodeEmptyList;
  }
  v7 = (__int64 *)*v6;
  while ( v7 != v6 )
  {
    PiEnumerateProviderListEntry((__int64)v7, (__int64)&v11, (__int64)&v10);
    v7 = (__int64 *)*v7;
    if ( v11 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v11 + 312) + 40LL);
    }
    else
    {
      v9 = v2;
    }
    if ( !v11 || !v9 || (a2 & (unsigned __int8)v10 & 3) != 0 && !PipIsProviderStarted(v9) )
    {
      LOBYTE(v2) = 1;
      return v2;
    }
  }
  return v2;
}
