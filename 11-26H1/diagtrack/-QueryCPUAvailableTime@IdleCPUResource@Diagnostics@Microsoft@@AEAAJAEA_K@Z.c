/*
 * XREFs of ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180167BF4
 * Callers:
 *     ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180167B3C (-QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics@M.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

int __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUAvailableTime(
        Microsoft::Diagnostics::IdleCPUResource *this,
        unsigned __int64 *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  _BYTE *v5; // rcx
  _BYTE *v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v15; // rax
  int v16[4]; // [rsp+20h] [rbp-438h] BYREF
  _BYTE v17[4]; // [rsp+30h] [rbp-428h] BYREF
  int v18; // [rsp+34h] [rbp-424h]
  int v19; // [rsp+38h] [rbp-420h]
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  v2 = *((_QWORD *)this + 7);
  v16[0] = 0;
  v4 = PcwCollectData(v2, v17, 1024LL, v16);
  if ( v4 < 0 )
  {
    v13 = (unsigned int)v4;
    v12 = 92LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v12,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
             (const char *)v13,
             v16[0]);
  }
  if ( !v19 )
  {
    v12 = 98LL;
    goto LABEL_8;
  }
  v5 = &v17[v18];
  v6 = &v5[*((unsigned int *)v5 + 1)];
  if ( *((_DWORD *)v5 + 2) != 1 )
    goto LABEL_7;
  v7 = std::_WChar_traits<wchar_t>::length((__int64)L"_Total");
  v10 = std::_WChar_traits<wchar_t>::length((__int64)(v6 + 16));
  v11 = v10;
  if ( v7 < v10 )
    v10 = v7;
  if ( (unsigned int)_o__wcsnicmp(v9, v8, v10) || v11 != (_DWORD)v7 )
  {
LABEL_7:
    v12 = 106LL;
LABEL_8:
    v13 = 3221225701LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v12,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
             (const char *)v13,
             v16[0]);
  }
  if ( *((_DWORD *)v6 + 3) != 1
    || (v15 = *((unsigned int *)v6 + 2), *(_WORD *)&v6[v15 + 4] != 15)
    || *(_WORD *)&v6[v15 + 6] != 8 )
  {
    v12 = 113LL;
    goto LABEL_8;
  }
  *a2 = *(_QWORD *)&v6[v15 + 8];
  return 0;
}
