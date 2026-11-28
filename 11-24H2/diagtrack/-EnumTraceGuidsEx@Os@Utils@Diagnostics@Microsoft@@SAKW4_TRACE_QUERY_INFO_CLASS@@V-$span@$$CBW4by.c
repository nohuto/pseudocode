/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180039B34
 * Callers:
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180039718 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180084E64 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010038C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 a2,
        PVOID *a3)
{
  char *v6; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  int i; // esi
  ULONG v10; // ecx
  char *v11; // rsi
  char *v12; // rdx
  unsigned __int64 v13; // rcx
  size_t v14; // rbx
  char *v15; // rax
  char *v17; // rbp
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  size_t v22; // rbx
  char *v23; // rax
  ULONG OutBufferSize; // [rsp+20h] [rbp-38h]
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
               (void *)0x9CF,
               (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
               (const char *)0x7A,
               OutBufferSize);
    v10 = EnumerateTraceGuidsEx(
            TraceQueryInfoClass,
            *(PVOID *)(a2 + 8),
            *(_DWORD *)a2,
            *a3,
            *((_DWORD *)a3 + 2) - *(_DWORD *)a3,
            &ReturnLength);
    if ( !v10 )
    {
      v11 = (char *)a3[1];
      v12 = (char *)*a3;
      v13 = v11 - (_BYTE *)*a3;
      if ( ReturnLength < v13 )
      {
        v15 = &v12[ReturnLength];
      }
      else
      {
        if ( ReturnLength <= v13 )
          return 0LL;
        if ( ReturnLength > (unsigned __int64)((_BYTE *)a3[2] - v12) )
        {
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, ReturnLength);
          return 0LL;
        }
        v14 = ReturnLength - v13;
        memset_0(a3[1], 0, v14);
        v15 = &v11[v14];
      }
      a3[1] = v15;
      return 0LL;
    }
    if ( v10 != 122 )
      break;
    v17 = (char *)a3[1];
    v18 = (char *)*a3;
    v19 = v17 - (_BYTE *)*a3;
    v20 = v19;
    if ( ReturnLength >= v19 )
      v20 = ReturnLength;
    v21 = v20 + 512;
    if ( v21 < v19 )
    {
      v23 = &v18[v21];
      goto LABEL_20;
    }
    if ( v21 <= v19 )
      continue;
    if ( v21 <= (_BYTE *)a3[2] - v18 )
    {
      v22 = v21 - v19;
      memset_0(a3[1], 0, v22);
      v23 = &v17[v22];
LABEL_20:
      a3[1] = v23;
      continue;
    }
    std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3, v21);
  }
  if ( *a3 != a3[1] )
    a3[1] = *a3;
  return v10;
}
