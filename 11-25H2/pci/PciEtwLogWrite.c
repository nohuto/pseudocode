/*
 * XREFs of PciEtwLogWrite @ 0x140028140
 * Callers:
 *     PciEtwLogWriteEx @ 0x1400214DC (PciEtwLogWriteEx.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x14001B9B0 (RtlStringCchPrintfW.c)
 *     RtlStringCchLengthW @ 0x1400285D4 (RtlStringCchLengthW.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void __fastcall PciEtwLogWrite(int a1, __int64 a2, int *a3, wchar_t *a4)
{
  int v7; // ecx
  const EVENT_DESCRIPTOR *v8; // r14
  int v9; // eax
  int v10; // r8d
  int v11; // r9d
  int v12; // edx
  int v13; // ecx
  NTSTATUS v14; // eax
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  const wchar_t *v20; // r11
  __int64 v21; // r11
  int v22; // eax
  char v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  size_t pcchLength; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  int *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  char *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  wchar_t pszDest[1024]; // [rsp+E0h] [rbp-20h] BYREF

  v27 = 0LL;
  v7 = a1 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
      v8 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_ERROR;
    else
      v8 = &PCI_ETW_EVENT_LOG_INFO;
  }
  else
  {
    v8 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_WARN;
  }
  if ( !WPP_MAIN_CB.Dpc.DpcListEntry.Next || !EtwEventEnabled((REGHANDLE)WPP_MAIN_CB.Dpc.DpcListEntry.Next, v8) )
    return;
  v24 = -1;
  v23 = -1;
  v25 = a2;
  v28 = KeQueryInterruptTimePrecise(&v27);
  if ( a3 )
  {
    v9 = *a3;
    v10 = -1073741637;
    if ( *a3 == 1147757392 )
    {
      v11 = a3[8];
      v12 = a3[9] & 0x1F;
      v13 = ((unsigned int)a3[9] >> 5) & 7;
      v25 = a2 | 2;
      v24 = v13 | (8 * (v12 | (32 * v11)));
      if ( !a4 )
        goto LABEL_25;
      v14 = RtlStringCchPrintfW(pszDest, 0x400uLL, L"[%s] (0x%04x.0x%02x.0x%02x): %s", L"PDO", v11, v12, v13, a4);
    }
    else if ( v9 == 1114202960 )
    {
      v15 = *((_QWORD *)a3 + 18);
      v23 = *((_BYTE *)a3 + 292);
      if ( v15 )
      {
        v16 = *((_QWORD *)a3 + 13);
        v25 = a2 | 4;
        v24 = (*(_DWORD *)(v15 + 8) >> 5) & 7 | (8 * (*(_DWORD *)(v15 + 8) & 0x1F | (32 * *(_DWORD *)(v16 + 292))));
        if ( !a4 )
          goto LABEL_25;
        v14 = RtlStringCchPrintfW(
                pszDest,
                0x400uLL,
                L"[%s] (0x%04x.0x%02x.0x%02x) (Bus 0x%04x): %s",
                L"FDO",
                *(_DWORD *)(v16 + 292),
                *(_DWORD *)(v15 + 8) & 0x1F,
                (unsigned __int8)*(_DWORD *)(v15 + 8) >> 5,
                a3[73],
                a4);
      }
      else
      {
        v25 = a2 | 8;
        if ( !a4 )
          goto LABEL_25;
        v14 = RtlStringCchPrintfW(pszDest, 0x400uLL, L"[%s] (Bus 0x%04x): %s", L"ROOT", a3[73], a4);
      }
    }
    else if ( v9 == 1382638416 )
    {
      v17 = *((_QWORD *)a3 + 9);
      v18 = a3[20] & 0x1F;
      v19 = ((unsigned int)a3[20] >> 5) & 7;
      v25 = a2 | 0x10;
      v24 = v19 | (8 * (v18 | (32 * *(_DWORD *)(v17 + 292))));
      if ( !a4 )
        goto LABEL_25;
      v14 = RtlStringCchPrintfW(
              pszDest,
              0x400uLL,
              L"[%s] (0x%04x.0x%02x.0x%02x): %s",
              L"RCEC",
              *(_DWORD *)(v17 + 292),
              v18,
              v19,
              a4);
    }
    else
    {
      if ( !a4 )
        goto LABEL_25;
      v14 = RtlStringCchPrintfW(pszDest, 0x400uLL, L"[%s]: %s", L"?", a4);
    }
    v10 = v14;
LABEL_25:
    a4 = pszDest;
    if ( v10 < 0 )
      a4 = 0LL;
  }
  pcchLength = 0LL;
  v20 = PciEtwEmptyString;
  if ( a4 )
    v20 = a4;
  if ( RtlStringCchLengthW(v20, 0x400uLL, &pcchLength) >= 0 )
  {
    v22 = pcchLength;
    if ( pcchLength < 0x400 )
      v22 = pcchLength + 1;
    *(_QWORD *)&UserData.Size = 8LL;
    v39 = 2 * v22;
    UserData.Ptr = (unsigned __int64)&v25;
    v31 = 4LL;
    v30 = &v24;
    v33 = 1LL;
    v32 = &v23;
    v35 = 8LL;
    v34 = &v28;
    v37 = 8LL;
    v36 = &v27;
    v38 = v21;
    v40 = 0;
    EtwWrite((REGHANDLE)WPP_MAIN_CB.Dpc.DpcListEntry.Next, v8, 0LL, 6u, &UserData);
  }
}
