/*
 * XREFs of ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?HandleRequestForDynamicObjects@CSpatialAudioResourceManager@Sarm@@AEAAX_JII@Z
 *     ?OnRequestDynamicObjects@CSpatialAudioResourceManager@Sarm@@UEAAJ_JII@Z
 *     ?OnStreamDisconnectedFromSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAXPEAUIAudioStreamInfo@@@Z
 *     ?OnVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@UEAAJKPEBG@Z
 *     ?RevokeApplicationResources@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 * Callees:
 *     ??$?0VWorkItem@CWorkFifo@@$0A@@?$shared_ptr@VWorkItem@CWorkFifo@@@std@@QEAA@PEAVWorkItem@CWorkFifo@@@Z
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Initialize@CWorkFifo@@AEAAJXZ
 *     ?Initialize@WorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?push_back@?$deque@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@V?$allocator@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VWorkItem@CWorkFifo@@@2@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWorkFifo::ScheduleWorkItem(PTP_WORK *this, __int64 a2)
{
  __int64 v2; // r14
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v14; // [rsp+20h] [rbp-68h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-60h]
  _BYTE v16[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct _Mtx_internal_imp_t *v18; // [rsp+90h] [rbp+8h]

  v2 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(this + 18);
  v18 = (struct _Mtx_internal_imp_t *)(this + 18);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 18));
  if ( std::_Atomic_storage<bool,1>::load((__int64)(this + 17)) )
  {
    goto LABEL_17;
  }
  v5 = CWorkFifo::Initialize((CWorkFifo *)this);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      84LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\WorkFifo.h",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  wil::details::ResetEvent(this[22], v6);
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  std::shared_ptr<CWorkFifo::WorkItem>::shared_ptr<CWorkFifo::WorkItem>(&v14, (__int64)v8);
  v9 = v14;
  if ( !v14 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\WorkFifo.h",
      (const char *)0x8007000ELL);
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
LABEL_22:
    v7 = -2147024882;
    goto LABEL_18;
  }
  v10 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v16, v2);
  v11 = CWorkFifo::WorkItem::Initialize(v9, v10);
  v7 = v11;
  if ( v11 >= 0 )
  {
    try
    {
      std::deque<std::shared_ptr<CWorkFifo::WorkItem>>::push_back(this + 12, &v14);
      if ( this[16] == (PTP_WORK)1 && !std::_Atomic_storage<bool,1>::load((__int64)this + 137) )
      {
        SubmitThreadpoolWork(this[2]);
      }
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\WorkFifo.h",
        (const char *)0x8007000ELL);
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      v4 = v18;
      v2 = a2;
      goto LABEL_22;
    }
LABEL_17:
    v7 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    91LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\WorkFifo.h",
    (const char *)(unsigned int)v11);
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
LABEL_18:
  _Mtx_unlock(v4);
  std::_Func_class<void,>::_Tidy(v2, v12);
  return v7;
}
