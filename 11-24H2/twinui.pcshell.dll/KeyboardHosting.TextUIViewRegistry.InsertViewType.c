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
  __int64 v10; // r9
  std::_Ref_count_base **i; // rax
  std::_Ref_count_base *v12; // rdi
  std::_Ref_count_base *v13; // rax
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  _BYTE *v16; // rdx
  _DWORD *j; // rax
  __int64 v18; // r9
  std::_Ref_count_base *v19; // rdi
  _BYTE *v20; // rdx
  _DWORD *k; // rax
  int *v22; // rsi
  unsigned __int64 v23; // rdi
  int **Ptr; // rdx
  int *v25; // rax
  _DWORD *m; // rcx
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  RTL_SRWLOCK **v30; // rcx
  const struct _tlgProvider_t *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // eax
  unsigned int v35; // edi
  __int64 v36; // r9
  std::_Ref_count_base *v37; // rdi
  _BYTE *v38; // rdx
  _DWORD *n; // rax
  RTL_SRWLOCK v40; // r12
  __int64 v41; // rdi
  __int64 v42; // r9
  RTL_SRWLOCK *v43; // r15
  RTL_SRWLOCK *v44; // rdx
  int *v45; // rsi
  char v47; // cl
  _BYTE *v48; // rdx
  _DWORD *ii; // rax
  const struct _tlgProvider_t *v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  const struct _tlgProvider_t *v53; // rax
  __int64 v54; // r8
  __int64 v55; // r9
  RTL_SRWLOCK *v57; // [rsp+40h] [rbp-29h] BYREF
  int v58; // [rsp+48h] [rbp-21h] BYREF
  char v59; // [rsp+4Ch] [rbp-1Dh]
  RTL_SRWLOCK *v60; // [rsp+50h] [rbp-19h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+58h] [rbp-11h] BYREF
  const wchar_t *v62; // [rsp+68h] [rbp-1h] BYREF
  RTL_SRWLOCK *v63; // [rsp+70h] [rbp+7h] BYREF
  __int128 v64; // [rsp+78h] [rbp+Fh]
  char v65; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v68; // [rsp+E0h] [rbp+77h] BYREF
  int v69; // [rsp+E8h] [rbp+7Fh] BYREF

  v68 = a3;
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(this);
  v69 = PrimaryViewId;
  v61[0] = (std::_Ref_count_base *)this;
  LODWORD(v61[1]) = PrimaryViewId;
  v64 = *(_OWORD *)v61;
  v65 = 1;
  v9 = 0;
  if ( a4 )
  {
    wil::AcquireSRWLockExclusive(&v63, this);
    for ( i = (std::_Ref_count_base **)this[1].Ptr; i != this[2].Ptr; i += 2 )
    {
      v12 = *i;
      if ( *((_DWORD *)*i + 1) == a4 && *((_BYTE *)v12 + 8) == 2 )
      {
        if ( v12 )
        {
          goto LABEL_13;
        }
        break;
      }
    }
    v57 = 0LL;
    std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(
      v61,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v57);
    v13 = v61[0];
    *((_DWORD *)v61[0] + 1) = a4;
    *((_BYTE *)v13 + 8) = 2;
    *((_BYTE *)v13 + 88) = 1;
    std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::emplace_back<std::shared_ptr<KeyboardHosting::TextUIViewInfo> &>(
      &this[1].Ptr,
      v61);
    v12 = v61[0];
    v14 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v14 > 5u )
    {
      v69 = a4;
      LODWORD(v60) = a3;
      v58 = a2;
      v57 = (RTL_SRWLOCK *)"InsertViewType:CreatedPlaceholderByPid";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v14,
        byte_180873617,
        v15,
        v10,
        (const wchar_t **)&v57,
        (__int64)&v58,
        (__int64)&v60,
        (__int64)&v69);
    }
    if ( v61[1] )
    {
      std::_Ref_count_base::_Decref(v61[1]);
    }
LABEL_13:
    if ( *(_DWORD *)v12 == -1 )
    {
      *(_DWORD *)v12 = a2;
    }
    v16 = (_BYTE *)*((_QWORD *)v12 + 4);
    for ( j = (_DWORD *)*((_QWORD *)v12 + 3); j != (_DWORD *)v16; ++j )
    {
      if ( *j == a3 )
      {
        goto LABEL_23;
      }
    }
    if ( v16 == *((_BYTE **)v12 + 5) )
    {
      std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        (__int64)v12 + 24,
        v16,
        &v68);
    }
    else
    {
      *(_DWORD *)v16 = a3;
      *((_QWORD *)v12 + 4) += 4LL;
    }
    LOBYTE(v10) = 0;
    std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      *((int **)v12 + 3),
      *((int **)v12 + 4),
      (__int64)(*((_QWORD *)v12 + 4) - *((_QWORD *)v12 + 3)) >> 2,
      v10);
LABEL_23:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v63);
    goto LABEL_109;
  }
  *(_OWORD *)v61 = 0LL;
  if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(this, a2, (__int64 *)v61) >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v57, this);
    v19 = v61[0];
    v20 = (_BYTE *)*((_QWORD *)v61[0] + 4);
    for ( k = (_DWORD *)*((_QWORD *)v61[0] + 3); k != (_DWORD *)v20; ++k )
    {
      if ( *k == a3 )
      {
        goto LABEL_67;
      }
    }
    if ( v20 == *((_BYTE **)v61[0] + 5) )
    {
      std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        (__int64)v61[0] + 24,
        v20,
        &v68);
    }
    else
    {
      *(_DWORD *)v20 = a3;
      *((_QWORD *)v19 + 4) += 4LL;
    }
    LOBYTE(v18) = 0;
    std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      *((int **)v19 + 3),
      *((int **)v19 + 4),
      (__int64)(*((_QWORD *)v19 + 4) - *((_QWORD *)v19 + 3)) >> 2,
      v18);
LABEL_67:
    v30 = &v57;
LABEL_68:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v30);
    if ( v61[1] )
    {
      std::_Ref_count_base::_Decref(v61[1]);
    }
    goto LABEL_109;
  }
  wil::AcquireSRWLockExclusive(&v60, this);
  v22 = 0LL;
  v23 = 0LL;
  Ptr = (int **)this[1].Ptr;
  if ( Ptr != this[2].Ptr )
  {
    do
    {
      v25 = *Ptr;
      if ( *((_BYTE *)*Ptr + 8) == 2 && *v25 == -1 )
      {
        for ( m = (_DWORD *)*((_QWORD *)v25 + 3); m != *((_DWORD **)v25 + 4); ++m )
        {
          if ( *m == a3 )
          {
            v22 = *Ptr;
            ++v23;
            break;
          }
        }
      }
      Ptr += 2;
    }
    while ( Ptr != this[2].Ptr );
    if ( v23 == 1 )
    {
      if ( v22 )
      {
        *v22 = a2;
        v27 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v27 > 5u )
        {
          v68 = v22[1];
          v69 = a3;
          v58 = a2;
          v57 = (RTL_SRWLOCK *)"InsertViewType:StampedNewTypeEntry";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v27,
            byte_180873617,
            v28,
            v29,
            (const wchar_t **)&v57,
            (__int64)&v58,
            (__int64)&v69,
            (__int64)&v68);
        }
        v30 = &v60;
        goto LABEL_68;
      }
    }
    else if ( v23 > 1 )
    {
      v31 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v31 > 5u )
      {
        v68 = v23;
        v69 = a3;
        v58 = a2;
        v57 = (RTL_SRWLOCK *)"InsertViewType:AmbiguousNewTypeMatch";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v31,
          byte_18086C63E,
          v32,
          v33,
          (const wchar_t **)&v57,
          (__int64)&v58,
          (__int64)&v69,
          (__int64)&v68);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v60);
      if ( v61[1] )
      {
        std::_Ref_count_base::_Decref(v61[1]);
      }
      goto LABEL_108;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v60);
  v34 = KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded(this);
  v35 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      948LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)v34);
    if ( v61[1] )
    {
      std::_Ref_count_base::_Decref(v61[1]);
    }
    v9 = v35;
    goto LABEL_109;
  }
  if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(this, a2, (__int64 *)v61) >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v57, this);
    v37 = v61[0];
    v38 = (_BYTE *)*((_QWORD *)v61[0] + 4);
    for ( n = (_DWORD *)*((_QWORD *)v61[0] + 3); n != (_DWORD *)v38; ++n )
    {
      if ( *n == a3 )
      {
        goto LABEL_67;
      }
    }
    if ( v38 == *((_BYTE **)v61[0] + 5) )
    {
      std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        (__int64)v61[0] + 24,
        v38,
        &v68);
    }
    else
    {
      *(_DWORD *)v38 = a3;
      *((_QWORD *)v37 + 4) += 4LL;
    }
    LOBYTE(v36) = 0;
    std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
      *((int **)v37 + 3),
      *((int **)v37 + 4),
      (__int64)(*((_QWORD *)v37 + 4) - *((_QWORD *)v37 + 3)) >> 2,
      v36);
    goto LABEL_67;
  }
  wil::AcquireSRWLockExclusive(&v57, this);
  v40.Ptr = 0LL;
  v41 = 0LL;
  KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView((__int64)&v58, a3);
  v43 = (RTL_SRWLOCK *)this[1].Ptr;
  v44 = (RTL_SRWLOCK *)this[2].Ptr;
  v63 = v44;
  if ( v43 == v44 )
  {
    goto LABEL_103;
  }
  do
  {
    v45 = (int *)*((_QWORD *)v43->Ptr + 3);
    v62 = (const wchar_t *)*((_QWORD *)v43->Ptr + 4);
    if ( v45 == (int *)v62 )
    {
LABEL_80:
      v47 = 0;
    }
    else
    {
      while ( *v45 != a3 )
      {
        KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView((__int64)&v60, *v45);
        if ( v59 )
        {
          if ( BYTE4(v60) ? (_DWORD)v60 == v58 : v59 == 0 )
          {
            break;
          }
        }
        if ( ++v45 == (int *)v62 )
        {
          v44 = v63;
          goto LABEL_80;
        }
      }
      v47 = 1;
      v44 = v63;
    }
    if ( *((_BYTE *)v43->Ptr + 8) == 1 && !*((_BYTE *)v43->Ptr + 91) && *(_DWORD *)v43->Ptr == -1 && v47 )
    {
      v40.Ptr = v43->Ptr;
      ++v41;
    }
    v43 += 2;
  }
  while ( v43 != v44 );
  if ( v41 != 1 || !v40.Ptr )
  {
LABEL_103:
    v53 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v53 > 5u )
    {
      v68 = v41;
      v58 = a3;
      LODWORD(v60) = a2;
      v62 = (const wchar_t *)"InsertViewType:UwpMatchFailed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v53,
        byte_18086C63E,
        v54,
        v55,
        &v62,
        (__int64)&v60,
        (__int64)&v58,
        (__int64)&v68);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v57);
    if ( v61[1] )
    {
      std::_Ref_count_base::_Decref(v61[1]);
    }
    PrimaryViewId = v69;
LABEL_108:
    v9 = -2147023728;
    goto LABEL_109;
  }
  *(_DWORD *)v40.Ptr = a2;
  v48 = (_BYTE *)*((_QWORD *)v40.Ptr + 4);
  for ( ii = (_DWORD *)*((_QWORD *)v40.Ptr + 3); ii != (_DWORD *)v48; ++ii )
  {
    if ( *ii == a3 )
    {
      goto LABEL_98;
    }
  }
  if ( v48 == *((_BYTE **)v40.Ptr + 5) )
  {
    std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
      (__int64)v40.Ptr + 24,
      v48,
      &v68);
  }
  else
  {
    *(_DWORD *)v48 = a3;
    *((_QWORD *)v40.Ptr + 4) += 4LL;
  }
  LOBYTE(v42) = 0;
  std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
    *((int **)v40.Ptr + 3),
    *((int **)v40.Ptr + 4),
    (__int64)(*((_QWORD *)v40.Ptr + 4) - *((_QWORD *)v40.Ptr + 3)) >> 2,
    v42);
LABEL_98:
  v50 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v50 > 5u )
  {
    v68 = a3;
    v58 = a2;
    v62 = (const wchar_t *)"InsertViewType:StampedUwpEntry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v50,
      byte_180873694,
      v51,
      v52,
      &v62,
      (__int64)&v58,
      (__int64)&v68);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v57);
  if ( v61[1] )
  {
    std::_Ref_count_base::_Decref(v61[1]);
  }
  PrimaryViewId = v69;
LABEL_109:
  KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(this, PrimaryViewId);
  return v9;
}
