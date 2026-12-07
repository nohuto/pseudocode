/*
 * XREFs of ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@1@@Z
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_OnViewGainedForeground@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::OnApplicationViewChanged(__int64 a1, RTL_SRWLOCK *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  __int64 **v9; // r14
  __int64 *v10; // rax
  __int64 *v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rcx
  HWND WindowForView; // rcx
  __int64 *v15; // rbp
  __int64 ***v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 **v21; // r9
  __int64 **v22; // rdi
  __int64 *v23; // rax
  int v24; // eax
  __int64 *v25; // r9
  __int64 *v26; // rax
  __int64 **v27; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3 - 1;
  if ( v5 )
  {
    v6 = v5 - 6;
    if ( v6 && (v7 = v6 - 1) != 0 )
    {
      if ( v7 == 7 )
      {
        CDesktopPositioner::_OnSizeConstraintsChanged((CDesktopPositioner *)(a1 - 168), a2);
      }
    }
    else
    {
      v24 = CDesktopPositioner::_OnViewGainedForeground((CDesktopPositioner *)(a1 - 168), a2);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1105LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v24);
      }
    }
  }
  else
  {
    v9 = (__int64 **)(a1 + 216);
    if ( a2 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))a2->Ptr + 1))(a2);
    }
    v10 = (__int64 *)(*v9)[1];
    v11 = *v9;
    while ( !*((_BYTE *)v10 + 25) )
    {
      if ( v10[4] >= (unsigned __int64)a2 )
      {
        v11 = v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    if ( *((_BYTE *)v11 + 25) || (unsigned __int64)a2 < v11[4] )
    {
      v11 = *v9;
    }
    if ( a2 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))a2->Ptr + 2))(a2);
    }
    if ( v11 != *v9 )
    {
      v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>>::_Extract(
              v9,
              v11);
      std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>,void *>>>(
        v13,
        v12);
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                      (struct IApplicationView *)a2);
    if ( WindowForView )
    {
      v15 = (__int64 *)(a1 + 200);
      v16 = (__int64 ***)*v15;
      v17 = *(_QWORD *)(*v15 + 8);
      v18 = *v15;
      v19 = v17;
      while ( !*(_BYTE *)(v19 + 25) )
      {
        if ( *(_QWORD *)(v19 + 32) >= (unsigned __int64)WindowForView )
        {
          v18 = v19;
          v19 = *(_QWORD *)v19;
        }
        else
        {
          v19 = *(_QWORD *)(v19 + 16);
        }
      }
      if ( (__int64 ***)v18 != v16 && !*(_BYTE *)(v18 + 25) && (unsigned __int64)WindowForView >= *(_QWORD *)(v18 + 32) )
      {
        v20 = *(__int64 **)(*v15 + 8);
        v21 = (__int64 **)*v15;
        v22 = (__int64 **)*v15;
        if ( !*(_BYTE *)(v17 + 25) )
        {
          do
          {
            if ( v20[4] < (unsigned __int64)WindowForView )
            {
              v20 = (__int64 *)v20[2];
            }
            else
            {
              if ( *((_BYTE *)v22 + 25) && (unsigned __int64)WindowForView < v20[4] )
              {
                v22 = (__int64 **)v20;
              }
              v21 = (__int64 **)v20;
              v20 = (__int64 *)*v20;
            }
          }
          while ( !*((_BYTE *)v20 + 25) );
        }
        v23 = *(__int64 **)(*v15 + 8);
        if ( !*((_BYTE *)v22 + 25) )
        {
          v23 = *v22;
        }
        while ( !*((_BYTE *)v23 + 25) )
        {
          if ( (unsigned __int64)WindowForView < v23[4] )
          {
            v22 = (__int64 **)v23;
            v23 = (__int64 *)*v23;
          }
          else
          {
            v23 = (__int64 *)v23[2];
          }
        }
        v27 = v21;
        if ( v21 == *v16 && *((_BYTE *)v22 + 25) )
        {
          std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>(
            (__int64)v15,
            (__int64)v15,
            v17);
          v16[1] = (__int64 **)v16;
          *v16 = (__int64 **)v16;
          v16[2] = (__int64 **)v16;
          v15[1] = 0LL;
        }
        else
        {
          while ( v21 != v22 )
          {
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v27);
            v26 = std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Extract(
                    v15,
                    v25);
            std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)0x30);
            v21 = v27;
          }
        }
      }
    }
  }
  return 0LL;
}
