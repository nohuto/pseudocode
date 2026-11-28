/*
 * XREFs of ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802D7DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801854CC (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018E984 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromXml(
        _DWORD *a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-98h] BYREF
  __m128i v11; // [rsp+40h] [rbp-78h] BYREF
  _QWORD Src[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v13[4]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *(_OWORD *)v10 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v10);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  std::wstring::wstring(Src);
  std::wstring::wstring(v13);
  v11 = *(__m128i *)off_180393C08;
  v10[0] = (std::_Ref_count_base *)&::Src;
  v10[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&::Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v10,
                       &v11,
                       Src) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x716,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52449LL);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)Src);
    return 2277844041LL;
  }
  else
  {
    std::wstring::operator=(v13, Src);
    v11 = off_180393A70;
    v10[0] = (std::_Ref_count_base *)&::Src;
    v10[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)&::Src);
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v10,
                         &v11,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C5244ALL);
      std::wstring::_Tidy_deallocate((__int64)v13);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2277844042LL;
    }
    else
    {
      v11 = *(__m128i *)std::wstring::operator std::wstring_view(Src, v10);
      a1[20] = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v11);
      v5 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v11 = *(__m128i *)std::wstring::operator std::wstring_view(v13, v10);
        v8 = Microsoft::Diagnostics::FilterTransition::ValidateAndCompleteParse((__int64)a1, (__int128 *)v11.m128i_i8);
        v9 = v8;
        if ( v8 >= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)Src);
          (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x724,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)(unsigned int)v8);
          std::wstring::_Tidy_deallocate((__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x722,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v5);
        std::wstring::_Tidy_deallocate((__int64)v13);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v6;
      }
    }
  }
}
