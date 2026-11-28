/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x140063AC0
 * Callers:
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14004E0AC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x140055C8C (-IsOOBEWnfPublishedExternally@@YA_NXZ.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140055F1C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ @ 0x140071F34 (-GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+54h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v5 = 4;
  result = RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, 0x10u, 0LL, a4, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
