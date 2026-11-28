/*
 * XREFs of KernelBaseDllInitialize @ 0x180073620
 * Callers:
 *     <none>
 * Callees:
 *     WilInitialize @ 0x180072E80 (WilInitialize.c)
 *     TipInitialize @ 0x180073114 (TipInitialize.c)
 *     KernelBaseBaseDllInitialize @ 0x180073790 (KernelBaseBaseDllInitialize.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x180073814 (McGenEventUnregister_EtwEventUnregister.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753D0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?Unregister@Logging@@SAJXZ @ 0x1800A484C (-Unregister@Logging@@SAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerRegisterInit @ 0x1800B0B64 (AppContainerRegisterInit.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800B0BCC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     FeatureTuningInitialize @ 0x180120008 (FeatureTuningInitialize.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  int v5; // eax
  REGHANDLE v6; // rcx
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(result) = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  SystemRangeStart = qword_1803B30B0;
  BaseHeap = (HANDLE)xmmword_1803B30A0;
  BaseHeapHandleTablePtr = (PRTL_HANDLE_TABLE)_mm_srli_si128((__m128i)xmmword_1803B30A0, 8).m128i_u64[0];
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      if ( !result )
        return result;
      pfnAdjustObjectAttributesForPrivateNamespace = (__int64 (__fastcall *)(_QWORD))BasepAdjustObjectAttributesForPrivateNamespace;
      WilInitialize(1);
      TipInitialize(1);
      FeatureTuningInitialize(1LL);
      if ( (int)ARI::Globals::Initialize() < 0 )
      {
        LOBYTE(result) = 0;
        return result;
      }
      AppContainerRegisterInit(1LL);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1803ACC08);
    }
  }
  else
  {
    v5 = Logging::Unregister();
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v5,
        v7);
    AppContainerRegisterInit(0LL);
    v6 = qword_1803ACC28;
    qword_1803ACC28 = 0LL;
    dword_1803ACC08 = 0;
    EventUnregister(v6);
    WilInitialize(0);
    TipInitialize(0);
    FeatureTuningInitialize(0LL);
    if ( PcwDevice )
    {
      NtClose(PcwDevice);
      PcwDevice = 0LL;
    }
    if ( PerfEventProviderRegistered )
    {
      McGenEventUnregister_EtwEventUnregister(&PCW_EVENT_PROVIDER_Context);
      PCW_EVENT_PROVIDER_Context = 0LL;
    }
  }
  LOBYTE(result) = 1;
  return result;
}
