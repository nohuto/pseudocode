/*
 * XREFs of ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z
 * Callers:
 *     ?GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteTypeDelegator::GetValue(CExecuteTypeDelegator *this, enum AHE_TYPE *a2)
{
  *(_DWORD *)a2 = 1;
  return 0LL;
}
