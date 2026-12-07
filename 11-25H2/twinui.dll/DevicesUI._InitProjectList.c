/*
 * XREFs of ?_InitProjectList@DevicesUI@@AEAAXXZ
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DevicesUI::_InitProjectList(DevicesUI *this)
{
  CCollapsibleDeviceList *v2; // rax
  CCollapsibleDeviceList *v3; // rdi
  struct IUnknown *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  __int64 v8; // rax

  v2 = (CCollapsibleDeviceList *)operator new(616LL, (const struct std::nothrow_t *)&std::nothrow);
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
        v5 = StrToID((__int64)L"eDeviceList"),
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5),
        (int)CCollapsibleDeviceList::Initialize(v3, Descendent, v4) >= 0)
    && (v7 = StrToID((__int64)L"eErrorPlaceHolder"),
        v8 = DirectUI::Element::FindDescendent((__int64)this, v7),
        (int)DirectUI::Element::SetLayoutPos(v8, 4294967293LL) >= 0)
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
