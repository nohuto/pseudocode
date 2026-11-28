/*
 * XREFs of AppContainerRegisterInit @ 0x180073758
 * Callers:
 *     KernelBaseDllInitialize @ 0x180061C90 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180073798 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 */

void __fastcall AppContainerRegisterInit(int a1)
{
  if ( a1 == 1 )
  {
    if ( !AppContainerRegistration::registeredTraceLogging )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1803ADE10);
      AppContainerRegistration::registeredTraceLogging = 1;
    }
  }
  else if ( !a1 )
  {
    AppContainerRegistration::UnregisterTraceLoggingIfNeeded();
  }
}
