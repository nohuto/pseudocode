/*
 * XREFs of ?ScheduleCleanup@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker2@@@Z
 * Callers:
 *     ?DetachFromChannel@CInteractionTracker2@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?OnUpdatesCompletedForResource@CInteractionTracker2@@UEAAJI@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??0?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 *     ?IsCleanReady@CInteractionTracker2@@AEAA_NI@Z
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTrackerBindingManager::ScheduleCleanup(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTracker2 *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  int v15; // [rsp+50h] [rbp-20h] BYREF
  struct CInteractionTracker2 *v16; // [rsp+58h] [rbp-18h] BYREF
  CInteractionTrackerBindingManager *v17; // [rsp+60h] [rbp-10h] BYREF
  struct CInteractionTracker2 *v18; // [rsp+90h] [rbp+20h] BYREF
  int v19; // [rsp+A0h] [rbp+30h] BYREF
  int v20; // [rsp+A8h] [rbp+38h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    LODWORD(v18) = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
    v6 = -1431655765 * ((__int64)(*((_QWORD *)this + 20) - *((_QWORD *)this + 19)) >> 3);
    v16 = a2;
    v19 = v6;
    v20 = (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3;
    v15 = *((unsigned __int8 *)this + 248);
    v17 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      0xAAAAAAAAAAAAAAABuLL,
      byte_1803CF556,
      a3,
      a4,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18);
  }
  if ( *((_BYTE *)this + 248) )
  {
    v18 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct CInteractionTracker2 *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v7 = (_QWORD *)*((_QWORD *)this + 29);
    if ( v7 == *((_QWORD **)this + 30) )
    {
      std::vector<Microsoft::WRL::ComPtr<CInteractionTracker2>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<CInteractionTracker2>>(
        (_QWORD *)this + 28,
        *((_QWORD **)this + 29),
        &v18);
    }
    else
    {
      Microsoft::WRL::ComPtr<CInteractionTracker2>::ComPtr<CInteractionTracker2>(v7, &v18);
      *((_QWORD *)this + 29) += 8LL;
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(struct CInteractionTracker2 *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( *((_QWORD *)this + 26) == *((_QWORD *)this + 25) )
    {
      CInteractionTrackerBindingManager::TryCleanTrackers(this, v8, v9, v10);
    }
  }
  else if ( *((_QWORD *)this + 26) == *((_QWORD *)this + 25)
         && CInteractionTracker2::IsCleanReady(a2, *((unsigned int *)this + 36), a3, a4) )
  {
    CInteractionTracker2::CleanDirties(a2, v11, v12, v13);
  }
  else
  {
    v18 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct CInteractionTracker2 *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v14 = (_QWORD *)*((_QWORD *)this + 26);
    if ( v14 == *((_QWORD **)this + 27) )
    {
      std::vector<Microsoft::WRL::ComPtr<CInteractionTracker2>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<CInteractionTracker2>>(
        (_QWORD *)this + 25,
        *((_QWORD **)this + 26),
        &v18);
    }
    else
    {
      Microsoft::WRL::ComPtr<CInteractionTracker2>::ComPtr<CInteractionTracker2>(v14, &v18);
      *((_QWORD *)this + 26) += 8LL;
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(struct CInteractionTracker2 *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
}
