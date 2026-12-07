/*
 * XREFs of KseVersionLieInitialize
 * Callers:
 *     KseInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KseRegisterShim
 */

void KseVersionLieInitialize()
{
  int v0; // eax
  __int64 v1; // rcx
  char v2; // al
  int v3; // eax
  __int64 v4; // rcx
  char v5; // al
  int v6; // eax
  __int64 v7; // rdx
  char v8; // al

  v0 = KseRegisterShim((__int64)&Win7VersionLieShim, 0LL, 0);
  if ( v0 < 0 )
  {
    v1 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v1 + 1] = v0;
    v2 = KsepDebugFlag;
    KsepHistoryErrors[2 * v1] = 786673;
    if ( (v2 & 2) != 0 )
    {
      KsepDebugPrint(12LL, (int)"Built-in Win7 version lie shims: failed to register.\n");
    }
    KsepLogError(12, "Built-in Win7 version lie shims: failed to register.\n");
  }
  v3 = KseRegisterShim((__int64)&Win8VersionLieShim, 0LL, 0);
  if ( v3 < 0 )
  {
    v4 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v4 + 1] = v3;
    v5 = KsepDebugFlag;
    KsepHistoryErrors[2 * v4] = 786681;
    if ( (v5 & 2) != 0 )
    {
      KsepDebugPrint(12LL, (int)"Built-in Win8 version lie shims: failed to register.\n");
    }
    KsepLogError(12, "Built-in Win8 version lie shims: failed to register.\n");
  }
  v6 = KseRegisterShim((__int64)&Win81VersionLieShim, 0LL, 0);
  if ( v6 < 0 )
  {
    v7 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v7 + 1] = v6;
    v8 = KsepDebugFlag;
    KsepHistoryErrors[2 * v7] = 786689;
    if ( (v8 & 2) != 0 )
    {
      KsepDebugPrint(12LL, (int)"Built-in Win8.1 version lie shims: failed to register.\n");
    }
    KsepLogError(12, "Built-in Win8.1 version lie shims: failed to register.\n");
  }
}
