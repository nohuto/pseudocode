/*
 * XREFs of ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804EDF30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E0B28 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum@0@@Z @ 0x1804ECC04 (--$BackgroundContextMenuSpotlightOptionsNotAvailableReason@W4SpotlightOptionsNotAvailableInBackg.c)
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804EE470 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 */

__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::GetState(
        CDesktopSpotlightOpenContextMenuVerb *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 2;
  try
  {
    if ( IsDesktopSpotlightEnabled((__int64)this) )
    {
      if ( (int)CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(this) < 0 )
      {
        v9 = 0;
        FileExplorerTelemetry::BackgroundContextMenuSpotlightOptionsNotAvailableReason<enum FileExplorerTelemetry::SpotlightOptionsNotAvailableInBackgroundContextMenuReasonEnum>(&v9);
      }
      else
      {
        *a4 = 0;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD9,
                           (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
                           v6);
  }
  return result;
}
