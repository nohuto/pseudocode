/*
 * XREFs of ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 (__fastcall *v8)(CDefView *); // rax
  CDefView *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 222);
  if ( (v2 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 222) = v2 & 0xFFFFEFFF;
    TrackOperation(*((IUnknown **)this + 1), L"ViewPaintDone", 1u, 1u);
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
        v8 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v9 + 136LL);
        if ( v8 == CDefView::OnPaintDone )
        {
          CDefView::OnPaintDone(v9);
        }
        else
        {
          v8(v9);
        }
        v3 = v9;
      }
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
