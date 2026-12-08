/*
 * XREFs of PipCheckForUnsatisfiedDependencies
 * Callers:
 *     PipAttemptDependentStart
 *     PnpCheckForActiveDependencies
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PipIsProviderStarted
 */

char __fastcall PipCheckForUnsatisfiedDependencies(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v1) = 0;
  v8 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 && (v3 = *(_QWORD *)(*(_QWORD *)(v2 + 312) + 80LL)) != 0 )
  {
    v4 = (__int64 *)(v3 + 16);
  }
  else
  {
    v4 = &PiDependencyNodeEmptyList;
  }
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    PiEnumerateProviderListEntry((__int64)v5, (__int64)&v8);
    v5 = (__int64 *)*v5;
    if ( v8 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL);
    }
    else
    {
      v7 = v1;
    }
    if ( !v8 || !v7 )
    {
      LOBYTE(v1) = 1;
      return v1;
    }
  }
  return v1;
}
