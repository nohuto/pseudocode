/*
 * XREFs of ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?EndInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?EnsureUpdateTimer@InteractionTracker@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?HasInteraction@InteractionRecord@SnapInteraction@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsActive@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?StartInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=6
void __fastcall SnapInteraction::InteractionTracker::OnViewFocused(RTL_SRWLOCK *a1, SnapLayoutHelpers **a2)
{
  _QWORD *Ptr; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // rdx
  SnapLayoutHelpers *v7; // rax
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rsi
  volatile signed __int32 *v10; // r14
  char *v11; // rbx
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rdx
  char v14; // al
  _QWORD *v15; // r13
  __int64 *v16; // rax
  _QWORD *v17; // rcx
  SnapLayoutHelpers *v18; // rdx
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  volatile signed __int32 *v21; // rax
  RTL_SRWLOCK *v22; // r12
  RTL_SRWLOCK *v23; // rdi
  std::_Ref_count_base *v24; // rbx
  std::_Ref_count_base *v25; // rcx
  __int64 v26; // rcx
  __int128 v27; // [rsp+20h] [rbp-59h] BYREF
  RTL_SRWLOCK *v28; // [rsp+30h] [rbp-49h]
  std::_Ref_count_base *v29; // [rsp+38h] [rbp-41h]
  RTL_SRWLOCK *v30; // [rsp+40h] [rbp-39h]
  _QWORD *v31; // [rsp+48h] [rbp-31h]
  __int128 v32; // [rsp+50h] [rbp-29h] BYREF
  __int128 v33; // [rsp+60h] [rbp-19h]
  _QWORD *v34; // [rsp+70h] [rbp-9h]
  _QWORD *v35; // [rsp+78h] [rbp-1h]
  int v36; // [rsp+84h] [rbp+Bh]
  _QWORD *v37; // [rsp+88h] [rbp+Fh]
  RTL_SRWLOCK *v38; // [rsp+E0h] [rbp+67h] BYREF
  RTL_SRWLOCK *v39; // [rsp+E8h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v40; // [rsp+F0h] [rbp+77h]
  __int64 v41; // [rsp+F8h] [rbp+7Fh] BYREF

  LOBYTE(v38) = SnapLayoutHelpers::IsSnappedWindow(*a2, (struct IApplicationView *)a2);
  AcquireSRWLockExclusive(a1 + 13);
  v40 = a1 + 13;
  Ptr = a1[11].Ptr;
  v5 = (_QWORD *)Ptr[1];
  v35 = v5;
  v36 = 0;
  v6 = Ptr;
  v37 = Ptr;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( v5[4] >= (unsigned __int64)v7 )
      {
        v6 = v5;
        v37 = v5;
        v5 = (_QWORD *)*v5;
      }
      else
      {
        v5 = (_QWORD *)v5[2];
      }
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) || (unsigned __int64)*a2 < v6[4] )
  {
    v6 = Ptr;
  }
  if ( v6 == Ptr )
  {
    v27 = 0LL;
    v10 = (volatile signed __int32 *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v9 = 0LL;
  }
  else
  {
    v8 = v6[6];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    v9 = (RTL_SRWLOCK *)v6[5];
    *(_QWORD *)&v27 = v9;
    v10 = (volatile signed __int32 *)v6[6];
    *((_QWORD *)&v27 + 1) = v10;
  }
  if ( !v9 )
  {
    v11 = (char *)operator new(64LL);
    v39 = (RTL_SRWLOCK *)v11;
    *(_OWORD *)v11 = 0LL;
    *((_DWORD *)v11 + 2) = 1;
    *((_DWORD *)v11 + 3) = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::`vftable';
    v9 = (RTL_SRWLOCK *)(v11 + 16);
    *((_QWORD *)v11 + 2) = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v11 + 2);
    *((_WORD *)v11 + 12) = 0;
    v11[40] = 0;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_QWORD *)v11 + 7) = 0LL;
    *(_QWORD *)&v27 = v11 + 16;
    v12 = (std::_Ref_count_base *)v10;
    v10 = (volatile signed __int32 *)v11;
    *((_QWORD *)&v27 + 1) = v11;
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    AcquireSRWLockExclusive((PSRWLOCK)v11 + 7);
    v39 = (RTL_SRWLOCK *)(v11 + 56);
    v14 = (char)v38;
    if ( (_BYTE)v38 == v11[24] )
    {
      if ( v11 != (char *)-56LL )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v11 + 7);
      }
    }
    else
    {
      v11[24] = (char)v38;
      if ( v11[25] )
      {
        v26 = (__int64)(v11 + 16);
        if ( v14 )
        {
          SnapInteraction::InteractionRecord::StartInteraction(v26, v13);
        }
        else
        {
          SnapInteraction::InteractionRecord::EndInteraction(v26, v13);
        }
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v39);
    }
    v15 = a1[11].Ptr;
    v16 = (__int64 *)v15[1];
    v33 = (unsigned __int64)v16;
    v17 = v15;
    v34 = v15;
    if ( !*((_BYTE *)v16 + 25) )
    {
      v18 = *a2;
      do
      {
        *(_QWORD *)&v33 = v16;
        if ( v16[4] >= (unsigned __int64)v18 )
        {
          DWORD2(v33) = 1;
          v17 = v16;
          v16 = (__int64 *)*v16;
        }
        else
        {
          DWORD2(v33) = 0;
          v16 = (__int64 *)v16[2];
        }
      }
      while ( !*((_BYTE *)v16 + 25) );
      v34 = v17;
    }
    if ( *((_BYTE *)v17 + 25) || (unsigned __int64)*a2 < v17[4] )
    {
      if ( a1[12].Ptr == (PVOID)0x492492492492492LL )
      {
        std::_Throw_tree_length_error();
      }
      v30 = a1 + 11;
      v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
      v31 = v19;
      v19[4] = *a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19 + 4);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v19 + 5, &v27);
      *v19 = v15;
      v19[1] = v15;
      v19[2] = v15;
      *((_WORD *)v19 + 12) = 0;
      v32 = v33;
      std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>>::_Insert_node(
        &a1[11].Ptr,
        (__int64)&v32,
        (__int64)v19);
    }
    else
    {
      std::shared_ptr<FlyoutView>::operator=(v17 + 5, &v27);
    }
  }
  AcquireSRWLockExclusive(v9 + 5);
  v38 = v9 + 5;
  if ( BYTE1(v9[1].Ptr) == 1 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v38);
  }
  else
  {
    BYTE1(v9[1].Ptr) = 1;
    if ( LOBYTE(v9[1].Ptr) )
    {
      v9[2].Ptr = (PVOID)*std::chrono::steady_clock::now(&v41);
      if ( !LOBYTE(v9[3].Ptr) )
      {
        LOBYTE(v9[3].Ptr) = 1;
      }
    }
    if ( v9 != (RTL_SRWLOCK *)-40LL )
    {
      ReleaseSRWLockExclusive(v9 + 5);
    }
  }
  if ( SnapInteraction::InteractionRecord::HasInteraction(v9) )
  {
    SnapInteraction::InteractionTracker::EnsureUpdateTimer((__int64)a1, v20);
  }
  v21 = (volatile signed __int32 *)a1[10].Ptr;
  if ( v21 )
  {
    _InterlockedIncrement(v21 + 2);
    v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
    v9 = (RTL_SRWLOCK *)v27;
  }
  v22 = (RTL_SRWLOCK *)a1[9].Ptr;
  v23 = v22;
  v28 = v22;
  v24 = (std::_Ref_count_base *)a1[10].Ptr;
  v29 = v24;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 2);
    v10 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
    v9 = (RTL_SRWLOCK *)v27;
    v24 = v29;
    v23 = v28;
  }
  a1[9].Ptr = v9;
  v25 = (std::_Ref_count_base *)a1[10].Ptr;
  a1[10].Ptr = (PVOID)v10;
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  if ( v22 && v23 != v9 )
  {
    SnapInteraction::InteractionRecord::IsActive(v23, 0);
  }
  if ( v24 )
  {
    std::_Ref_count_base::_Decref(v24);
  }
  if ( v10 )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
  }
  if ( a1 != (RTL_SRWLOCK *)-104LL )
  {
    ReleaseSRWLockExclusive(a1 + 13);
  }
}
