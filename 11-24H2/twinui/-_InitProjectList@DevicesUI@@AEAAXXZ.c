/*
 * XREFs of ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1803B0204
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803AFBA8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B14AC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1803B3A34 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_InitProjectList(DevicesUI *this)
{
  CCollapsibleDeviceList *v2; // rax
  CCollapsibleDeviceList *v3; // rdi
  struct IUnknown *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax

  v2 = (CCollapsibleDeviceList *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_DWORD *)v2 + 4) = 9530;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_BYTE *)v2 + 608) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 56) = v3;
  if ( v3
    && (v4 = (struct IUnknown *)*((_QWORD *)this + 88),
        v5 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v5),
        (int)CCollapsibleDeviceList::Initialize(v3, Descendent, v4) >= 0)
    && (v7 = StrToID(L"eErrorPlaceHolder"),
        v8 = DirectUI::Element::FindDescendent(this, v7),
        (int)DirectUI::Element::SetLayoutPos(v8, -3) >= 0)
    && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 56LL))(*((_QWORD *)this + 93)) >= 0 )
  {
    DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 64LL))(*((_QWORD *)this + 93)) )
    {
      *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
      DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    }
  }
  else
  {
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
