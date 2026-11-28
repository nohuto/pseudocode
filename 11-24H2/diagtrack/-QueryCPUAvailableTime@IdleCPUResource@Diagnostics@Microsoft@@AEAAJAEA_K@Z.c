/*
 * XREFs of ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180124490
 * Callers:
 *     ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801243C8 (-QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics@M.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUAvailableTime(
        Microsoft::Diagnostics::IdleCPUResource *this,
        unsigned __int64 *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  _BYTE *v5; // rcx
  _BYTE *v6; // rbx
  _BYTE *v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v13; // rax
  int v14[4]; // [rsp+20h] [rbp-438h] BYREF
  _BYTE v15[4]; // [rsp+30h] [rbp-428h] BYREF
  int v16; // [rsp+34h] [rbp-424h]
  int v17; // [rsp+38h] [rbp-420h]
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  v2 = *((_QWORD *)this + 7);
  v14[0] = 0;
  v4 = PcwCollectData(v2, v15, 1024LL, v14);
  if ( v4 < 0 )
  {
    v11 = (unsigned int)v4;
    v10 = 92LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v10,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
             (const char *)v11,
             v14[0]);
  }
  if ( !v17 )
  {
    v10 = 98LL;
    goto LABEL_11;
  }
  v5 = &v15[v16];
  v6 = &v5[*((unsigned int *)v5 + 1)];
  if ( *((_DWORD *)v5 + 2) != 1 )
    goto LABEL_10;
  v7 = v6 + 16;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)&v7[2 * v8] );
  v9 = 6LL;
  if ( v8 <= 6 )
    v9 = v8;
  if ( (unsigned int)_o__wcsnicmp(v7, L"_Total", v9) || (_DWORD)v8 != 6 )
  {
LABEL_10:
    v10 = 106LL;
LABEL_11:
    v11 = 3221225701LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v10,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
             (const char *)v11,
             v14[0]);
  }
  if ( *((_DWORD *)v6 + 3) != 1
    || (v13 = *((unsigned int *)v6 + 2), *(_WORD *)&v6[v13 + 4] != 15)
    || *(_WORD *)&v6[v13 + 6] != 8 )
  {
    v10 = 113LL;
    goto LABEL_11;
  }
  *a2 = *(_QWORD *)&v6[v13 + 8];
  return 0LL;
}
