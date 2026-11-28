/*
 * XREFs of KernelBaseDllInitialize @ 0x180061C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     KernelBaseBaseDllInitialize @ 0x180061DB8 (KernelBaseBaseDllInitialize.c)
 *     PcwDllMain @ 0x1800627B8 (PcwDllMain.c)
 *     AppContainerRegisterInit @ 0x180073758 (AppContainerRegisterInit.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180073798 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?Unregister@Logging@@SAJXZ @ 0x180074C64 (-Unregister@Logging@@SAJXZ.c)
 *     TipInitialize @ 0x1800F5AA4 (TipInitialize.c)
 *     FeatureTuningInitialize @ 0x180125EA0 (FeatureTuningInitialize.c)
 *     WilInitialize @ 0x18013B720 (WilInitialize.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  char v4; // al
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  int v9; // eax
  REGHANDLE v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  v5 = qword_1803B3EA0;
  LOBYTE(v6) = v4;
  v7 = qword_1803B3EB0;
  BaseHeapHandleTablePtr = (PRTL_HANDLE_TABLE)qword_1803B3EA8;
  SystemRangeStart = qword_1803B3EB0;
  BaseHeap = (HANDLE)qword_1803B3EA0;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      if ( v4 != 1 )
        return (unsigned __int8)v6;
      pfnAdjustObjectAttributesForPrivateNamespace = (__int64 (__fastcall *)(_QWORD))BasepAdjustObjectAttributesForPrivateNamespace;
      WilInitialize(1LL);
      TipInitialize(1LL);
      FeatureTuningInitialize(1LL);
      if ( (int)ARI::Globals::Initialize() < 0 )
      {
        LOBYTE(v6) = 0;
        return (unsigned __int8)v6;
      }
      AppContainerRegisterInit(1LL);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1803ADC08);
    }
  }
  else
  {
    v9 = Logging::Unregister();
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v9);
    AppContainerRegisterInit(0LL);
    v10 = RegHandle;
    RegHandle = 0LL;
    dword_1803ADC08 = 0;
    EventUnregister(v10);
    WilInitialize(0LL);
    TipInitialize(0LL);
    FeatureTuningInitialize(0LL);
  }
  LOBYTE(v6) = PcwDllMain(v7, fdwReason, v5, v6);
  return (unsigned __int8)v6;
}
