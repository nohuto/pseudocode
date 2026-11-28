/*
 * XREFs of ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055F380
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHPlaySound @ 0x18053DE1C (SHPlaySound.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x18056073C (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::Popup(unsigned __int64 this, struct _POINTL *a2, struct _RECTL *a3, unsigned int a4)
{
  struct _RECTL *v5; // rbp
  struct _POINTL *v6; // r14
  __int64 v9; // rcx
  char *v10; // r15
  IUnknown *v11; // rcx
  int v12; // r12d
  __int64 v13; // rcx
  void *ppvOut; // [rsp+40h] [rbp-68h] BYREF
  __int128 v15; // [rsp+48h] [rbp-60h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h]

  v5 = a3;
  v6 = a2;
  if ( (a4 & 0x20) != 0 )
  {
    if ( !a2 )
      v6 = (struct _POINTL *)(this + 32);
    if ( !a3 )
      v5 = (struct _RECTL *)(this + 100);
    CMenuDeskBar::_PositionWindow((CMenuDeskBar *)(this - 136), v6, v5, a4);
    return 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(this + 40);
    v10 = (char *)(this - 136);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 80LL))(
        v9,
        this & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64),
        1LL);
    v11 = *(IUnknown **)(this - 72);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v11,
           (const GUID *const)&SID_SMenuBandChild,
           &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
           &ppvOut) >= 0
      && (a4 & 0x10) != 0 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &CLSID_MenuBand, 21LL);
    }
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v10 + 48LL))(this - 136, *(unsigned int *)(this - 24));
    v12 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v10 + 56LL))(this - 136, 1LL);
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(this + 40);
      if ( v13 )
      {
        v16 = 0LL;
        v15 = 0LL;
        if ( (int)IUnknown_Exec(v13, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, &v15) >= 0 && (_WORD)v15 == 3 )
          *(_DWORD *)(this + 64) = DWORD2(v15);
      }
      SHPlaySound(L"MenuPopup");
      CMenuDeskBar::_PositionWindow((CMenuDeskBar *)(this - 136), v6, v5, a4);
      (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)(this - 104) + 24LL))(this - 104, 1LL);
      *(_DWORD *)(this + 96) |= 1u;
      if ( (a4 & 0x82) != 0 && ppvOut )
        (*(void (__fastcall **)(void *, GUID *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
          ppvOut,
          &CLSID_MenuBand,
          5LL,
          (a4 & 2) == 0 ? 0xFFFFFFFE : 0,
          0LL,
          0LL);
    }
    SafeRelease<IViewSettings>((__int64 *)&ppvOut);
    return (unsigned int)v12;
  }
}
