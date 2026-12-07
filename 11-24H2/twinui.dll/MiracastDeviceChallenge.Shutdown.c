/*
 * XREFs of ?Shutdown@MiracastDeviceChallenge@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     WPP_SF_S
 */

void __fastcall MiracastDeviceChallenge::Shutdown(MiracastDeviceChallenge *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
      *((const wchar_t **)this + 6));
  }
  if ( *((_QWORD *)this + 16) )
  {
    DafCloseChallengeContext();
    *((_QWORD *)this + 16) = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 9);
}
