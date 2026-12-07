/*
 * XREFs of NlsKbdInitializePerSystem
 * Callers:
 *     <none>
 * Callees:
 *     ?NlsSetKeyStateToggle@@YAXE@Z
 *     __security_check_cookie
 */

void __fastcall NlsKbdInitializePerSystem(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  wchar_t **v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  _UNKNOWN **v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v24; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v25; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v27; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v28; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v30; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v31; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+100h] [rbp+0h]
  const wchar_t *v35; // [rsp+108h] [rbp+8h]
  UNICODE_STRING *v36; // [rsp+110h] [rbp+10h]
  int v37; // [rsp+118h] [rbp+18h]
  UNICODE_STRING *v38; // [rsp+120h] [rbp+20h]
  int v39; // [rsp+128h] [rbp+28h]
  __int64 v40; // [rsp+130h] [rbp+30h]
  int v41; // [rsp+138h] [rbp+38h]
  const wchar_t *v42; // [rsp+140h] [rbp+40h]
  UNICODE_STRING *v43; // [rsp+148h] [rbp+48h]
  int v44; // [rsp+150h] [rbp+50h]
  UNICODE_STRING *v45; // [rsp+158h] [rbp+58h]
  int v46; // [rsp+160h] [rbp+60h]
  __int64 v47; // [rsp+168h] [rbp+68h]
  int v48; // [rsp+170h] [rbp+70h]
  __int64 v49; // [rsp+178h] [rbp+78h]

  DestinationString = 0LL;
  String2 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v31 = 0LL;
  String1 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 13848) == 3 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v3 = &gapulCvt_VK_84;
    *(_QWORD *)(UserSessionState + 14992) = &gapulCvt_VK_84;
  }
  if ( *(_BYTE *)(W32GetUserSessionState(v3, v2) + 13848) == 7
    && *(_BYTE *)(W32GetUserSessionState(v6, v5) + 13849) == 3 )
  {
    v7 = W32GetUserSessionState(v6, v5);
    v6 = &gapulCvt_VK_IBM02;
    *(_QWORD *)(v7 + 14992) = &gapulCvt_VK_IBM02;
  }
  LOBYTE(v6) = -16;
  NlsSetKeyStateToggle((__int64)v6, v5);
  LOBYTE(v8) = -13;
  NlsSetKeyStateToggle(v8, v9);
  LOBYTE(v10) = -10;
  NlsSetKeyStateToggle(v10, v11);
  LOBYTE(v12) = -5;
  NlsSetKeyStateToggle(v12, v13);
  RtlInitUnicodeString(&DestinationString, L"end");
  RtlInitUnicodeString(&String2, L"help");
  RtlInitUnicodeString(&v27, L"yes");
  RtlInitUnicodeString(&v30, L"no");
  RtlInitUnicodeString(&v28, L"home");
  RtlInitUnicodeString(&v31, L"clear");
  RtlInitUnicodeString(&String1, 0LL);
  RtlInitUnicodeString(&v24, 0LL);
  RtlInitUnicodeString(&v25, 0LL);
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultLength = 0;
  v33 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v48 = 0;
  v49 = 0LL;
  QueryTable.Name = L"helpkey";
  QueryTable.EntryContext = &String1;
  QueryTable.DefaultData = &DestinationString;
  v35 = L"KanaHelpKey";
  v36 = &v24;
  v38 = &v27;
  v42 = L"clrkey";
  v43 = &v25;
  QueryTable.Flags = 32;
  QueryTable.DefaultType = 16777217;
  v34 = 32;
  v37 = 16777217;
  v41 = 32;
  v44 = 16777217;
  v45 = &v28;
  if ( RtlQueryRegistryValues(3u, L"WOW\\keyboard", &QueryTable, 0LL, 0LL) >= 0 )
  {
    if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
    {
      v16 = W32GetUserSessionState(v15, v14);
      *(_BYTE *)(v16 + 15349) &= ~2u;
    }
    if ( RtlEqualUnicodeString(&v24, &v30, 1u) )
    {
      v19 = W32GetUserSessionState(v18, v17);
      *(_BYTE *)(v19 + 15349) &= ~1u;
    }
    if ( RtlEqualUnicodeString(&v25, &v31, 1u) )
    {
      v22 = W32GetUserSessionState(v21, v20);
      *(_BYTE *)(v22 + 15349) &= ~4u;
    }
    ExFreePoolWithTag(String1.Buffer, 0);
    ExFreePoolWithTag(v24.Buffer, 0);
    ExFreePoolWithTag(v25.Buffer, 0);
  }
}
