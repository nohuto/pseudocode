/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800F0164
 * Callers:
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1800EFD14 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x18011284C (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

ULONG __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 a2,
        PVOID *a3)
{
  char *v6; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdi
  int i; // r14d
  ULONG result; // eax
  char *v11; // rsi
  char *v12; // rbp
  size_t v13; // rdi
  char *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF

  v6 = (char *)a3[1];
  v7 = v6 - (_BYTE *)*a3;
  if ( v7 < 0x200 )
  {
    if ( (unsigned __int64)((_BYTE *)a3[2] - (_BYTE *)*a3) < 0x200 )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, 512LL);
    }
    else
    {
      v8 = 512 - v7;
      memset_0(v6, 0, 512 - v7);
      a3[1] = &v6[v8];
    }
  }
  ReturnLength = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9CD,
               (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
               (const char *)0x7A);
    result = EnumerateTraceGuidsEx(
               TraceQueryInfoClass,
               *(PVOID *)(a2 + 8),
               *(_DWORD *)a2,
               *a3,
               *((_DWORD *)a3 + 2) - *(_DWORD *)a3,
               &ReturnLength);
    v11 = (char *)*a3;
    v12 = (char *)a3[1];
    if ( !result )
    {
      if ( ReturnLength < (unsigned __int64)(v12 - v11) )
      {
        v14 = &v11[ReturnLength];
      }
      else
      {
        if ( ReturnLength <= (unsigned __int64)(v12 - v11) )
          return 0;
        if ( ReturnLength > (unsigned __int64)((_BYTE *)a3[2] - v11) )
        {
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, ReturnLength);
          return 0;
        }
        v13 = ReturnLength - (v12 - v11);
        memset_0(a3[1], 0, v13);
        v14 = &v12[v13];
      }
      a3[1] = v14;
      return 0;
    }
    if ( result != 122 )
      break;
    v15 = v12 - v11;
    v16 = v12 - v11;
    if ( ReturnLength >= (unsigned __int64)(v12 - v11) )
      v16 = ReturnLength;
    v17 = v16 + 512;
    if ( v17 < v15 )
      goto LABEL_22;
    if ( v17 <= v15 )
      continue;
    if ( v17 <= (_BYTE *)a3[2] - v11 )
    {
      memset_0(a3[1], 0, v17 - v15);
LABEL_22:
      a3[1] = &v11[v17];
      continue;
    }
    std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, v17);
  }
  if ( v11 != v12 )
    a3[1] = v11;
  return result;
}
