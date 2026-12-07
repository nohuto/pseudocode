/*
 * XREFs of ?ScaleOverrideTestHookCore@DpiInternal@@YAXQEBGPEAK@Z
 * Callers:
 *     ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiInternal::ScaleOverrideTestHookCore(DpiInternal *this, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v4; // rax
  DpiInternal *v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // rdi
  const wchar_t *v12; // r9
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  __int64 v15; // rbx
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  const wchar_t *v21; // [rsp+A8h] [rbp-58h]
  int *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int *v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  __int128 v29; // [rsp+E8h] [rbp-18h]
  __int128 v30; // [rsp+F8h] [rbp-8h]
  unsigned __int16 v31[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v32[80]; // [rsp+130h] [rbp+30h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = -1LL;
  v5 = this;
  v6 = 314159269LL;
  do
  {
    ++v4;
  }
  while ( *((_WORD *)this + v4) );
  v7 = 2 * v4;
  if ( v7 )
  {
    v8 = v7;
    do
    {
      v9 = *(unsigned __int8 *)v5;
      v5 = (DpiInternal *)((char *)v5 + 1);
      v6 = (v9 + ((unsigned int)v6 >> 2) + 2080 * (_DWORD)v6) ^ (unsigned int)v6;
      --v8;
    }
    while ( v8 );
  }
  LODWORD(v6) = v6 & 0x7FFFFFFF;
  v10 = RtlStringCbPrintfW(v31, 0x16uLL, (size_t *)L"%d", (unsigned int)v6);
  if ( v10 < 0 )
  {
    v11 = v10;
    WdLogSingleEntry2(1LL, v10, (unsigned int)v6);
    v12 = L"RtlStringCbPrintfW failed with status: 0x%I64x, for HashKey: %d";
    WdLogGlobalForLineNumber = 595;
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v12, v11, v6, 0LL, 0LL, 0LL);
    return;
  }
  v13 = RtlStringCbPrintfW(
          v32,
          0xA0uLL,
          (size_t *)L"%s\\%s\\%s",
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
          L"Monitors",
          v31);
  if ( v13 < 0 )
  {
    v11 = v13;
    WdLogSingleEntry2(1LL, v13, v6);
    v12 = L"RtlStringCbPrintfW failed with status: 0x%I64x, for full subkey for HashKey: %d";
    WdLogGlobalForLineNumber = 603;
    goto LABEL_8;
  }
  v16 = 0;
  v17 = 0;
  QueryTable.Name = v32;
  QueryTable.QueryRoutine = 0LL;
  v21 = L"DesktopScaleFactor";
  QueryTable.Flags = 5;
  v22 = &v16;
  QueryTable.EntryContext = 0LL;
  v24 = &v17;
  QueryTable.DefaultType = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v19 = 0LL;
  v20 = 288;
  v23 = 0x4000000;
  v25 = 4;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v14 = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\", &QueryTable, 0LL, 0LL);
  if ( v14 >= 0 )
  {
    if ( v16 != v17 )
    {
      *(_DWORD *)a2 = v16;
    }
  }
  else if ( v14 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v15 = v14;
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 631;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RtlQueryRegistryValues for scaling overrides failed with unexpected status: 0x%I64x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
