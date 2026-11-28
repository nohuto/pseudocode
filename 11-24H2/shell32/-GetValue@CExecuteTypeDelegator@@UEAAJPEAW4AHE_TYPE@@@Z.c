/*
 * XREFs of ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z @ 0x1801E5550
 * Callers:
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1802F9770 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1802F9780 (-GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x1802F9790 (-GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1802F97A0 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1802F97B0 (-GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180321010 (-GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteTypeDelegator::GetValue(CExecuteTypeDelegator *this, enum AHE_TYPE *a2)
{
  *(_DWORD *)a2 = 1;
  return 0LL;
}
