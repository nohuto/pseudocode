/*
 * XREFs of ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ
 * Callees:
 *     ??$?RV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V012@@?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@QEBA_NAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@0@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z
 *     ??$emplace@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 *     ??R?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@QEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::SetFullscreenForMonitor(
        CompactOverlayManager *this,
        struct IImmersiveMonitor *a2,
        char a3)
{
  float *v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // r14
  struct IImmersiveMonitor *v15; // rcx
  __int64 (__fastcall **v16)(_QWORD, GUID *, __int64 *); // rax
  int updated; // eax
  unsigned int v18; // ebx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _BYTE v24[16]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IImmersiveMonitor *v26; // [rsp+70h] [rbp+8h] BYREF

  v6 = (float *)((char *)this + 728);
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 816));
  v26 = a2;
  if ( a3 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::emplace<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
      v6 + 2,
      (__int64)v24,
      (struct IUnknown **)&v26);
    v15 = v26;
    if ( v26 )
    {
      v16 = *(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v26;
LABEL_15:
      ((void (__fastcall *)(struct IImmersiveMonitor *, __int64))v16[2])(v15, v12);
    }
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v9 = std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::operator()(
           v8,
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26);
    v10 = v9;
    v11 = 2 * (v9 & *((_QWORD *)v6 + 7));
    v12 = *((_QWORD *)v6 + 4);
    v13 = *(_QWORD *)(v12 + 16 * (v9 & *((_QWORD *)v6 + 7)) + 8);
    if ( v13 == *((_QWORD *)v6 + 2) )
    {
LABEL_24:
      v13 = 0LL;
    }
    else
    {
      v14 = *(_QWORD *)(v12 + 16 * (v9 & *((_QWORD *)v6 + 7)));
      while ( std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::operator()<Microsoft::WRL::ComPtr<IImmersiveMonitor>,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
                v11,
                (struct IUnknown **)&v26,
                (struct IUnknown **)(v13 + 16)) )
      {
        if ( v13 == v14 )
        {
          goto LABEL_24;
        }
        v13 = *(_QWORD *)(v13 + 8);
      }
    }
    if ( v13 )
    {
      v20 = 2 * (v10 & *((_QWORD *)v6 + 7));
      v21 = *((_QWORD *)v6 + 4);
      if ( *(_QWORD *)(v21 + 16 * (v10 & *((_QWORD *)v6 + 7)) + 8) == v13 )
      {
        if ( *(_QWORD *)(v21 + 16 * (v10 & *((_QWORD *)v6 + 7))) == v13 )
        {
          v22 = *((_QWORD *)v6 + 2);
          *(_QWORD *)(v21 + 16 * (v10 & *((_QWORD *)v6 + 7))) = v22;
        }
        else
        {
          v22 = *(_QWORD *)(v13 + 8);
        }
        *(_QWORD *)(v21 + 8 * v20 + 8) = v22;
      }
      else if ( *(_QWORD *)(v21 + 16 * (v10 & *((_QWORD *)v6 + 7))) == v13 )
      {
        *(_QWORD *)(v21 + 16 * (v10 & *((_QWORD *)v6 + 7))) = *(_QWORD *)v13;
      }
      v23 = *(_QWORD *)v13;
      --*((_QWORD *)v6 + 3);
      **(_QWORD **)(v13 + 8) = v23;
      *(_QWORD *)(v23 + 8) = *(_QWORD *)(v13 + 8);
      std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>>>(
        v23,
        (__int64 *)v13);
    }
    if ( a2 )
    {
      v16 = *(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
      v15 = a2;
      goto LABEL_15;
    }
  }
  updated = CompactOverlayManager::UpdateElevatedZOrder(this);
  v18 = updated;
  if ( updated >= 0 )
  {
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)updated);
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return v18;
  }
}
