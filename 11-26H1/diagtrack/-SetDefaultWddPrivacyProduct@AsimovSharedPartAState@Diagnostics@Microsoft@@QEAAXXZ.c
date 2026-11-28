/*
 * XREFs of ?SetDefaultWddPrivacyProduct@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180239F80
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::SetDefaultWddPrivacyProduct(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  _DWORD *v1; // rbx
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_DWORD *)((char *)this + 228);
  v2 = *(_OWORD *)&off_1803A9710;
  v3 = *(_OWORD *)&off_1803A98F0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v3, &v2, (char *)this + 228) < 0 )
    *v1 = 1;
}
