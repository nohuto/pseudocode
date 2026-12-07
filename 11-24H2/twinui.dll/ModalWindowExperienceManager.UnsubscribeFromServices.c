/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??4?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r12
  ModalWindowExperienceManager *v10; // rcx
  __int64 v11; // r13
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 v14; // r13
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-79h] BYREF
  int v19; // [rsp+28h] [rbp-71h]
  int v20; // [rsp+2Ch] [rbp-6Dh]
  __int64 v21; // [rsp+30h] [rbp-69h]
  __int64 v22; // [rsp+38h] [rbp-61h]
  __int64 v23; // [rsp+40h] [rbp-59h]
  __int64 v24; // [rsp+48h] [rbp-51h]
  __int64 v25; // [rsp+50h] [rbp-49h]
  __int64 v26; // [rsp+58h] [rbp-41h]
  __int64 v27; // [rsp+60h] [rbp-39h]
  __int64 v28; // [rsp+68h] [rbp-31h]
  _QWORD v29[3]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v30; // [rsp+88h] [rbp-11h] BYREF
  __int128 v31; // [rsp+90h] [rbp-9h]
  __int64 v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A8h] [rbp+Fh]
  __int64 v34; // [rsp+B0h] [rbp+17h]
  __int64 v36; // [rsp+110h] [rbp+77h] BYREF
  int v37; // [rsp+118h] [rbp+7Fh]

  v3 = 0LL;
  v29[2] = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *v4 = v4;
  v4[1] = v4;
  v29[1] = v4;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 7LL;
  v33 = 8LL;
  LODWORD(v29[0]) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    (__int64)&v30,
    0x10uLL,
    (unsigned __int64)v4);
  v5 = 0LL;
  v21 = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
  v10 = this;
  v11 = *((_QWORD *)this + 29);
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)this + 29));
    v5 = v11;
    v21 = v11;
    v10 = this;
  }
  v28 = *((_QWORD *)v10 + 41);
  v12 = *((_QWORD *)v10 + 50);
  if ( v12 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*((_QWORD *)v10 + 50));
    v6 = v12;
    v22 = v12;
    v10 = this;
  }
  v19 = *((_DWORD *)v10 + 52);
  v13 = *((_QWORD *)v10 + 33);
  if ( v13 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*((_QWORD *)v10 + 33));
    v7 = v13;
    v36 = 0LL;
    v23 = v13;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    v10 = this;
  }
  v37 = *((_DWORD *)v10 + 53);
  v14 = *((_QWORD *)v10 + 34);
  if ( v14 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*((_QWORD *)v10 + 34));
    v8 = v14;
    v24 = v14;
    v10 = this;
  }
  LODWORD(v36) = *((_DWORD *)v10 + 54);
  v15 = *((_QWORD *)v10 + 52);
  if ( v15 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*((_QWORD *)v10 + 52));
    v9 = v15;
    v18 = 0LL;
    v25 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  v20 = *((_DWORD *)this + 55);
  v16 = *((_QWORD *)this + 35);
  v26 = v16;
  if ( v16 )
  {
    v18 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
    v3 = v26;
    v18 = 0LL;
    v27 = v26;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  LODWORD(v18) = *((_DWORD *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  *((_QWORD *)this + 41) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 50);
  *((_DWORD *)this + 52) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
  *((_DWORD *)this + 53) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  *((_DWORD *)this + 54) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  *((_DWORD *)this + 55) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
  *((_DWORD *)this + 56) = 0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::operator=(
    v29,
    (_QWORD *)this + 42);
  if ( this != (ModalWindowExperienceManager *)-288LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
  }
  if ( v8 && (_DWORD)v36 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
  }
  if ( v7 && v37 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
  }
  if ( v6 && v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  }
  if ( v9 && v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
  }
  if ( v3 && (_DWORD)v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, v28);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::~_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>((__int64)v29);
  return 0LL;
}
