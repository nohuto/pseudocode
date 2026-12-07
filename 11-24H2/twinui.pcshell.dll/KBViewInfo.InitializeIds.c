/*
 * XREFs of ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callees:
 *     ??$emplace@AEBI@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@_N@1@AEBI@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get_ExperienceId@UwpWindowWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetViewTypeFromExperienceId
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KBViewInfo::InitializeIds(UwpWindowWrapperBase **this)
{
  HSTRING *v2; // rdi
  UwpWindowWrapperBase *v3; // rsi
  __int64 (__fastcall *v4)(UwpWindowWrapperBase *, HSTRING *); // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  __int64 v6; // rdx
  unsigned __int64 i; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  const struct _tlgProvider_t *v13; // rdi
  const WCHAR *ViewTypesString; // rax
  HSTRING v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD v18[2]; // [rsp+40h] [rbp-9h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-1h] BYREF
  PCWSTR StringRawBuffer; // [rsp+50h] [rbp+7h] BYREF
  const wchar_t *v21[2]; // [rsp+58h] [rbp+Fh] BYREF
  void *v22[4]; // [rsp+68h] [rbp+1Fh] BYREF

  if ( !this[7] || *((_DWORD *)this + 26) == -1 )
  {
    v2 = (HSTRING *)(this + 14);
    if ( !this[14] )
    {
      v3 = *this;
      v4 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, HSTRING *))(*(_QWORD *)*this + 616LL);
      WindowsDeleteString(0LL);
      *v2 = 0LL;
      if ( v4 == UwpWindowWrapperBase::get_ExperienceId )
      {
        UwpWindowWrapperBase::get_ExperienceId(v3, v2);
      }
      else
      {
        v4(v3, v2);
      }
    }
    if ( !KBViewInfo::IsAppDefaultView((KBViewInfo *)this) )
    {
      v18[0] = anonymous_namespace_::GetViewTypeFromExperienceId(v2);
      if ( v18[0] != -1 )
      {
        v6 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 4; ++i )
        {
          v8 = *((unsigned __int8 *)v18 + i);
          v6 = 0x100000001B3LL * (v8 ^ v6);
        }
        v9 = v6 & (unsigned __int64)this[11];
        v5 = this[8];
        v10 = 2 * v9;
        v11 = *((_QWORD *)v5 + v10 + 1);
        if ( (UwpWindowWrapperBase *)v11 == this[6] )
        {
LABEL_12:
          v11 = 0LL;
        }
        else
        {
          v5 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((_QWORD *)v5 + v10);
          while ( v18[0] != *(_DWORD *)(v11 + 16) )
          {
            if ( (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v11 == v5 )
            {
              goto LABEL_12;
            }
            v11 = *(_QWORD *)(v11 + 8);
          }
        }
        if ( !v11 || (UwpWindowWrapperBase *)v11 == this[6] )
        {
          std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>(
            this + 5,
            (__int64)v21,
            v18);
        }
      }
      v12 = ExperienceManagerUtils::WindowFromViewWrapper((__int64 (__fastcall ***)(__int64, int *, __int64))*this, v5);
      if ( v12 )
      {
        *((_DWORD *)this + 26) = v12;
      }
      v13 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v13 > 5u )
      {
        ViewTypesString = (const WCHAR *)KBViewInfo::GetViewTypesString((__int64)this, v22);
        if ( *((_QWORD *)ViewTypesString + 3) > 7uLL )
        {
          ViewTypesString = *(const WCHAR **)ViewTypesString;
        }
        v15 = (HSTRING)this[14];
        v19 = ViewTypesString;
        v18[0] = *((_DWORD *)this + 26);
        StringRawBuffer = WindowsGetStringRawBuffer(v15, 0LL);
        v21[0] = (const wchar_t *)"InitializeIds:ApplicationViewId initialized";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          (__int64)v13,
          byte_18086C792,
          v16,
          v17,
          v21,
          &StringRawBuffer,
          (__int64)v18,
          &v19);
        std::wstring::_Tidy_deallocate(v22);
      }
    }
  }
}
