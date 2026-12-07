/*
 * XREFs of RecordCachedFeatureState
 * Callers:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     EnsureCacheSize
 */

void __fastcall RecordCachedFeatureState(PULONG_PTR PushLock, unsigned int a2, int *a3)
{
  unsigned int v6; // ebp
  unsigned __int64 v7; // rdi
  __int64 v8; // r14
  int v9; // eax

  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v6 = a2 & 0xFFFFFFF;
  if ( (a2 & 0xFFFFFFF) < LODWORD(PushLock[2 * ((unsigned __int64)a2 >> 28) + 2])
    || EnsureCacheSize((__int64)PushLock, a2 >> 28, v6 + 1) )
  {
    if ( v6 >= LODWORD(PushLock[2 * ((unsigned __int64)a2 >> 28) + 2]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1222;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"FeatureId.Feature < pCache->Count",
        1222LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v7 = PushLock[2 * ((unsigned __int64)a2 >> 28) + 1];
    v8 = a2 & 0xFFFFFFF;
    if ( (*(_BYTE *)(v7 + 6 * v8) & 1) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1230;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCachedState->Valid == FALSE",
        1230LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v9 = *a3;
    *(_WORD *)(v7 + 6 * v8) |= 1u;
    *(_DWORD *)(v7 + 6 * v8 + 2) = v9;
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
}
