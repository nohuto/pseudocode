/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ??$emplace@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z
 * Callees:
 *     ??$?RV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEBA_NAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@0@Z
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA@XZ
 *     ??R?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 *v7; // r15
  IUnknownVtbl *v8; // rcx
  struct IUnknown *v9; // rbx
  struct IUnknown *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r15
  struct IUnknown **v14; // rsi
  struct IUnknown *v15; // r8
  IUnknownVtbl *v16; // rdx
  IUnknownVtbl *v17; // rax
  __int64 *v18; // r13
  struct IUnknown *v19; // r8
  IUnknownVtbl *lpVtbl; // rdx
  IUnknownVtbl *v21; // rax
  IUnknownVtbl *v22; // rdx
  struct IUnknown *v23; // rax
  _QWORD *v26; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1;
  LODWORD(v26) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  LODWORD(v26) = 0;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = v2[1];
  v7 = v2 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    (__int64)(v2 + 3),
    2 * v5,
    v6);
  v2[6] = v5 - 1;
  v2[7] = v5;
  v26 = v2;
  v9 = *(struct IUnknown **)v2[1];
  v10 = v9;
  while ( v9 != (struct IUnknown *)v6 )
  {
    v10 = (struct IUnknown *)v10->lpVtbl;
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
            lpVtbl = v9[1].lpVtbl;
            lpVtbl->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v10;
            v8 = v10[1].lpVtbl;
            v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v19;
            v21 = v19[1].lpVtbl;
            v21->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v9;
            v19[1].lpVtbl = v8;
            v10[1].lpVtbl = lpVtbl;
            v9[1].lpVtbl = v21;
            goto LABEL_16;
          }
        }
        v22 = v9[1].lpVtbl;
        v22->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v10;
        v8 = v10[1].lpVtbl;
        v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v14;
        v23 = v14[1];
        v23->lpVtbl = (IUnknownVtbl *)v9;
        v14[1] = (struct IUnknown *)v8;
        v10[1].lpVtbl = v22;
        v9[1].lpVtbl = (IUnknownVtbl *)v23;
        *(_QWORD *)(v13 + 8 * v12) = v9;
      }
      else
      {
        v15 = *v14;
        if ( *v14 != v9 )
        {
          v16 = v9[1].lpVtbl;
          v16->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v10;
          v8 = v10[1].lpVtbl;
          v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v15;
          v17 = v15[1].lpVtbl;
          v17->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v9;
          v15[1].lpVtbl = v8;
          v10[1].lpVtbl = v16;
          v9[1].lpVtbl = v17;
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
  return std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Clear_guard::~_Clear_guard((__int64 *)&v26);
}
