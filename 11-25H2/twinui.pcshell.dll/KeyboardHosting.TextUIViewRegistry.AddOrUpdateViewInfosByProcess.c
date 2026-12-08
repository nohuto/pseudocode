/*
 * XREFs of ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 * Callers:
 *     ?OnKeyboardClientRegistered@TouchKeyboardExperienceManager2@@EEAAXII@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@QEAW4234567@AEBW4234567@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ??$emplace_back@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@@Z
 *     ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::AddOrUpdateViewInfosByProcess(
        RTL_SRWLOCK *this,
        int a2,
        unsigned int a3)
{
  unsigned int v6; // esi
  const wchar_t *v7; // r14
  const wchar_t **i; // rax
  const wchar_t *v9; // rax
  unsigned int j; // ebx
  _BYTE *v11; // rdx
  _DWORD *k; // rax
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v21; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v22; // [rsp+68h] [rbp-1h] BYREF
  RTL_SRWLOCK *v23; // [rsp+70h] [rbp+7h] BYREF
  unsigned int PrimaryViewId_NoLock; // [rsp+78h] [rbp+Fh] BYREF
  const wchar_t *v25; // [rsp+80h] [rbp+17h] BYREF
  std::_Ref_count_base *v26; // [rsp+88h] [rbp+1Fh]
  unsigned int v28; // [rsp+E0h] [rbp+77h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v29; // [rsp+E8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( (a3 & 0x55FF) != 0 && a2 )
  {
    v6 = 0;
    wil::AcquireSRWLockExclusive(&v23, this);
    PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock((KeyboardHosting::TextUIViewRegistry *)this);
    v7 = 0LL;
    for ( i = (const wchar_t **)this[1].Ptr; i != this[2].Ptr; i += 2 )
    {
      if ( *((_DWORD *)*i + 1) == a2 && *((_BYTE *)*i + 8) == 2 )
      {
        v7 = *i;
        break;
      }
    }
    v28 = 0;
    if ( !v7 )
    {
      v29 = 0LL;
      std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(&v25, &v29);
      v9 = v25;
      *((_DWORD *)v25 + 1) = a2;
      *((_BYTE *)v9 + 8) = 2;
      *((_BYTE *)v9 + 88) = 1;
      std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::emplace_back<std::shared_ptr<KeyboardHosting::TextUIViewInfo> &>(
        &this[1].Ptr,
        &v25);
      v7 = v25;
      v28 = 1;
      if ( v26 )
      {
        std::_Ref_count_base::_Decref(v26);
        v28 = 1;
      }
    }
    for ( j = 0; j < 0x20; ++j )
    {
      if ( ((1 << j) & a3 & 0x55FF) != 0 )
      {
        LODWORD(v29) = j;
        v11 = (_BYTE *)*((_QWORD *)v7 + 4);
        for ( k = (_DWORD *)*((_QWORD *)v7 + 3); k != (_DWORD *)v11; ++k )
        {
          if ( *k == j )
          {
            goto LABEL_22;
          }
        }
        if ( v11 == *((_BYTE **)v7 + 5) )
        {
          std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
            (__int64)(v7 + 12),
            v11,
            &v29);
        }
        else
        {
          *(_DWORD *)v11 = j;
          *((_QWORD *)v7 + 4) += 4LL;
        }
        ++v6;
      }
LABEL_22:
      ;
    }
    if ( v6 )
    {
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        *((int **)v7 + 3),
        *((int **)v7 + 4),
        (__int64)(*((_QWORD *)v7 + 4) - *((_QWORD *)v7 + 3)) >> 2,
        0);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u )
    {
      LODWORD(v29) = v6;
      v20 = a3 & 0xFFFFAA00;
      v21 = a3 & 0x55FF;
      v22 = a3;
      LODWORD(v23) = a2;
      v25 = (const wchar_t *)"AddOrUpdateViewInfosByProcess";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_180887019,
        v14,
        v15,
        &v25,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v28,
        (__int64)&v29);
    }
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(this, PrimaryViewId_NoLock);
    return v6;
  }
  else
  {
    v17 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v17 > 5u )
    {
      v28 = a3 & 0xFFFFAA00;
      LODWORD(v29) = a3 & 0x55FF;
      PrimaryViewId_NoLock = a3;
      LODWORD(v23) = a2;
      v25 = (const wchar_t *)"AddOrUpdateViewInfosByProcess:NoOp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_180886F47,
        v18,
        v19,
        &v25,
        (__int64)&v23,
        (__int64)&PrimaryViewId_NoLock,
        (__int64)&v29,
        (__int64)&v28);
    }
    return 0LL;
  }
}
