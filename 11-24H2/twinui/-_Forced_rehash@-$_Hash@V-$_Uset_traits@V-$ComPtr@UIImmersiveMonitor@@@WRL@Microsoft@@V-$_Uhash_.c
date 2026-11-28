/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801793C8
 * Callers:
 *     ??$emplace@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800FC514 (--$emplace@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIIm.c)
 * Callees:
 *     ??R?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x180099B0C (--R-$hash@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIImmersiveMoni.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z @ 0x1800ED88C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?RV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEBA_NAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@0@Z @ 0x18010C08C (--$-RV-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@-$_Uhash_compare@V-$ComPtr@UIImmersiveM.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180178AF0 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // r15
  IUnknown_vtbl *v8; // rcx
  struct IUnknown *v9; // rdi
  struct IUnknown *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbp
  struct IUnknown **v14; // rsi
  struct IUnknown *v15; // r8
  IUnknown_vtbl *v16; // rdx
  IUnknown_vtbl *v17; // rax
  __int64 *v18; // r15
  struct IUnknown *v19; // r8
  IUnknown_vtbl *v20; // rdx
  IUnknown_vtbl *v21; // rax
  IUnknown_vtbl *v22; // rdx
  struct IUnknown *v23; // rax
  __int64 v25; // [rsp+68h] [rbp+10h]
  _QWORD *v26; // [rsp+70h] [rbp+18h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = a1[1];
  v25 = v6;
  v7 = a1 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    a1 + 3,
    2 * v5,
    v6);
  a1[6] = v5 - 1;
  a1[7] = v5;
  v26 = a1;
  v9 = *(struct IUnknown **)a1[1];
  while ( 1 )
  {
    v10 = v9;
    if ( v9 == (struct IUnknown *)v6 )
      break;
    v9 = (struct IUnknown *)v9->__vftable;
    v11 = std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::operator()((__int64)v8, &v10[2]);
    v12 = 2 * (v11 & a1[6]);
    v13 = *v7;
    if ( *(_QWORD *)(*v7 + 16 * (v11 & a1[6])) == v6 )
    {
      *(_QWORD *)(v13 + 16 * (v11 & a1[6])) = v10;
      *(_QWORD *)(v13 + 8 * v12 + 8) = v10;
    }
    else
    {
      v14 = *(struct IUnknown ***)(v13 + 16 * (v11 & a1[6]) + 8);
      if ( std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
             (__int64)v8,
             (struct IUnknown **)&v10[2],
             v14 + 2) )
      {
        v18 = (__int64 *)v14;
        while ( *(__int64 **)(v13 + 8 * v12) != v18 )
        {
          v14 = (struct IUnknown **)v14[1];
          v18 = (__int64 *)v14;
          if ( !std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
                  (__int64)v8,
                  (struct IUnknown **)&v10[2],
                  v14 + 2) )
          {
            v19 = *v14;
            v20 = v10[1].__vftable;
            v20->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v9;
            v8 = v9[1].__vftable;
            v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v19;
            v21 = v19[1].__vftable;
            v21->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v10;
            v19[1].__vftable = v8;
            v9[1].__vftable = v20;
            v10[1].__vftable = v21;
            goto LABEL_16;
          }
        }
        v22 = v10[1].__vftable;
        v22->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v9;
        v8 = v9[1].__vftable;
        v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v14;
        v23 = v14[1];
        v23->__vftable = (IUnknown_vtbl *)v10;
        v14[1] = (struct IUnknown *)v8;
        v9[1].__vftable = v22;
        v10[1].__vftable = (IUnknown_vtbl *)v23;
        *(_QWORD *)(v13 + 8 * v12) = v10;
LABEL_16:
        v7 = a1 + 3;
      }
      else
      {
        v15 = *v14;
        if ( *v14 != v10 )
        {
          v16 = v10[1].__vftable;
          v16->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v9;
          v8 = v9[1].__vftable;
          v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v15;
          v17 = v15[1].__vftable;
          v17->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v10;
          v15[1].__vftable = v8;
          v9[1].__vftable = v16;
          v10[1].__vftable = v17;
        }
        *(_QWORD *)(v13 + 8 * v12 + 8) = v10;
      }
      v6 = v25;
    }
  }
  v26 = 0LL;
  return std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Clear_guard::~_Clear_guard(&v26);
}
