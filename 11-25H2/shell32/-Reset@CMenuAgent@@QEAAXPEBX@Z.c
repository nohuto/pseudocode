/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180588248
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180587C70 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x180587730 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_180764BC8 == a2 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, qword_180764BA8, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_180764BC0 + 80LL))(
      qword_180764BC0,
      (qword_180764BB8 + 136) & -(__int64)(qword_180764BB8 != 0),
      0LL);
    if ( (dword_180764BD0 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180764BC0 + 72LL))(qword_180764BC0, 1LL);
    SendMessageW(qword_180764BA8, 0x1403u, 0LL, 0LL);
    qword_180764BA8 = 0LL;
    hWnd = 0LL;
    SafeRelease<IViewSettings>(&qword_180764BC0);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_180764BB8);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_180764BC8 = 0LL;
  }
}
