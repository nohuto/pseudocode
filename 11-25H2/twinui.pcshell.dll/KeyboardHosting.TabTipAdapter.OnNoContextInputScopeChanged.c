/*
 * XREFs of ?OnNoContextInputScopeChanged@TabTipAdapter@KeyboardHosting@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?IsAnyKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnNoContextInputScopeChanged(RTL_SRWLOCK *this, unsigned int a2)
{
  const struct _tlgProvider_t *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  char IsAnyKeyboardClientRegistered; // al
  char v8; // al
  int v9; // eax
  unsigned int v10; // edi
  int v12[2]; // [rsp+40h] [rbp-18h] BYREF
  RTL_SRWLOCK *v13[2]; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v15; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  v4 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
    {
      IsAnyKeyboardClientRegistered = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered(this - 1);
    }
    else
    {
      IsAnyKeyboardClientRegistered = BYTE6(this[48].Ptr);
    }
    LOBYTE(v15) = IsAnyKeyboardClientRegistered;
    v16 = a2;
    *(_QWORD *)v12 = "TabTipAdapter::OnNoContextInputScopeChanged";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v4,
      byte_18088443F,
      v5,
      v6,
      (const wchar_t **)v12,
      (__int64)&v16,
      (__int64)&v15);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    v8 = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered(this - 1);
  }
  else
  {
    v8 = BYTE6(this[48].Ptr);
  }
  if ( v8
    && (v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[3].Ptr + 672LL))(this[3].Ptr, a2),
        v10 = v9,
        v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3223LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  else
  {
    wil::AcquireSRWLockExclusive(v13, this + 106);
    LODWORD(v15) = a2;
    BYTE4(v15) = 1;
    this[115].Ptr = v15;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v13);
    return 0LL;
  }
}
