/*
 * XREFs of ?UnregisterTraceLoggingIfNeeded@AppContainerRegistration@@SAXXZ @ 0x180073860
 * Callers:
 *     AppContainerRegisterInit @ 0x180073758 (AppContainerRegisterInit.c)
 * Callees:
 *     <none>
 */

void AppContainerRegistration::UnregisterTraceLoggingIfNeeded(void)
{
  REGHANDLE v0; // rcx

  if ( AppContainerRegistration::registeredTraceLogging )
  {
    v0 = qword_1803ADE30;
    qword_1803ADE30 = 0LL;
    dword_1803ADE10 = 0;
    EventUnregister(v0);
    AppContainerRegistration::registeredTraceLogging = 0;
  }
}
