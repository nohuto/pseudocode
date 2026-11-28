/*
 * XREFs of ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x180037C28
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x180037B80 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180037E5C (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ??R?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x180099B1C (--R-$hash@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV-$ComPtr@UIImmersiveMoni.c)
 *     ??$emplace@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800FC464 (--$emplace@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIIm.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801085E4 (--$_Freenode@V-$allocator@U-$_List_node@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@.c)
 *     ??$?RV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEBA_NAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@0@Z @ 0x18010BD9C (--$-RV-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@-$_Uhash_compare@V-$ComPtr@UIImmersiveM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::SetFullscreenForMonitor(
        CompactOverlayManager *this,
        struct IImmersiveMonitor *a2,
        char a3)
{
  _QWORD *v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rdi
  _QWORD *v14; // r14
  struct IImmersiveMonitor *v15; // rcx
  __int64 v16; // rax
  int updated; // eax
  unsigned int v18; // ebx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _BYTE v24[16]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IImmersiveMonitor *v26; // [rsp+70h] [rbp+8h] BYREF

  v6 = (_QWORD *)((char *)this + 728);
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 816));
  v26 = a2;
  if ( a3 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::emplace<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
      v6 + 1,
      v24,
      &v26);
    v15 = v26;
    if ( v26 )
    {
      v16 = *(_QWORD *)v26;
LABEL_15:
      (*(void (__fastcall **)(struct IImmersiveMonitor *, __int64))(v16 + 16))(v15, v12);
    }
  }
  else
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
    v9 = std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::operator()(v8, &v26);
    v10 = v9;
    v11 = 2 * (v9 & v6[7]);
    v12 = v6[4];
    v13 = *(_QWORD **)(v12 + 16 * (v9 & v6[7]) + 8);
    if ( v13 == (_QWORD *)v6[2] )
    {
LABEL_24:
      v13 = 0LL;
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 16 * (v9 & v6[7]));
      while ( (unsigned __int8)std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
                                 v11,
                                 &v26,
                                 v13 + 2) )
      {
        if ( v13 == v14 )
          goto LABEL_24;
        v13 = (_QWORD *)v13[1];
      }
    }
    if ( v13 )
    {
      v20 = 2 * (v10 & v6[7]);
      v21 = v6[4];
      if ( *(_QWORD **)(v21 + 16 * (v10 & v6[7]) + 8) == v13 )
      {
        if ( *(_QWORD **)(v21 + 16 * (v10 & v6[7])) == v13 )
        {
          v22 = v6[2];
          *(_QWORD *)(v21 + 16 * (v10 & v6[7])) = v22;
        }
        else
        {
          v22 = v13[1];
        }
        *(_QWORD *)(v21 + 8 * v20 + 8) = v22;
      }
      else if ( *(_QWORD **)(v21 + 16 * (v10 & v6[7])) == v13 )
      {
        *(_QWORD *)(v21 + 16 * (v10 & v6[7])) = *v13;
      }
      v23 = *v13;
      --v6[3];
      *(_QWORD *)v13[1] = v23;
      *(_QWORD *)(v23 + 8) = v13[1];
      std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>>>(
        v23,
        v13);
    }
    if ( a2 )
    {
      v16 = *(_QWORD *)a2;
      v15 = a2;
      goto LABEL_15;
    }
  }
  updated = CompactOverlayManager::UpdateElevatedZOrder(this);
  v18 = updated;
  if ( updated >= 0 )
  {
    if ( v7 )
      LeaveCriticalSection(v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)updated);
    if ( v7 )
      LeaveCriticalSection(v7);
    return v18;
  }
}
