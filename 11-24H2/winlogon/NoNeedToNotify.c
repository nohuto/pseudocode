/*
 * XREFs of NoNeedToNotify @ 0x14002A220
 * Callers:
 *     MprNotifyAppStart @ 0x140064028 (MprNotifyAppStart.c)
 *     MprChangePasswordNotify @ 0x1400A1378 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x1400A15A4 (MprLogonNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     AddSQMDataPoint @ 0x1400A1058 (AddSQMDataPoint.c)
 */

__int64 __fastcall NoNeedToNotify(int a1)
{
  BYTE *v1; // rsi
  _WORD *v2; // r12
  WCHAR *v3; // r15
  int v4; // r14d
  unsigned int v5; // ebx
  LSTATUS v6; // edi
  DWORD v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v9; // r13
  __int16 v10; // ax
  BYTE *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rdi
  HANDLE v14; // rax
  __int64 v15; // rcx
  _WORD *v16; // rax
  __int64 v17; // rdx
  wchar_t *v18; // rax
  int v19; // edx
  __int64 v20; // rcx
  WCHAR *v21; // rax
  bool v22; // zf
  int v23; // edx
  __int64 v24; // rax
  WCHAR *v25; // rcx
  bool v26; // zf
  __int64 v27; // rdx
  WCHAR *v28; // r8
  __int64 v29; // rcx
  WCHAR *v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdi
  HANDLE v33; // rax
  __int64 v34; // rdx
  const wchar_t *v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r9
  LSTATUS v38; // eax
  __int64 v39; // rcx
  const wchar_t *v40; // rdx
  __int64 v41; // rdi
  wchar_t *v42; // rax
  __int64 v43; // r8
  HANDLE v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  HANDLE v48; // rax
  HANDLE v50; // rax
  HANDLE v51; // rax
  HANDLE v52; // rax
  int v53; // [rsp+34h] [rbp-584h]
  DWORD Type; // [rsp+38h] [rbp-580h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-57Ch] BYREF
  DWORD lpcbData; // [rsp+40h] [rbp-578h] BYREF
  BYTE *v57; // [rsp+48h] [rbp-570h]
  HKEY phkResult; // [rsp+50h] [rbp-568h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-560h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-558h] BYREF
  _WORD *v61; // [rsp+68h] [rbp-550h]
  WCHAR *v62; // [rsp+70h] [rbp-548h]
  int v63; // [rsp+78h] [rbp-540h]
  __int64 v64; // [rsp+80h] [rbp-538h]
  __int64 v65; // [rsp+88h] [rbp-530h]
  BYTE *v66; // [rsp+90h] [rbp-528h]
  _WORD *v67; // [rsp+98h] [rbp-520h]
  __int64 v68; // [rsp+A0h] [rbp-518h]
  WCHAR *v69; // [rsp+A8h] [rbp-510h]
  __int64 v70; // [rsp+B0h] [rbp-508h]
  WCHAR *v71; // [rsp+B8h] [rbp-500h]
  __int64 v72; // [rsp+C0h] [rbp-4F8h]
  wchar_t *v73; // [rsp+C8h] [rbp-4F0h]
  __int64 v74; // [rsp+D0h] [rbp-4E8h]
  BYTE *v75; // [rsp+D8h] [rbp-4E0h]
  __int64 v76; // [rsp+E0h] [rbp-4D8h]
  __int64 v77; // [rsp+E8h] [rbp-4D0h]
  const wchar_t *v78; // [rsp+F0h] [rbp-4C8h]
  __int64 v79; // [rsp+F8h] [rbp-4C0h]
  __int64 v80; // [rsp+100h] [rbp-4B8h]
  WCHAR *v81; // [rsp+108h] [rbp-4B0h]
  __int64 v82; // [rsp+110h] [rbp-4A8h]
  WCHAR *v83; // [rsp+118h] [rbp-4A0h]
  __int64 v84; // [rsp+120h] [rbp-498h]
  __int64 v85; // [rsp+128h] [rbp-490h]
  WCHAR *v86; // [rsp+130h] [rbp-488h]
  __int64 v87; // [rsp+138h] [rbp-480h]
  const wchar_t *v88; // [rsp+140h] [rbp-478h]
  __int64 v89; // [rsp+148h] [rbp-470h]
  __int64 v90; // [rsp+150h] [rbp-468h]
  WCHAR v91[264]; // [rsp+160h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+370h] [rbp-248h] BYREF

  v63 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v1 = 0LL;
  v57 = 0LL;
  v2 = 0LL;
  v61 = 0LL;
  v3 = 0LL;
  v62 = 0LL;
  cbData = 0;
  Type = 0;
  v4 = 0;
  v53 = 0;
  *(_DWORD *)Data = 0;
  lpcbData = 0;
  memset_0(v91, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order", 0, 1u, &hKey);
  if ( v6 )
    goto LABEL_120;
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, 0LL, &cbData);
  if ( v6 )
    goto LABEL_120;
  v7 = cbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v7);
  v57 = v1;
  if ( !v1 || (v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, v1, &cbData)) != 0 )
  {
LABEL_119:
    v5 = 1;
    goto LABEL_120;
  }
  if ( Type != 1 || cbData < 2 || *(_WORD *)&v1[2 * ((unsigned __int64)cbData >> 1) - 2] )
  {
    v6 = 11;
    goto LABEL_119;
  }
  v9 = v1;
  v66 = v1;
  while ( 1 )
  {
    v10 = *(_WORD *)v9;
    if ( !*(_WORD *)v9 )
    {
      v6 = 0;
      v5 = 1;
      v1 = v57;
      goto LABEL_120;
    }
    v2 = 0LL;
    v61 = 0LL;
    v3 = 0LL;
    v62 = 0LL;
    if ( v10 == 44 )
    {
      v9 += 2;
      v66 = v9;
      goto LABEL_66;
    }
    v11 = v9;
    while ( v10 && v10 != 44 )
    {
      v9 += 2;
      v66 = v9;
      v10 = *(_WORD *)v9;
    }
    v12 = (v9 - v11) >> 1;
    if ( !(_DWORD)v12 )
    {
      v4 = v53;
      goto LABEL_66;
    }
    v13 = (unsigned int)(v12 + 1);
    v14 = GetProcessHeap();
    v2 = HeapAlloc(v14, 0, 2 * v13);
    v61 = v2;
    if ( !v2 )
      goto LABEL_86;
    if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v12 != -1 )
        *v2 = 0;
    }
    else
    {
      v15 = 2147483646LL;
      v77 = 2147483646LL;
      v75 = v11;
      v76 = (unsigned int)(v12 + 1);
      v16 = v2;
      v67 = v2;
      v17 = 0LL;
      v68 = 0LL;
      while ( v13 )
      {
        if ( !v15 || !*(_WORD *)v11 )
          goto LABEL_49;
        *v16++ = *(_WORD *)v11;
        v67 = v16;
        v11 += 2;
        v75 = v11;
        v76 = --v13;
        v77 = --v15;
        v68 = ++v17;
      }
      v67 = --v16;
      v68 = v17 - 1;
LABEL_49:
      *v16 = 0;
    }
    v32 = (unsigned int)(v12 + 51);
    v33 = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(v33, 0, 2 * v32);
    v62 = v3;
    if ( !v3 )
    {
LABEL_86:
      v6 = 8;
      v5 = 1;
      goto LABEL_60;
    }
    if ( (unsigned __int64)(v32 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v12 != -51 )
        *v3 = 0;
    }
    else
    {
      v34 = 2147483646LL;
      v80 = 2147483646LL;
      v35 = L"system\\CurrentControlSet\\Services\\";
      v78 = L"system\\CurrentControlSet\\Services\\";
      v36 = (unsigned int)v32;
      v79 = (unsigned int)v32;
      v18 = (wchar_t *)v3;
      v69 = v3;
      v37 = 0LL;
      v70 = 0LL;
      while ( v36 )
      {
        if ( !v34 || !*v35 )
          goto LABEL_22;
        *v18++ = *v35;
        v69 = (WCHAR *)v18;
        v78 = ++v35;
        v79 = --v36;
        v80 = --v34;
        v70 = ++v37;
      }
      v69 = (WCHAR *)--v18;
      v70 = v37 - 1;
LABEL_22:
      *v18 = 0;
    }
    v64 = 0LL;
    v19 = 0;
    if ( (unsigned __int64)(v32 - 1) > 0x7FFFFFFE )
      v19 = -2147024809;
    if ( v19 < 0 )
    {
      v45 = 0LL;
      v64 = 0LL;
    }
    else
    {
      v20 = (unsigned int)(v12 + 51);
      v82 = v20;
      v21 = v3;
      v81 = v3;
      v19 = 0;
      while ( 1 )
      {
        v22 = v20 == 0;
        if ( !v20 )
          break;
        if ( !*v21 )
        {
          v22 = v20 == 0;
          break;
        }
        v81 = ++v21;
        v82 = --v20;
      }
      if ( v22 )
        v19 = -2147024809;
      if ( v19 < 0 )
        v64 = 0LL;
      else
        v64 = v32 - v20;
      v45 = v64;
    }
    if ( v19 >= 0 )
    {
      v27 = 2147483646LL;
      v85 = 2147483646LL;
      v28 = v2;
      v83 = v2;
      v29 = v32 - v45;
      v84 = v32 - v45;
      v30 = &v3[v45];
      v71 = v30;
      v31 = 0LL;
      v72 = 0LL;
      while ( v29 )
      {
        if ( !v27 || !*v28 )
          goto LABEL_44;
        *v30++ = *v28;
        v71 = v30;
        v83 = ++v28;
        v84 = --v29;
        v85 = --v27;
        v72 = ++v31;
      }
      v71 = --v30;
      v72 = v31 - 1;
LABEL_44:
      *v30 = 0;
    }
    v65 = 0LL;
    v23 = 0;
    if ( (unsigned __int64)(v32 - 1) > 0x7FFFFFFE )
      v23 = -2147024809;
    if ( v23 < 0 )
    {
      v46 = 0LL;
      v65 = 0LL;
    }
    else
    {
      v24 = (unsigned int)(v12 + 51);
      v87 = v24;
      v25 = v3;
      v86 = v3;
      v23 = 0;
      while ( 1 )
      {
        v26 = v24 == 0;
        if ( !v24 )
          break;
        if ( !*v25 )
        {
          v26 = v24 == 0;
          break;
        }
        v86 = ++v25;
        v87 = --v24;
      }
      if ( v26 )
        v23 = -2147024809;
      if ( v23 < 0 )
        v65 = 0LL;
      else
        v65 = v32 - v24;
      v46 = v65;
    }
    if ( v23 >= 0 )
    {
      v39 = 2147483646LL;
      v90 = 2147483646LL;
      v40 = L"\\NetworkProvider";
      v88 = L"\\NetworkProvider";
      v41 = v32 - v46;
      v89 = v41;
      v42 = (wchar_t *)&v3[v46];
      v73 = v42;
      v43 = 0LL;
      v74 = 0LL;
      while ( v41 )
      {
        if ( !v39 || !*v40 )
          goto LABEL_78;
        *v42++ = *v40;
        v73 = v42;
        v88 = ++v40;
        v89 = --v41;
        v90 = --v39;
        v74 = ++v43;
      }
      v73 = --v42;
      v74 = v43 - 1;
LABEL_78:
      *v42 = 0;
    }
    v5 = 1;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &phkResult);
    if ( v6 )
      goto LABEL_60;
    lpcbData = 4;
    v38 = RegQueryValueExW(phkResult, L"Class", 0LL, &Type, Data, &lpcbData);
    v6 = v38;
    if ( v38 )
    {
      v4 = v53;
      if ( v38 != 2 )
        goto LABEL_61;
      goto LABEL_66;
    }
    if ( Type != 4 )
      break;
    if ( (Data[0] & 2) != 0 )
    {
      v6 = 0;
      v4 = 1;
      v53 = 1;
      if ( !v63 || !(unsigned int)WinSqmIsOptedIn() )
        goto LABEL_61;
      lpcbData = 520;
      if ( !RegQueryValueExW(phkResult, L"ProviderPath", 0LL, &Type, (LPBYTE)v91, &lpcbData)
        && Type == 2
        && ExpandEnvironmentStringsW(v91, Dst, 0x104u) )
      {
        AddSQMDataPoint(Dst);
      }
    }
    else
    {
      v4 = v53;
    }
LABEL_66:
    if ( v2 )
    {
      v48 = GetProcessHeap();
      HeapFree(v48, 0, v2);
      v2 = 0LL;
      v61 = 0LL;
    }
    if ( v3 )
    {
      v44 = GetProcessHeap();
      HeapFree(v44, 0, v3);
      v3 = 0LL;
      v62 = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
  }
  v6 = 11;
LABEL_60:
  v4 = v53;
LABEL_61:
  v1 = v57;
LABEL_120:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v1 )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v1);
  }
  if ( v2 )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v2);
  }
  if ( v3 )
  {
    v52 = GetProcessHeap();
    HeapFree(v52, 0, v3);
  }
  if ( v6 || v4 )
    return 0;
  return v5;
}
