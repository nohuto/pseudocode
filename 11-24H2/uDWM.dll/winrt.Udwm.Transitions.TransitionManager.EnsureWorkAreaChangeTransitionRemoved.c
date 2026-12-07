/*
 * XREFs of ?EnsureWorkAreaChangeTransitionRemoved@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBW4ShellTransitionType@Transitions@Udwm@winrt@@UITransition@234@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBW4ShellTransitionType@Transitions@Udwm@winrt@@UITransition@234@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBW4ShellTransitionType@Transitions@Udwm@winrt@@UITransition@234@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEAUHWND__@@UITransition@Transitions@Udwm@winrt@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@@std@@@std@@@1@AEBQEAUHWND__@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

void __fastcall winrt::Udwm::Transitions::TransitionManager::EnsureWorkAreaChangeTransitionRemoved(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF
  HWND v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  std::_Hash<std::_Umap_traits<HWND__ *,winrt::Udwm::Transitions::ITransition,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::ITransition>>,0>>::find<void>(
    (__int64)this + 64,
    (__int64)&v9,
    &v10);
  v3 = v9;
  if ( v9 != *((__int64 **)this + 9) )
  {
    v9 = (__int64 *)v9[3];
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v9);
    v4 = std::_Hash_representation<HWND__ *>((__int64)(v3 + 2));
    v5 = *((_QWORD *)this + 11);
    v6 = 2 * (*((_QWORD *)this + 14) & v4);
    if ( *(__int64 **)(v5 + 16 * (*((_QWORD *)this + 14) & v4) + 8) == v3 )
    {
      if ( *(__int64 **)(v5 + 16 * (*((_QWORD *)this + 14) & v4)) == v3 )
      {
        v7 = *((_QWORD *)this + 9);
        *(_QWORD *)(v5 + 8 * v6) = v7;
      }
      else
      {
        v7 = v3[1];
      }
      *(_QWORD *)(v5 + 8 * v6 + 8) = v7;
    }
    else if ( *(__int64 **)(v5 + 16 * (*((_QWORD *)this + 14) & v4)) == v3 )
    {
      *(_QWORD *)(v5 + 16 * (*((_QWORD *)this + 14) & v4)) = *v3;
    }
    v8 = *v3;
    --*((_QWORD *)this + 10);
    *(_QWORD *)v3[1] = v8;
    *(_QWORD *)(v8 + 8) = v3[1];
    std::_List_node<std::pair<enum winrt::Udwm::Transitions::ShellTransitionType const,winrt::Udwm::Transitions::ITransition>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<enum winrt::Udwm::Transitions::ShellTransitionType const,winrt::Udwm::Transitions::ITransition>,void *>>>(
      v8,
      (__int64)v3);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v9);
  }
}
