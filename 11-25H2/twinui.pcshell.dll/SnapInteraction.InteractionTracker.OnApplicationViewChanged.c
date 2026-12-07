/*
 * XREFs of ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@U?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@U?$less@U?$com_ptr@UIApplicationView@@@winrt@@@4@V?$allocator@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@4@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?CommitInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SnapInteraction::InteractionTracker::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        CWin32ApplicationView *a2,
        int a3,
        const char *a4)
{
  CWin32ApplicationView *v6; // rbx
  int v7; // edi
  int v8; // edi
  int v9; // edi
  __int64 result; // rax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // rdi
  RTL_SRWLOCK *v14; // rcx
  _QWORD *Ptr; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  std::_Ref_count_base *v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rdx
  std::_Ref_count_base *v21; // rcx
  PVOID v22; // rax
  __int64 v23; // rax
  RTL_SRWLOCK *v24[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v25; // [rsp+30h] [rbp-48h]
  _QWORD *v26; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CWin32ApplicationView *v28; // [rsp+88h] [rbp+10h] BYREF

  try
  {
    v6 = 0LL;
    v28 = 0LL;
    if ( a2 )
    {
      v6 = a2;
      v28 = a2;
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v7 = a3 - 1;
    if ( v7 && (v8 = v7 - 1) != 0 )
    {
      v9 = v8 - 5;
      if ( !v9 )
      {
        SnapInteraction::InteractionTracker::OnViewFocused(a1, &v28);
        v6 = v28;
        goto LABEL_8;
      }
      if ( v9 != 2 )
      {
        goto LABEL_8;
      }
      AcquireSRWLockExclusive(a1 + 13);
      v24[1] = a1 + 13;
      Ptr = a1[11].Ptr;
      v16 = (_QWORD *)Ptr[1];
      *(_QWORD *)&v25 = v16;
      HIDWORD(v25) = 0;
      v17 = Ptr;
      v26 = Ptr;
      while ( !*((_BYTE *)v16 + 25) )
      {
        if ( v16[4] < (unsigned __int64)v6 )
        {
          v16 = (_QWORD *)v16[2];
        }
        else
        {
          v17 = v16;
          v26 = v16;
          v16 = (_QWORD *)*v16;
        }
      }
      if ( v17 == Ptr || *((_BYTE *)v17 + 25) || (unsigned __int64)v6 < v17[4] )
      {
        v25 = 0LL;
        v18 = (std::_Ref_count_base *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
        v19 = 0LL;
      }
      else
      {
        v23 = v17[6];
        if ( v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
          v6 = v28;
        }
        v19 = v17[5];
        *(_QWORD *)&v25 = v19;
        v18 = (std::_Ref_count_base *)v17[6];
        *((_QWORD *)&v25 + 1) = v18;
      }
      if ( v19 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(v19 + 40));
        v24[0] = (RTL_SRWLOCK *)(v19 + 40);
        if ( *(_BYTE *)(v19 + 9) )
        {
          *(_BYTE *)(v19 + 9) = 0;
          if ( *(_BYTE *)(v19 + 8) )
          {
            SnapInteraction::InteractionRecord::CommitInteraction(v19, v20);
            *(_BYTE *)(v19 + 24) = 0;
          }
          if ( v19 != -40 )
          {
            ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 40));
          }
        }
        else
        {
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v24);
        }
      }
      if ( (PVOID)v19 == a1[9].Ptr )
      {
        a1[9].Ptr = 0LL;
        v21 = (std::_Ref_count_base *)a1[10].Ptr;
        a1[10].Ptr = 0LL;
        if ( v21 )
        {
          std::_Ref_count_base::_Decref(v21);
        }
      }
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      if ( a1 == (RTL_SRWLOCK *)-104LL )
      {
        goto LABEL_8;
      }
      v14 = a1 + 13;
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 13);
      v11 = (__int64 *)a1[11].Ptr;
      v12 = (__int64 *)v11[1];
      v13 = v11;
      while ( !*((_BYTE *)v12 + 25) )
      {
        if ( v12[4] < (unsigned __int64)v6 )
        {
          v12 = (__int64 *)v12[2];
        }
        else
        {
          v13 = v12;
          v12 = (__int64 *)*v12;
        }
      }
      if ( v13 != v11 && !*((_BYTE *)v13 + 25) && (unsigned __int64)v6 >= v13[4] )
      {
        v22 = a1[9].Ptr;
        if ( v22 && v22 == (PVOID)v13[5] )
        {
          std::shared_ptr<PeoplePaneViewInfo>::reset(&a1[9].Ptr);
        }
        std::_Tree<std::_Tmap_traits<winrt::com_ptr<IApplicationView>,std::shared_ptr<SnapInteraction::InteractionRecord>,std::less<winrt::com_ptr<IApplicationView>>,std::allocator<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>,0>>::_Erase_unchecked(
          &a1[11].Ptr,
          v13);
      }
      if ( a1 == (RTL_SRWLOCK *)-104LL )
      {
        goto LABEL_8;
      }
      v14 = a1 + 13;
    }
    ReleaseSRWLockExclusive(v14);
LABEL_8:
    if ( v6 )
    {
      winrt::com_ptr<IApplicationView>::unconditional_release_ref(&v28);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDD,
                           (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\interactiontracker.cpp",
                           a4);
  }
  return result;
}
