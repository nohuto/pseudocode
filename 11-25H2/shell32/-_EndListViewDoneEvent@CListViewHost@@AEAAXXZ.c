/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180081464
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800170B0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B4D8 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180082CA0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_EndListViewDoneEvent(CListViewHost *this)
{
  int v2; // eax
  CDefView *v3; // rcx
  HRESULT (__fastcall ***v4)(CDefView *, const struct _GUID *, void **); // r9
  HRESULT (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax
  CDefView *v6; // rcx
  int v7; // eax
  __int64 (__fastcall *v8)(CDefView *__hidden); // rax
  CDefView *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 222);
  if ( (v2 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 222) = v2 & 0xFFFFEFFF;
    TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewPaintDone", 1u, 1u);
    v3 = 0LL;
    v9 = 0LL;
    v4 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 19);
    if ( v4 )
    {
      v5 = **v4;
      v6 = (CDefView *)*((_QWORD *)this + 19);
      v7 = v5 == CDefView::QueryInterface
         ? CDefView::QueryInterface(v6, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)&v9)
         : v5(v6, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)&v9);
      v3 = v9;
      if ( v7 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v9 + 136LL);
        if ( v8 == CDefView::OnPaintDone )
          CDefView::OnPaintDone(v9);
        else
          v8(v9);
        v3 = v9;
      }
    }
    if ( v3 )
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
