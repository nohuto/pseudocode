/*
 * XREFs of ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<260>(HSTRING *a1, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // r8

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  if ( v2 <= 0xFFFFFFFF )
  {
    return Microsoft::WRL::Wrappers::HString::Set(a1, a2, v2);
  }
  else
  {
    return -2147024362;
  }
}
