/*
 * XREFs of ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 * Callers:
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@QEAW4234567@AEBW4234567@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ??$emplace_back@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@@Z
 *     ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryConvertCoreKeyboardViewTypeToShellView@KeyboardHosting@@YA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::InsertViewType(RTL_SRWLOCK *this, int a2, int a3, int a4)
{
  int PrimaryViewId; // r12d
  unsigned int v9; // ebx
  std::_Ref_count_base **i; // rax
  std::_Ref_count_base *v11; // rdi
  std::_Ref_count_base *v12; // rax
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _BYTE *v16; // rdx
  _DWORD *j; // rax
  std::_Ref_count_base *v18; // rdi
  _BYTE *v19; // rdx
  _DWORD *k; // rax
  int *v21; // rsi
  unsigned __int64 v22; // rdi
  int **Ptr; // rdx
  int *v24; // rax
  _DWORD *m; // rcx
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  RTL_SRWLOCK **v29; // rcx
  const struct _tlgProvider_t *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  unsigned int v34; // edi
  std::_Ref_count_base *v35; // rdi
  _BYTE *v36; // rdx
  _DWORD *n; // rax
  RTL_SRWLOCK v38; // r12
  __int64 v39; // rdi
  RTL_SRWLOCK *v40; // r15
  RTL_SRWLOCK *v41; // rdx
  int *v42; // rsi
  char v44; // cl
  _BYTE *v45; // rdx
  _DWORD *ii; // rax
  const struct _tlgProvider_t *v47; // rax
  __int64 v48; // r8
  __int64 v49; // r9
  const struct _tlgProvider_t *v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  RTL_SRWLOCK *v54; // [rsp+40h] [rbp-29h] BYREF
  int v55; // [rsp+48h] [rbp-21h] BYREF
  char v56; // [rsp+4Ch] [rbp-1Dh]
  RTL_SRWLOCK *v57; // [rsp+50h] [rbp-19h] BYREF
  std::_Ref_count_base *v58[2]; // [rsp+58h] [rbp-11h] BYREF
  const wchar_t *v59; // [rsp+68h] [rbp-1h] BYREF
  RTL_SRWLOCK *v60; // [rsp+70h] [rbp+7h] BYREF
  __int128 v61; // [rsp+78h] [rbp+Fh]
  char v62; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v65; // [rsp+E0h] [rbp+77h] BYREF
  int v66; // [rsp+E8h] [rbp+7Fh] BYREF

  v65 = a3;
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(this);
  v66 = PrimaryViewId;
  v58[0] = (std::_Ref_count_base *)this;
  LODWORD(v58[1]) = PrimaryViewId;
  v61 = *(_OWORD *)v58;
  v62 = 1;
  v9 = 0;
  if ( a4 )
  {
    wil::AcquireSRWLockExclusive(&v60, this);
    for ( i = (std::_Ref_count_base **)this[1].Ptr; i != this[2].Ptr; i += 2 )
    {
      v11 = *i;
      if ( *((_DWORD *)*i + 1) == a4 && *((_BYTE *)v11 + 8) == 2 )
      {
        if ( v11 )
        {
          goto LABEL_13;
        }
        break;
      }
    }
    v54 = 0LL;
    std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(
      v58,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v54);
    v12 = v58[0];
    *((_DWORD *)v58[0] + 1) = a4;
    *((_BYTE *)v12 + 8) = 2;
    *((_BYTE *)v12 + 88) = 1;
    std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::emplace_back<std::shared_ptr<KeyboardHosting::TextUIViewInfo> &>(
      &this[1].Ptr,
      v58);
    v11 = v58[0];
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u )
    {
      v66 = a4;
      LODWORD(v57) = a3;
      v55 = a2;
      v54 = (RTL_SRWLOCK *)"InsertViewType:CreatedPlaceholderByPid";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_180886F9C,
        v14,
        v15,
        (const wchar_t **)&v54,
        (__int64)&v55,
        (__int64)&v57,
        (__int64)&v66);
    }
    if ( v58[1] )
    {
      std::_Ref_count_base::_Decref(v58[1]);
    }
LABEL_13:
    if ( *(_DWORD *)v11 == -1 )
    {
      *(_DWORD *)v11 = a2;
    }
    v16 = (_BYTE *)*((_QWORD *)v11 + 4);
    for ( j = (_DWORD *)*((_QWORD *)v11 + 3); j != (_DWORD *)v16; ++j )
    {
      if ( *j == a3 )
      {
        goto LABEL_23;
      }
    }
    if ( v16 == *((_BYTE **)v11 + 5) )
    {
      std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        (__int64)v11 + 24,
        v16,
        &v65);
    }
    else
    {
      *(_DWORD *)v16 = a3;
      *((_QWORD *)v11 + 4) += 4LL;
    }
    std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      *((int **)v11 + 3),
      *((int **)v11 + 4),
      (__int64)(*((_QWORD *)v11 + 4) - *((_QWORD *)v11 + 3)) >> 2,
      0);
LABEL_23:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v60);
    goto LABEL_109;
  }
  *(_OWORD *)v58 = 0LL;
  if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(this, a2, (__int64 *)v58) >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v54, this);
    v18 = v58[0];
    v19 = (_BYTE *)*((_QWORD *)v58[0] + 4);
    for ( k = (_DWORD *)*((_QWORD *)v58[0] + 3); k != (_DWORD *)v19; ++k )
    {
      if ( *k == a3 )
      {
        goto LABEL_67;
      }
    }
    if ( v19 == *((_BYTE **)v58[0] + 5) )
    {
      std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        (__int64)v58[0] + 24,
        v19,
        &v65);
    }
    else
    {
      *(_DWORD *)v19 = a3;
      *((_QWORD *)v18 + 4) += 4LL;
    }
    std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      *((int **)v18 + 3),
      *((int **)v18 + 4),
      (__int64)(*((_QWORD *)v18 + 4) - *((_QWORD *)v18 + 3)) >> 2,
      0);
LABEL_67:
    v29 = &v54;
LABEL_68:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v29);
    if ( v58[1] )
    {
      std::_Ref_count_base::_Decref(v58[1]);
    }
    goto LABEL_109;
  }
  wil::AcquireSRWLockExclusive(&v57, this);
  v21 = 0LL;
  v22 = 0LL;
  Ptr = (int **)this[1].Ptr;
  if ( Ptr != this[2].Ptr )
  {
    do
    {
      v24 = *Ptr;
      if ( *((_BYTE *)*Ptr + 8) == 2 && *v24 == -1 )
      {
        for ( m = (_DWORD *)*((_QWORD *)v24 + 3); m != *((_DWORD **)v24 + 4); ++m )
        {
          if ( *m == a3 )
          {
            v21 = *Ptr;
            ++v22;
            break;
          }
        }
      }
      Ptr += 2;
    }
    while ( Ptr != this[2].Ptr );
    if ( v22 == 1 )
    {
      if ( v21 )
      {
        *v21 = a2;
        v26 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v26 > 5u )
        {
          v65 = v21[1];
          v66 = a3;
          v55 = a2;
          v54 = (RTL_SRWLOCK *)"InsertViewType:StampedNewTypeEntry";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v26,
            byte_180886F9C,
            v27,
            v28,
            (const wchar_t **)&v54,
            (__int64)&v55,
            (__int64)&v66,
            (__int64)&v65);
        }
        v29 = &v57;
        goto LABEL_68;
      }
    }
    else if ( v22 > 1 )
    {
      v30 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v30 > 5u )
      {
        v65 = v22;
        v66 = a3;
        v55 = a2;
        v54 = (RTL_SRWLOCK *)"InsertViewType:AmbiguousNewTypeMatch";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v30,
          byte_180880052,
          v31,
          v32,
          (const wchar_t **)&v54,
          (__int64)&v55,
          (__int64)&v66,
          (__int64)&v65);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v57);
      if ( v58[1] )
      {
        std::_Ref_count_base::_Decref(v58[1]);
      }
      goto LABEL_108;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v57);
  v33 = KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded(this);
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      948LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)v33);
    if ( v58[1] )
    {
      std::_Ref_count_base::_Decref(v58[1]);
    }
    v9 = v34;
    goto LABEL_109;
  }
  if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(this, a2, (__int64 *)v58) >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v54, this);
    v35 = v58[0];
    v36 = (_BYTE *)*((_QWORD *)v58[0] + 4);
    for ( n = (_DWORD *)*((_QWORD *)v58[0] + 3); n != (_DWORD *)v36; ++n )
    {
      if ( *n == a3 )
      {
        goto LABEL_67;
      }
    }
    if ( v36 == *((_BYTE **)v58[0] + 5) )
    {
      std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        (__int64)v58[0] + 24,
        v36,
        &v65);
    }
    else
    {
      *(_DWORD *)v36 = a3;
      *((_QWORD *)v35 + 4) += 4LL;
    }
    std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      *((int **)v35 + 3),
      *((int **)v35 + 4),
      (__int64)(*((_QWORD *)v35 + 4) - *((_QWORD *)v35 + 3)) >> 2,
      0);
    goto LABEL_67;
  }
  wil::AcquireSRWLockExclusive(&v54, this);
  v38.Ptr = 0LL;
  v39 = 0LL;
  KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView((__int64)&v55, a3);
  v40 = (RTL_SRWLOCK *)this[1].Ptr;
  v41 = (RTL_SRWLOCK *)this[2].Ptr;
  v60 = v41;
  if ( v40 == v41 )
  {
    goto LABEL_103;
  }
  do
  {
    v42 = (int *)*((_QWORD *)v40->Ptr + 3);
    v59 = (const wchar_t *)*((_QWORD *)v40->Ptr + 4);
    if ( v42 == (int *)v59 )
    {
LABEL_80:
      v44 = 0;
    }
    else
    {
      while ( *v42 != a3 )
      {
        KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView((__int64)&v57, *v42);
        if ( v56 )
        {
          if ( BYTE4(v57) ? (_DWORD)v57 == v55 : v56 == 0 )
          {
            break;
          }
        }
        if ( ++v42 == (int *)v59 )
        {
          v41 = v60;
          goto LABEL_80;
        }
      }
      v44 = 1;
      v41 = v60;
    }
    if ( *((_BYTE *)v40->Ptr + 8) == 1 && !*((_BYTE *)v40->Ptr + 91) && *(_DWORD *)v40->Ptr == -1 && v44 )
    {
      v38.Ptr = v40->Ptr;
      ++v39;
    }
    v40 += 2;
  }
  while ( v40 != v41 );
  if ( v39 != 1 || !v38.Ptr )
  {
LABEL_103:
    v50 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v50 > 5u )
    {
      v65 = v39;
      v55 = a3;
      LODWORD(v57) = a2;
      v59 = (const wchar_t *)"InsertViewType:UwpMatchFailed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v50,
        byte_180880052,
        v51,
        v52,
        &v59,
        (__int64)&v57,
        (__int64)&v55,
        (__int64)&v65);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v54);
    if ( v58[1] )
    {
      std::_Ref_count_base::_Decref(v58[1]);
    }
    PrimaryViewId = v66;
LABEL_108:
    v9 = -2147023728;
    goto LABEL_109;
  }
  *(_DWORD *)v38.Ptr = a2;
  v45 = (_BYTE *)*((_QWORD *)v38.Ptr + 4);
  for ( ii = (_DWORD *)*((_QWORD *)v38.Ptr + 3); ii != (_DWORD *)v45; ++ii )
  {
    if ( *ii == a3 )
    {
      goto LABEL_98;
    }
  }
  if ( v45 == *((_BYTE **)v38.Ptr + 5) )
  {
    std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
      (__int64)v38.Ptr + 24,
      v45,
      &v65);
  }
  else
  {
    *(_DWORD *)v45 = a3;
    *((_QWORD *)v38.Ptr + 4) += 4LL;
  }
  std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
    *((int **)v38.Ptr + 3),
    *((int **)v38.Ptr + 4),
    (__int64)(*((_QWORD *)v38.Ptr + 4) - *((_QWORD *)v38.Ptr + 3)) >> 2,
    0);
LABEL_98:
  v47 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v47 > 5u )
  {
    v65 = a3;
    v55 = a2;
    v59 = (const wchar_t *)"InsertViewType:StampedUwpEntry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v47,
      byte_18088708C,
      v48,
      v49,
      &v59,
      (__int64)&v55,
      (__int64)&v65);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v54);
  if ( v58[1] )
  {
    std::_Ref_count_base::_Decref(v58[1]);
  }
  PrimaryViewId = v66;
LABEL_109:
  KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(this, PrimaryViewId);
  return v9;
}
