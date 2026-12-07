/*
 * XREFs of ??$AutoHandleCloseModule@PEAUHINSTANCE__@@@Common@@YAXPEAUHINSTANCE__@@@Z
 * Callers:
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
 * Callees:
 *     WINRT_IMPL_FreeLibrary
 */

BOOL __fastcall Common::AutoHandleCloseModule<HINSTANCE__ *>(HMODULE a1)
{
  BOOL result; // eax

  if ( a1 )
  {
    return WINRT_IMPL_FreeLibrary(a1);
  }
  return result;
}
