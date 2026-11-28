/*
 * XREFs of ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1801469C0
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x180148A00 (-GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x18037B588 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<260>(HSTRING *a1, const WCHAR *a2)
{
  unsigned __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 <= 0xFFFFFFFF )
    return Microsoft::WRL::Wrappers::HString::Set(a1, a2, v2);
  else
    return -2147024362;
}
