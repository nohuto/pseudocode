/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803B1B40
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180302060 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180305E98 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  char *v6; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  int result; // eax
  __int64 v16; // rsi
  _DWORD *v17; // rdi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v20; // rbx
  struct DirectUI::Element *v21; // r14
  __int64 v22; // rax
  int v23; // edx

  v6 = (char *)this + 480;
  QueryInterface = a6->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 60);
  ((void (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v12 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v12);
  v13 = StrToID(L"eAppName");
  *((_QWORD *)this + 58) = DirectUI::Element::FindDescendent(this, v13);
  v14 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 56) = v14;
  if ( v14 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = FlowUIBase::InitializeUI(this, hWnd, a3, a4, a5, a6);
    if ( result >= 0 )
    {
      v16 = 0LL;
      v17 = &unk_1804CD7C0;
      do
      {
        if ( result < 0 )
          break;
        v18 = StrToID(&rgDeviceHierarchyTiles + 9 * v16);
        Descendent = DirectUI::Element::FindDescendent(this, v18);
        v20 = 0LL;
        v21 = Descendent;
        if ( Descendent )
        {
          v22 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v22 + 80LL))(
                 v22,
                 AnimatedTouchButton::s_pClassInfo) )
          {
            v20 = v21;
          }
        }
        v23 = v17[1];
        *((_DWORD *)v20 + 94) = *v17;
        *((_DWORD *)v20 + 95) = v23;
        result = AnimatedTouchButton::_SetThemedIcon(v20);
        v16 = (unsigned int)(v16 + 1);
        v17 += 18;
      }
      while ( !(_DWORD)v16 );
    }
  }
  return result;
}
