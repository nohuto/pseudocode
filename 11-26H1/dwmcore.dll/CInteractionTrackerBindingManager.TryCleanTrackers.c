/*
 * XREFs of ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 * Callers:
 *     ?AnimationUpdated@CInteractionTracker2@@UEAAXXZ
 *     ?OnUpdatesCompletedForResource@CInteractionTrackerBindingManager@@UEAAJI@Z
 *     ?ScheduleCleanup@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker2@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 *     ?erase@?$vector@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@std@@@std@@@2@@Z
 *     ?IsCleanReady@CInteractionTracker2@@AEAA_NI@Z
 *     ?ReadyToUpdateBindings@CInteractionTrackerBindingManager@@AEBA_NXZ
 *     ?UpdateBindings@CInteractionTrackerBindingManager@@AEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTrackerBindingManager::TryCleanTrackers(
        CInteractionTrackerBindingManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  int v6; // eax
  CInteractionTracker2 **v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  CInteractionTracker2 **v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+80h] [rbp+38h] BYREF
  int v25; // [rsp+88h] [rbp+40h] BYREF
  int v26; // [rsp+90h] [rbp+48h] BYREF
  CInteractionTrackerBindingManager *v27; // [rsp+98h] [rbp+50h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    LODWORD(v24) = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
    v6 = -1431655765 * ((__int64)(*((_QWORD *)this + 20) - *((_QWORD *)this + 19)) >> 3);
    v27 = this;
    v25 = v6;
    v26 = (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v5,
      byte_1803CF655,
      a3,
      a4,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24);
  }
  v7 = (CInteractionTracker2 **)*((_QWORD *)this + 25);
  if ( (__int64)(*((_QWORD *)this + 26) - (_QWORD)v7) >> 3 )
  {
    while ( v7 != *((CInteractionTracker2 ***)this + 26) )
    {
      if ( !CInteractionTracker2::IsCleanReady(*v7, *((unsigned int *)this + 36), a3, a4) )
      {
        goto LABEL_13;
      }
      CInteractionTracker2::CleanDirties(*v7, v8, v9, v10);
      v7 = (CInteractionTracker2 **)*std::vector<Microsoft::WRL::ComPtr<CInteractionTracker2>>::erase(
                                       (__int64)this + 200,
                                       &v24,
                                       (__int64)v7);
    }
  }
  if ( CInteractionTrackerBindingManager::ReadyToUpdateBindings(this, a2, a3, a4) )
  {
    CInteractionTrackerBindingManager::UpdateBindings(this, v11, v12, v13);
    v16 = (CInteractionTracker2 **)*((_QWORD *)this + 28);
    if ( (__int64)(*((_QWORD *)this + 29) - (_QWORD)v16) >> 3 )
    {
      while ( v16 != *((CInteractionTracker2 ***)this + 29)
           && CInteractionTracker2::IsCleanReady(*v16, *((unsigned int *)this + 36), v14, v15) )
      {
        CInteractionTracker2::CleanDirties(*v16, v17, v18, v19);
        v16 = (CInteractionTracker2 **)*std::vector<Microsoft::WRL::ComPtr<CInteractionTracker2>>::erase(
                                          (__int64)this + 224,
                                          &v24,
                                          (__int64)v16);
      }
    }
  }
LABEL_13:
  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    LODWORD(v24) = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
    v23 = -1431655765 * ((__int64)(*((_QWORD *)this + 20) - *((_QWORD *)this + 19)) >> 3);
    v27 = this;
    v25 = v23;
    v26 = (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v20,
      byte_1803CF79F,
      v21,
      v22,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24);
  }
}
