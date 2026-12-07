/*
 * XREFs of ?DwmClientStartup@@YAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CDesktopManager@@SAJPEAUIUnknown@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DwmClientStartup(struct IUnknown *a1, struct CDesktopManager **a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CDesktopManager::Create(a1, a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, (const int *const)"2", 2LL, v2, 0x65u, 0LL);
  }
  return v3;
}
