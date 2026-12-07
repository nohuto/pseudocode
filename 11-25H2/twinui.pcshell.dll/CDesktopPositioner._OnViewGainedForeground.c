/*
 * XREFs of ?_OnViewGainedForeground@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBQEAUHWND__@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBQEAUHWND__@@@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::_OnViewGainedForeground(CDesktopPositioner *this, RTL_SRWLOCK *a2)
{
  char v4; // r12
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, PVOID *); // rax
  int PositionerPriority; // eax
  unsigned int v7; // ebx
  __int64 (*v8)(void); // rax
  int CurrentPositioner; // eax
  struct IApplicationView *v10; // rdx
  bool v11; // bl
  struct IShellPositionerPriority *v12; // rcx
  char v13; // si
  char v14; // bl
  HWND WindowForView; // rax
  __int64 v16; // rcx
  char v17; // di
  char *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 inserted; // rdx
  struct IShellPositionerPriority *v24; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(RTL_SRWLOCK *, unsigned int, unsigned int); // rax
  int v30; // eax
  _QWORD *v31; // rdi
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rcx
  char *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rbx
  char v38; // r15
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int128 v46; // [rsp+30h] [rbp-50h] BYREF
  char v47; // [rsp+40h] [rbp-40h]
  _OWORD v48[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  struct IShellPositionerPriority *v50; // [rsp+C8h] [rbp+48h] BYREF
  HWND v51; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v52; // [rsp+D8h] [rbp+58h] BYREF

  v4 = 0;
  v50 = 0LL;
  v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)a2->Ptr + 33);
  if ( v5 == CApplicationViewBase::GetPositionerPriority )
  {
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, (PVOID *)&v50);
  }
  else
  {
    PositionerPriority = v5(a2, (PVOID *)&v50);
  }
  v7 = PositionerPriority;
  if ( PositionerPriority >= 0 )
  {
    v8 = *(__int64 (**)(void))(*(_QWORD *)v50 + 24LL);
    if ( (char *)v8 == (char *)PositionerPriority::GetCurrentPositioner )
    {
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((RTL_SRWLOCK *)v50);
    }
    else
    {
      CurrentPositioner = v8();
    }
    v11 = CurrentPositioner == 0;
    v12 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( !v11 )
    {
      return 0LL;
    }
    v13 = 0;
    v14 = 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                      v10);
    v51 = WindowForView;
    if ( !WindowForView )
    {
      goto LABEL_10;
    }
    v18 = (char *)this + 368;
    v19 = *((_QWORD *)this + 46);
    v20 = *(_QWORD *)(v19 + 8);
    HIDWORD(v48[0]) = 0;
    v21 = v19;
    v22 = v20;
    while ( !*(_BYTE *)(v22 + 25) )
    {
      if ( *(_QWORD *)(v22 + 32) >= (unsigned __int64)WindowForView )
      {
        v21 = v22;
        v22 = *(_QWORD *)v22;
      }
      else
      {
        v22 = *(_QWORD *)(v22 + 16);
      }
    }
    if ( v21 == v19 || *(_BYTE *)(v21 + 25) || (unsigned __int64)WindowForView < *(_QWORD *)(v21 + 32) )
    {
      goto LABEL_10;
    }
    v48[0] = (unsigned __int64)v20;
    inserted = v19;
    while ( !*(_BYTE *)(v20 + 25) )
    {
      *(_QWORD *)&v48[0] = v20;
      if ( *(_QWORD *)(v20 + 32) < (unsigned __int64)WindowForView )
      {
        DWORD2(v48[0]) = 0;
        v20 = *(_QWORD *)(v20 + 16);
      }
      else
      {
        DWORD2(v48[0]) = 1;
        inserted = v20;
        v20 = *(_QWORD *)v20;
      }
    }
    if ( *(_BYTE *)(inserted + 25) || (unsigned __int64)WindowForView < *(_QWORD *)(inserted + 32) )
    {
      if ( *((_QWORD *)this + 47) == 0x555555555555555LL )
      {
        goto LABEL_87;
      }
      v50 = (struct IShellPositionerPriority *)&v51;
      v36 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>(
              &v46,
              (__int64)this + 368,
              v19,
              v19,
              (_QWORD **)&v50);
      v37 = v36[1];
      v36[1] = 0LL;
      if ( *((_QWORD *)&v46 + 1) )
      {
        std::_Deallocate<16,0>(*((void **)&v46 + 1), (const struct std::nothrow_t *)0x30);
      }
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Insert_node(
                   (_QWORD *)this + 46,
                   (__int64)v48,
                   v37);
      WindowForView = v51;
    }
    v38 = *(_BYTE *)(inserted + 40);
    v39 = *(_QWORD *)v18;
    v40 = *(_QWORD *)(*(_QWORD *)v18 + 8LL);
    v46 = (unsigned __int64)v40;
    v41 = v39;
    while ( !*(_BYTE *)(v40 + 25) )
    {
      *(_QWORD *)&v46 = v40;
      if ( *(_QWORD *)(v40 + 32) < (unsigned __int64)WindowForView )
      {
        DWORD2(v46) = 0;
        v40 = *(_QWORD *)(v40 + 16);
      }
      else
      {
        DWORD2(v46) = 1;
        v41 = v40;
        v40 = *(_QWORD *)v40;
      }
    }
    if ( *(_BYTE *)(v41 + 25) || (unsigned __int64)WindowForView < *(_QWORD *)(v41 + 32) )
    {
      if ( *((_QWORD *)this + 47) == 0x555555555555555LL )
      {
        goto LABEL_87;
      }
      v50 = (struct IShellPositionerPriority *)&v51;
      v42 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>(
              v48,
              (__int64)this + 368,
              v39,
              0LL,
              (_QWORD **)&v50);
      v43 = v42[1];
      v42[1] = 0LL;
      if ( *((_QWORD *)&v48[0] + 1) )
      {
        std::_Deallocate<16,0>(*((void **)&v48[0] + 1), (const struct std::nothrow_t *)0x30);
      }
      v41 = std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Insert_node(
              (_QWORD *)this + 46,
              (__int64)&v46,
              v43);
      WindowForView = v51;
    }
    v13 = *(_BYTE *)(v41 + 41);
    v44 = *(_QWORD *)v18;
    v45 = *(_QWORD *)(*(_QWORD *)v18 + 8LL);
    v46 = (unsigned __int64)v45;
    v28 = v44;
    while ( !*(_BYTE *)(v45 + 25) )
    {
      *(_QWORD *)&v46 = v45;
      if ( *(_QWORD *)(v45 + 32) < (unsigned __int64)WindowForView )
      {
        DWORD2(v46) = 0;
        v45 = *(_QWORD *)(v45 + 16);
      }
      else
      {
        DWORD2(v46) = 1;
        v28 = v45;
        v45 = *(_QWORD *)v45;
      }
    }
    if ( *(_BYTE *)(v28 + 25) || (unsigned __int64)WindowForView < *(_QWORD *)(v28 + 32) )
    {
      if ( *((_QWORD *)this + 47) == 0x555555555555555LL )
      {
        goto LABEL_87;
      }
      v50 = (struct IShellPositionerPriority *)&v51;
      v26 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>(
              v48,
              (__int64)this + 368,
              v44,
              0LL,
              (_QWORD **)&v50);
      v27 = v26[1];
      v26[1] = 0LL;
      if ( *((_QWORD *)&v48[0] + 1) )
      {
        std::_Deallocate<16,0>(*((void **)&v48[0] + 1), (const struct std::nothrow_t *)0x30);
      }
      v28 = std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Insert_node(
              (_QWORD *)this + 46,
              (__int64)&v46,
              v27);
      WindowForView = v51;
    }
    v14 = *(_BYTE *)(v28 + 42);
    if ( !v38 )
    {
LABEL_10:
      v52 = 0LL;
      (*(void (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))a2->Ptr)(
        a2,
        &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
        &v52);
      v4 = 1;
      v16 = v52;
      WindowForView = v51;
      if ( v52 )
      {
        v17 = 1;
        goto LABEL_12;
      }
    }
    else
    {
      v16 = v52;
    }
    v17 = 0;
    if ( (v4 & 1) == 0 )
    {
LABEL_35:
      v29 = (__int64 (__fastcall *)(RTL_SRWLOCK *, unsigned int, unsigned int))*((_QWORD *)a2->Ptr + 12);
      if ( v29 == CApplicationViewBase::SetCloak )
      {
        v30 = CApplicationViewBase::SetCloak(a2, 1u, 0);
      }
      else
      {
        v30 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, __int64))v29)(a2, 1LL);
      }
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2622LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v30);
        v31 = (_QWORD *)((char *)this + 368);
LABEL_39:
        if ( v13 )
        {
          DwmpEndTransitionRequest(93LL);
          *(_BYTE *)(*(_QWORD *)std::map<HWND__ *,CDesktopPositioner::WindowCloakInfo>::_Try_emplace<HWND__ * const &,>(
                                  v31,
                                  (__int64)v48,
                                  (unsigned __int64 *)&v51)
                   + 41LL) = 0;
        }
        if ( v14 )
        {
          v46 = AnimationClock_TabSwitch;
          v47 = 1;
          *(_BYTE *)(*(_QWORD *)std::map<HWND__ *,CDesktopPositioner::WindowCloakInfo>::_Try_emplace<HWND__ * const &,>(
                                  v31,
                                  (__int64)v48,
                                  (unsigned __int64 *)&v51)
                   + 42LL) = 0;
          v48[0] = AnimationClock_TabSwitch;
          DwmpEndAnimationClock((__int64)v48);
        }
        return 0LL;
      }
      v31 = (_QWORD *)((char *)this + 368);
      v32 = *((_QWORD *)this + 46);
      v33 = *(_QWORD *)(v32 + 8);
      v46 = (unsigned __int64)v33;
      v34 = v32;
      while ( !*(_BYTE *)(v33 + 25) )
      {
        *(_QWORD *)&v46 = v33;
        if ( *(_QWORD *)(v33 + 32) < (unsigned __int64)v51 )
        {
          DWORD2(v46) = 0;
          v33 = *(_QWORD *)(v33 + 16);
        }
        else
        {
          DWORD2(v46) = 1;
          v34 = v33;
          v33 = *(_QWORD *)v33;
        }
      }
      if ( !*(_BYTE *)(v34 + 25) && (unsigned __int64)v51 >= *(_QWORD *)(v34 + 32) )
      {
LABEL_53:
        *(_BYTE *)(v34 + 40) = 1;
        goto LABEL_39;
      }
      if ( *((_QWORD *)this + 47) != 0x555555555555555LL )
      {
        v48[0] = (unsigned __int64)this + 368;
        v35 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
        *((_QWORD *)v35 + 4) = v51;
        *(_WORD *)(v35 + 41) = 0;
        *((_WORD *)v35 + 20) = 0;
        v35[42] = 0;
        *(_QWORD *)v35 = v32;
        *((_QWORD *)v35 + 1) = v32;
        *((_QWORD *)v35 + 2) = v32;
        *((_WORD *)v35 + 12) = 0;
        v48[0] = v46;
        v34 = std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Insert_node(
                (_QWORD *)this + 46,
                (__int64)v48,
                (__int64)v35);
        goto LABEL_53;
      }
LABEL_87:
      std::_Throw_tree_length_error();
    }
LABEL_12:
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      WindowForView = v51;
    }
    if ( v17 )
    {
      DwmpTransitionWindow((__int64)WindowForView, 93LL);
    }
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2587LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)PositionerPriority);
  v24 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2596LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)v7);
  return v7;
}
