/*
 * XREFs of ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TextUIViewRegistry@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@QEAW4234567@AEBW4234567@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetViewTypeFromExperienceId@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?GetViewTypesString@TextUIViewInfo@KeyboardHosting@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUIViewInfo::InitializeIds(KeyboardHosting::TextUIViewInfo *this)
{
  char *v1; // rsi
  __int64 v3; // r15
  HSTRING *v4; // r14
  void (__fastcall *v5)(__int64, HSTRING *); // rbx
  const wchar_t *StringRawBuffer; // rax
  __int64 v7; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  int *i; // rcx
  _BYTE *v10; // rdx
  __int64 v11; // rax
  const struct _tlgProvider_t *v12; // rbx
  const WCHAR *ViewTypesString; // rax
  HSTRING v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+40h] [rbp-29h] BYREF
  char v18; // [rsp+44h] [rbp-25h]
  const wchar_t *v19[2]; // [rsp+50h] [rbp-19h] BYREF
  const WCHAR *v20; // [rsp+60h] [rbp-9h] BYREF
  PCWSTR v21; // [rsp+68h] [rbp-1h] BYREF
  void *v22[4]; // [rsp+70h] [rbp+7h] BYREF

  v1 = (char *)this + 24;
  if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) || *(_DWORD *)this == -1 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 )
    {
      v4 = (HSTRING *)((char *)this + 16);
      if ( !*((_QWORD *)this + 2) )
      {
        v5 = *(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 616LL);
        WindowsDeleteString(0LL);
        *v4 = 0LL;
        v5(v3, v4);
      }
      if ( !KeyboardHosting::TextUIViewInfo::IsAppDefaultView(this) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*v4, 0LL);
        v19[0] = StringRawBuffer;
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( StringRawBuffer[v7] );
        v19[1] = (const wchar_t *)v7;
        KeyboardHosting::GetViewTypeFromExperienceId((__int64)&v17, (__int64)v19);
        if ( v18 )
        {
          for ( i = *(int **)v1; i != *((int **)this + 4); ++i )
          {
            if ( *i == v17 )
            {
              goto LABEL_18;
            }
          }
          v10 = (_BYTE *)*((_QWORD *)v1 + 1);
          if ( v10 == *((_BYTE **)v1 + 2) )
          {
            std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
              (__int64)v1,
              v10,
              &v17);
          }
          else
          {
            *(_DWORD *)v10 = v17;
            *((_QWORD *)v1 + 1) += 4LL;
          }
          std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
            *(int **)v1,
            *((int **)this + 4),
            (__int64)(*((_QWORD *)this + 4) - *(_QWORD *)v1) >> 2,
            0);
        }
LABEL_18:
        v11 = ExperienceManagerUtils::WindowFromViewWrapper(
                *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 7),
                v8);
        if ( v11 )
        {
          *(_DWORD *)this = v11;
        }
        v12 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v12 > 5u )
        {
          ViewTypesString = (const WCHAR *)KeyboardHosting::TextUIViewInfo::GetViewTypesString((__int64)this, v22);
          if ( *((_QWORD *)ViewTypesString + 3) > 7uLL )
          {
            ViewTypesString = *(const WCHAR **)ViewTypesString;
          }
          v14 = (HSTRING)*((_QWORD *)this + 2);
          v20 = ViewTypesString;
          v17 = *(_DWORD *)this;
          v21 = WindowsGetStringRawBuffer(v14, 0LL);
          v19[0] = (const wchar_t *)"InitializeIds:ApplicationViewId initialized";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            (__int64)v12,
            byte_18086C792,
            v15,
            v16,
            v19,
            &v21,
            (__int64)&v17,
            &v20);
          std::wstring::_Tidy_deallocate(v22);
        }
      }
    }
  }
}
