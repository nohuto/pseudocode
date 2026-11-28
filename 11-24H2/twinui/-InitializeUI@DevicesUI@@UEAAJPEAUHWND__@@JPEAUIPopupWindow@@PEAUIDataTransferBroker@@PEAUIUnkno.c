/*
 * XREFs of ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803AE640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180303260 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AE07C (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesUI::InitializeUI(
        DevicesUI *this,
        HWND a2,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  struct IUnknown *v6; // r15
  _QWORD *v7; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, char *); // rdi
  int v14; // ebx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, struct IUnknown **); // rbx
  _QWORD *v17; // rsi
  __int64 v18; // rsi
  __int64 (__fastcall *v19)(__int64, __int64, GUID *, char *); // rdi

  v6 = a6;
  v7 = (_QWORD *)((char *)this + 696);
  QueryInterface = a6->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 87);
  ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))QueryInterface)(
    v6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v7);
  v12 = *v7;
  v13 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v7 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 88);
  v14 = v13(v12, (char *)this + 704);
  if ( v14 >= 0 )
  {
    v15 = *v7;
    a6 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v15 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
    v14 = v16(v15, &a6);
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v7 + 40LL))(*v7, (char *)this + 456);
      if ( v14 >= 0 )
      {
        v17 = (_QWORD *)((char *)this + 720);
        v14 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&a6,
                (__int64 *)this + 90);
        if ( v14 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v17 + 40LL))(*v17, (char *)this + 460);
          if ( *((_DWORD *)this + 114) != 8
            || (v18 = *v17,
                v19 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v18 + 24LL),
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 93),
                v14 = v19(v18, 8LL, &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1, (char *)this + 744),
                v14 >= 0) )
          {
            v14 = FlowUIBase::InitializeUI(this, a2, a3, a4, a5, v6);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v14;
}
