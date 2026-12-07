/*
 * XREFs of ?GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetClassicWindow@CClassicWindowExternal@@UEAAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CClassicWindowManager::GetRootSwitchableOwner(
        CClassicWindowManager *this,
        void (__fastcall ***a2)(struct IClassicWindowExternal *, GUID *, volatile signed __int32 **),
        HWND *a3)
{
  void (__fastcall *v4)(struct IClassicWindowExternal *, GUID *, volatile signed __int32 **); // rax
  __int64 (*v5)(void); // rax
  __int64 *ClassicWindow; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  void (*v9)(void); // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64); // rax
  __int64 *Owner; // rax
  __int64 v13; // rsi
  __int64 v14; // r15
  unsigned int v15; // esi
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // r14
  volatile signed __int32 *v20; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+58h] [rbp+10h]

  *a3 = 0LL;
  v20 = 0LL;
  v4 = **a2;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::QueryInterface(
      (__int64)a2,
      &GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb,
      &v20,
      (__int64)a2);
  }
  else
  {
    v4((struct IClassicWindowExternal *)a2, &GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb, &v20);
  }
  v5 = *(__int64 (**)(void))(*(_QWORD *)v20 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetClassicWindow )
  {
    ClassicWindow = (__int64 *)CClassicWindowExternal::GetClassicWindow((__int64)v20);
  }
  else
  {
    ClassicWindow = (__int64 *)v5();
  }
  v7 = *ClassicWindow;
  v21 = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release((__int64)v8);
    }
    else if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release(v8);
    }
    else
    {
      v9();
    }
  }
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v10 = v7;
  v20 = (volatile signed __int32 *)v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL);
  if ( v11 == CClassicWindow::GetOwner )
  {
    Owner = (__int64 *)CClassicWindow::GetOwner(v7);
  }
  else
  {
    Owner = (__int64 *)v11(v7);
  }
  v13 = *Owner;
  if ( *Owner )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(*Owner);
  }
  while ( 1 )
  {
    v14 = v13;
    if ( !v13 )
    {
      break;
    }
    if ( v10 != v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v17 = v10;
      v10 = v13;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v18 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
    v19 = *v18;
    if ( v13 != *v18 )
    {
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(*v18);
      }
      v13 = v19;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v20 = (volatile signed __int32 *)v10;
  if ( v10 != v7 )
  {
    *a3 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v15 = *a3 == 0LL ? 0x80070490 : 0;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v15;
}
