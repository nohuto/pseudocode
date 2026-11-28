/*
 * XREFs of ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x180120670
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180120270 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801216B4 (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18019D8E0 (--$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUploadWorkD.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180234EC8 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 */

unsigned __int64 __fastcall std::priority_queue<Microsoft::Diagnostics::UploadWorkDefinition>::emplace<Microsoft::Diagnostics::UploadWorkDefinition>(
        _QWORD *a1,
        _BYTE *a2)
{
  _BYTE *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // r10
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (_BYTE *)a1[1];
  if ( v3 == (_BYTE *)a1[2] )
  {
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Emplace_reallocate<Microsoft::Diagnostics::UploadWorkDefinition>(
      a1,
      v3,
      a2);
  }
  else
  {
    *v3 = *a2;
    v3[1] = a2[1];
    std::wstring::wstring((__int64)(v3 + 8), (__int64)(a2 + 8));
    a1[1] += 40LL;
  }
  v4 = a1[1];
  v5 = v4 - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v5 / 40 >= 2 )
  {
    v9[0] = *(_BYTE *)(v4 - 40);
    v9[1] = *(_BYTE *)(v4 - 39);
    std::wstring::wstring((__int64)v10, v4 - 32);
    std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      v8,
      v7 - 1,
      v7,
      v9);
    return std::wstring::_Tidy_deallocate((__int64)v10);
  }
  return result;
}
