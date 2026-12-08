/*
 * XREFs of ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callers:
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?OnKeyboardClientUnregistered@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??$_Move_unchecked@PEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@PEAV10@00@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     _lambda_929277ac521dc47c3b1fb156be250a52_::operator()
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess(
        KeyboardHosting::TextUIViewRegistry *this,
        _QWORD *a2,
        int a3)
{
  int PrimaryViewId_NoLock; // r13d
  HSTRING_HEADER *v7; // rbx
  HSTRING_HEADER *v8; // r15
  HSTRING_HEADER *i; // rsi
  __int64 *v10; // rcx
  _QWORD *v11; // rbx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v17; // [rsp+48h] [rbp-8h]
  _QWORD *v18; // [rsp+98h] [rbp+48h] BYREF
  int v19; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v20; // [rsp+A8h] [rbp+58h] BYREF

  v18 = a2;
  v19 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v19 = 1;
  if ( a3 )
  {
    wil::AcquireSRWLockExclusive(&v20, (RTL_SRWLOCK *)this);
    PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock(this);
    v16 = a3;
    v17 = a2;
    v7 = (HSTRING_HEADER *)*((_QWORD *)this + 1);
    v8 = (HSTRING_HEADER *)*((_QWORD *)this + 2);
    while ( v7 != v8 && !lambda_929277ac521dc47c3b1fb156be250a52_::operator()((__int64)&v16, v7) )
    {
      v7 = (HSTRING_HEADER *)((char *)v7 + 16);
    }
    if ( v7 != v8 )
    {
      for ( i = (HSTRING_HEADER *)&v7->Reserved.Reserved2[16]; i != v8; i = (HSTRING_HEADER *)((char *)i + 16) )
      {
        if ( !lambda_929277ac521dc47c3b1fb156be250a52_::operator()((__int64)&v16, i) )
        {
          std::shared_ptr<KBViewInfo>::operator=(v7, i);
          v7 = (HSTRING_HEADER *)((char *)v7 + 16);
        }
      }
    }
    v10 = (__int64 *)*((_QWORD *)this + 2);
    if ( v7 != (HSTRING_HEADER *)v10 )
    {
      v11 = std::_Move_unchecked<std::shared_ptr<KeyboardHosting::TextUIViewInfo> *,std::shared_ptr<KeyboardHosting::TextUIViewInfo> *>(
              v10,
              *((__int64 **)this + 2),
              v7);
      std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v11, *((_QWORD *)this + 2));
      *((_QWORD *)this + 2) = v11;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged((RTL_SRWLOCK *)this, PrimaryViewId_NoLock);
    v12 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      v19 = (__int64)(a2[1] - *a2) >> 4;
      LODWORD(v18) = a3;
      v20 = (RTL_SRWLOCK *)"RemoveViewInfosByProcess";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_180886FE2,
        v13,
        v14,
        (const wchar_t **)&v20,
        (__int64)&v18,
        (__int64)&v19);
    }
  }
  return a2;
}
