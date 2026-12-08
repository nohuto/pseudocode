/*
 * XREFs of ?s_ClassicWindowFromClassicWindowExternal@CClassicWindowManager@@CA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindowExternal@@@Z
 * Callers:
 *     ?EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHWND__@@@Z
 * Callees:
 *     ?GetClassicWindow@CClassicWindowExternal@@UEAAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CClassicWindowManager::s_ClassicWindowFromClassicWindowExternal(__int64 *a1, _QWORD **a2)
{
  __int64 (__fastcall *v3)(__int64, GUID *, _QWORD *, __int64); // rax
  __int64 (*v4)(void); // rax
  __int64 *ClassicWindow; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  void (*v8)(void); // rax
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = (__int64 (__fastcall *)(__int64, GUID *, _QWORD *, __int64))**a2;
  if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::QueryInterface(
      (__int64)a2,
      &GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb,
      &v10,
      (__int64)a2);
  }
  else
  {
    ((void (__fastcall *)(_QWORD **, GUID *, volatile signed __int32 **))v3)(
      a2,
      &GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb,
      &v10);
  }
  v4 = *(__int64 (**)(void))(*(_QWORD *)v10 + 24LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::GetClassicWindow )
  {
    ClassicWindow = (__int64 *)CClassicWindowExternal::GetClassicWindow((__int64)v10);
  }
  else
  {
    ClassicWindow = (__int64 *)v4();
  }
  v6 = *ClassicWindow;
  *a1 = *ClassicWindow;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release((__int64)v7);
    }
    else if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release(v7);
    }
    else
    {
      v8();
    }
  }
  return a1;
}
