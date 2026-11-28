/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801E3910
 * Callers:
 *     ??$emplace@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x1801E29E8 (--$emplace@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Badg.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z @ 0x1800ED88C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?RV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEBA_NAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@0@Z @ 0x18010C08C (--$-RV-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@-$_Uhash_compare@V-$ComPtr@UIImmersiveM.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x1801E2FD8 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedB.c)
 *     ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1801E30B0 (--R-$hash@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIApplicationVie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Forced_rehash(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 *v2; // rsi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 *v7; // r15
  IUnknown_vtbl *v8; // rcx
  struct IUnknown *v9; // rbx
  struct IUnknown *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r15
  struct IUnknown **v14; // rsi
  struct IUnknown *v15; // r8
  IUnknown_vtbl *v16; // rdx
  IUnknown_vtbl *v17; // rax
  __int64 *v18; // r13
  struct IUnknown *v19; // r8
  IUnknown_vtbl *v20; // rdx
  IUnknown_vtbl *v21; // rax
  IUnknown_vtbl *v22; // rdx
  struct IUnknown *v23; // rax
  __int64 *v26; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1;
  LODWORD(v26) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v26) = 0;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = v2[1];
  v7 = v2 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    v2 + 3,
    2 * v5,
    v6);
  v2[6] = v5 - 1;
  v2[7] = v5;
  v26 = v2;
  v9 = *(struct IUnknown **)v2[1];
  v10 = v9;
  while ( v9 != (struct IUnknown *)v6 )
  {
    v10 = (struct IUnknown *)v10->__vftable;
    v11 = std::hash<Microsoft::WRL::ComPtr<IApplicationView>>::operator()((__int64)v8, (__int64 *)&v9[2]);
    v12 = 2 * (v11 & v2[6]);
    v13 = *v7;
    if ( *(_QWORD *)(v13 + 16 * (v11 & v2[6])) == v6 )
    {
      *(_QWORD *)(v13 + 16 * (v11 & v2[6])) = v9;
      *(_QWORD *)(v13 + 8 * v12 + 8) = v9;
    }
    else
    {
      v14 = *(struct IUnknown ***)(v13 + 16 * (v11 & v2[6]) + 8);
      if ( std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
             (__int64)v8,
             (struct IUnknown **)&v9[2],
             v14 + 2) )
      {
        v18 = (__int64 *)v14;
        while ( *(__int64 **)(v13 + 8 * v12) != v18 )
        {
          v14 = (struct IUnknown **)v14[1];
          v18 = (__int64 *)v14;
          if ( !std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
                  (__int64)v8,
                  (struct IUnknown **)&v9[2],
                  v14 + 2) )
          {
            v19 = *v14;
            v20 = v9[1].__vftable;
            v20->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v10;
            v8 = v10[1].__vftable;
            v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v19;
            v21 = v19[1].__vftable;
            v21->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v9;
            v19[1].__vftable = v8;
            v10[1].__vftable = v20;
            v9[1].__vftable = v21;
            goto LABEL_16;
          }
        }
        v22 = v9[1].__vftable;
        v22->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v10;
        v8 = v10[1].__vftable;
        v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v14;
        v23 = v14[1];
        v23->__vftable = (IUnknown_vtbl *)v9;
        v14[1] = (struct IUnknown *)v8;
        v10[1].__vftable = v22;
        v9[1].__vftable = (IUnknown_vtbl *)v23;
        *(_QWORD *)(v13 + 8 * v12) = v9;
      }
      else
      {
        v15 = *v14;
        if ( *v14 != v9 )
        {
          v16 = v9[1].__vftable;
          v16->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v10;
          v8 = v10[1].__vftable;
          v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v15;
          v17 = v15[1].__vftable;
          v17->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))v9;
          v15[1].__vftable = v8;
          v10[1].__vftable = v16;
          v9[1].__vftable = v17;
        }
        *(_QWORD *)(v13 + 8 * v12 + 8) = v9;
      }
LABEL_16:
      v2 = a1;
    }
    v9 = v10;
    v7 = v2 + 3;
  }
  v26 = 0LL;
  return std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Clear_guard::~_Clear_guard(&v26);
}
