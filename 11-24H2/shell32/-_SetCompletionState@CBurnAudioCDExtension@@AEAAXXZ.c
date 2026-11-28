/*
 * XREFs of ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ @ 0x18025C460
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025ACA8 (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBurnAudioCDExtension::_SetCompletionState(CBurnAudioCDExtension *this)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v1, &IID_ICDBurnExt, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"ExtensionCompletionState", 2u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
