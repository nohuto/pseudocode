/*
 * XREFs of _anonymous_namespace_::DecodeBatchIdFromCreativeId
 * Callers:
 *     ?IsEventReported@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0PEAE@Z
 *     ?IsReportedEventExpired@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0PEAE@Z
 *     ?SetEventReported@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::SplitString
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::DecodeBatchIdFromCreativeId(_QWORD *a1, _WORD *a2)
{
  _QWORD *v4; // rax
  char v5; // bl
  __int64 v6; // rcx
  char v7; // bl
  void **v9; // [rsp+28h] [rbp-31h] BYREF
  const void **v10; // [rsp+30h] [rbp-29h]
  _QWORD *v11; // [rsp+40h] [rbp-19h]
  void *v12[4]; // [rsp+48h] [rbp-11h] BYREF
  const void *v13[4]; // [rsp+68h] [rbp+Fh] BYREF
  const void *v14[4]; // [rsp+88h] [rbp+2Fh] BYREF

  v11 = a1;
  std::wstring::wstring((__int64)v12, a2);
  anonymous_namespace_::SplitString(&v9, v12, L"`");
  std::wstring::_Tidy((const void **)v12, 1, 0LL);
  if ( v9 == (void **)v10 )
  {
    v4 = (_QWORD *)std::wstring::wstring((__int64)v13, a2);
    v5 = 2;
  }
  else
  {
    v4 = (_QWORD *)std::wstring::wstring((__int64)v14, v9);
    v5 = 1;
  }
  std::wstring::wstring(a1, v4);
  v7 = v5 | 4;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  if ( (v7 & 1) != 0 )
  {
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  if ( v9 )
  {
    std::vector<std::wstring>::_Destroy(v6, (const void **)v9, v10);
    operator delete((__int64)v9);
  }
  return a1;
}
