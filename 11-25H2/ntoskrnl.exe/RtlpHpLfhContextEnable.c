/*
 * XREFs of RtlpHpLfhContextEnable
 * Callers:
 *     ExpHeapInitLfhStartCallback
 *     RtlpHpHeapCreate
 * Callees:
 *     RtlpHpEnvTlsAlloc
 *     RtlpHpLfhContextUpdateConfig
 */

__int64 __fastcall RtlpHpLfhContextEnable(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // r8d

  v4 = RtlpHpEnvTlsAlloc();
  if ( v4 )
  {
    *(_DWORD *)(a1 + 76) = v4;
    RtlpHpLfhContextUpdateConfig(a1, a2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
