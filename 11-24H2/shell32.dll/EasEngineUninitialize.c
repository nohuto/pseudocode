/*
 * XREFs of EasEngineUninitialize
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 EasEngineUninitialize()
{
  unsigned int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  v0 = g_dwRefCount;
  v1 = 0;
  if ( g_dwRefCount )
  {
    --g_dwRefCount;
    if ( v0 == 1 )
    {
      g_bInitialized = 0;
      if ( g_Uninitialize )
      {
        g_Uninitialize();
        g_Uninitialize = 0LL;
      }
      RtlDeleteResource(&g_EvalLock);
      if ( qword_1807458E0 )
      {
        EncryptHandle::DestroyEncryptHandle(qword_1807458E0);
        qword_1807458E0 = 0LL;
      }
      g_pFnLog = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pszStart);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
