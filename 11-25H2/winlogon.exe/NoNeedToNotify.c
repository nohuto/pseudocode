/*
 * XREFs of NoNeedToNotify
 * Callers:
 *     MprChangePasswordNotify
 *     MprLogonNotify
 *     MprNotifyAppStart
 * Callees:
 *     __security_check_cookie
 *     AddSQMDataPoint
 *     memset_0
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
  WCHAR *v18; // rax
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
  WCHAR *v42; // rax
  __int64 v43; // r8
  HANDLE v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // esi
  HANDLE v49; // rax
  HANDLE v51; // rax
  HANDLE v52; // rax
  HANDLE v53; // rax
  int v54; // [rsp+34h] [rbp-584h]
  DWORD Type; // [rsp+38h] [rbp-580h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-57Ch] BYREF
  DWORD lpcbData; // [rsp+40h] [rbp-578h] BYREF
  BYTE *v58; // [rsp+48h] [rbp-570h]
  HKEY phkResult; // [rsp+50h] [rbp-568h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-560h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-558h] BYREF
  _WORD *v62; // [rsp+68h] [rbp-550h]
  WCHAR *v63; // [rsp+70h] [rbp-548h]
  int v64; // [rsp+78h] [rbp-540h]
  __int64 v65; // [rsp+80h] [rbp-538h]
  __int64 v66; // [rsp+88h] [rbp-530h]
  BYTE *v67; // [rsp+90h] [rbp-528h]
  _WORD *v68; // [rsp+98h] [rbp-520h]
  __int64 v69; // [rsp+A0h] [rbp-518h]
  WCHAR *v70; // [rsp+A8h] [rbp-510h]
  __int64 v71; // [rsp+B0h] [rbp-508h]
  WCHAR *v72; // [rsp+B8h] [rbp-500h]
  __int64 v73; // [rsp+C0h] [rbp-4F8h]
  WCHAR *v74; // [rsp+C8h] [rbp-4F0h]
  __int64 v75; // [rsp+D0h] [rbp-4E8h]
  BYTE *v76; // [rsp+D8h] [rbp-4E0h]
  __int64 v77; // [rsp+E0h] [rbp-4D8h]
  __int64 v78; // [rsp+E8h] [rbp-4D0h]
  const wchar_t *v79; // [rsp+F0h] [rbp-4C8h]
  __int64 v80; // [rsp+F8h] [rbp-4C0h]
  __int64 v81; // [rsp+100h] [rbp-4B8h]
  WCHAR *v82; // [rsp+108h] [rbp-4B0h]
  __int64 v83; // [rsp+110h] [rbp-4A8h]
  WCHAR *v84; // [rsp+118h] [rbp-4A0h]
  __int64 v85; // [rsp+120h] [rbp-498h]
  __int64 v86; // [rsp+128h] [rbp-490h]
  WCHAR *v87; // [rsp+130h] [rbp-488h]
  __int64 v88; // [rsp+138h] [rbp-480h]
  const wchar_t *v89; // [rsp+140h] [rbp-478h]
  __int64 v90; // [rsp+148h] [rbp-470h]
  __int64 v91; // [rsp+150h] [rbp-468h]
  WCHAR v92[264]; // [rsp+160h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+370h] [rbp-248h] BYREF

  v64 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v1 = 0LL;
  v58 = 0LL;
  v2 = 0LL;
  v62 = 0LL;
  v3 = 0LL;
  v63 = 0LL;
  cbData = 0;
  Type = 0;
  v4 = 0;
  v54 = 0;
  *(_DWORD *)Data = 0;
  lpcbData = 0;
  memset_0(v92, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order", 0, 1u, &hKey);
  if ( v6 )
  {
    goto LABEL_120;
  }
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, 0LL, &cbData);
  if ( v6 )
  {
    goto LABEL_120;
  }
  v7 = cbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v7);
  v58 = v1;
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
  v67 = v1;
  while ( 1 )
  {
    v10 = *(_WORD *)v9;
    if ( !*(_WORD *)v9 )
    {
      v6 = 0;
      v5 = 1;
      v1 = v58;
      goto LABEL_120;
    }
    v2 = 0LL;
    v62 = 0LL;
    v3 = 0LL;
    v63 = 0LL;
    if ( v10 == 44 )
    {
      v9 += 2;
      v67 = v9;
      goto LABEL_66;
    }
    v11 = v9;
    while ( v10 && v10 != 44 )
    {
      v9 += 2;
      v67 = v9;
      v10 = *(_WORD *)v9;
    }
    v12 = (v9 - v11) >> 1;
    if ( !(_DWORD)v12 )
    {
      v4 = v54;
      goto LABEL_66;
    }
    v13 = (unsigned int)(v12 + 1);
    v14 = GetProcessHeap();
    v2 = HeapAlloc(v14, 0, 2 * v13);
    v62 = v2;
    if ( !v2 )
    {
      goto LABEL_86;
    }
    if ( (unsigned __int64)(v13 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v12 != -1 )
      {
        *v2 = 0;
      }
    }
    else
    {
      v15 = 2147483646LL;
      v78 = 2147483646LL;
      v76 = v11;
      v77 = (unsigned int)(v12 + 1);
      v16 = v2;
      v68 = v2;
      v17 = 0LL;
      v69 = 0LL;
      while ( v13 )
      {
        if ( !v15 || !*(_WORD *)v11 )
        {
          goto LABEL_49;
        }
        *v16++ = *(_WORD *)v11;
        v68 = v16;
        v11 += 2;
        v76 = v11;
        v77 = --v13;
        v78 = --v15;
        v69 = ++v17;
      }
      v68 = --v16;
      v69 = v17 - 1;
LABEL_49:
      *v16 = 0;
    }
    v32 = (unsigned int)(v12 + 51);
    v33 = GetProcessHeap();
    v3 = (WCHAR *)HeapAlloc(v33, 0, 2 * v32);
    v63 = v3;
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
      {
        *v3 = 0;
      }
    }
    else
    {
      v34 = 2147483646LL;
      v81 = 2147483646LL;
      v35 = L"system\\CurrentControlSet\\Services\\";
      v79 = L"system\\CurrentControlSet\\Services\\";
      v36 = (unsigned int)v32;
      v80 = (unsigned int)v32;
      v18 = v3;
      v70 = v3;
      v37 = 0LL;
      v71 = 0LL;
      while ( v36 )
      {
        if ( !v34 || !*v35 )
        {
          goto LABEL_22;
        }
        *v18++ = *v35;
        v70 = v18;
        v79 = ++v35;
        v80 = --v36;
        v81 = --v34;
        v71 = ++v37;
      }
      v70 = --v18;
      v71 = v37 - 1;
LABEL_22:
      *v18 = 0;
    }
    v65 = 0LL;
    v19 = 0;
    if ( (unsigned __int64)(v32 - 1) > 0x7FFFFFFE )
    {
      v19 = -2147024809;
    }
    if ( v19 < 0 )
    {
      v45 = 0LL;
      v65 = 0LL;
    }
    else
    {
      v20 = (unsigned int)(v12 + 51);
      v83 = v20;
      v21 = v3;
      v82 = v3;
      v19 = 0;
      while ( 1 )
      {
        v22 = v20 == 0;
        if ( !v20 )
        {
          break;
        }
        if ( !*v21 )
        {
          v22 = v20 == 0;
          break;
        }
        v82 = ++v21;
        v83 = --v20;
      }
      if ( v22 )
      {
        v19 = -2147024809;
      }
      if ( v19 < 0 )
      {
        v65 = 0LL;
      }
      else
      {
        v65 = v32 - v20;
      }
      v45 = v65;
    }
    if ( v19 >= 0 )
    {
      v27 = 2147483646LL;
      v86 = 2147483646LL;
      v28 = v2;
      v84 = v2;
      v29 = v32 - v45;
      v85 = v32 - v45;
      v30 = &v3[v45];
      v72 = v30;
      v31 = 0LL;
      v73 = 0LL;
      while ( v29 )
      {
        if ( !v27 || !*v28 )
        {
          goto LABEL_44;
        }
        *v30++ = *v28;
        v72 = v30;
        v84 = ++v28;
        v85 = --v29;
        v86 = --v27;
        v73 = ++v31;
      }
      v72 = --v30;
      v73 = v31 - 1;
LABEL_44:
      *v30 = 0;
    }
    v66 = 0LL;
    v23 = 0;
    if ( (unsigned __int64)(v32 - 1) > 0x7FFFFFFE )
    {
      v23 = -2147024809;
    }
    if ( v23 < 0 )
    {
      v46 = 0LL;
      v66 = 0LL;
    }
    else
    {
      v24 = (unsigned int)(v12 + 51);
      v88 = v24;
      v25 = v3;
      v87 = v3;
      v23 = 0;
      while ( 1 )
      {
        v26 = v24 == 0;
        if ( !v24 )
        {
          break;
        }
        if ( !*v25 )
        {
          v26 = v24 == 0;
          break;
        }
        v87 = ++v25;
        v88 = --v24;
      }
      if ( v26 )
      {
        v23 = -2147024809;
      }
      if ( v23 < 0 )
      {
        v66 = 0LL;
      }
      else
      {
        v66 = v32 - v24;
      }
      v46 = v66;
    }
    if ( v23 >= 0 )
    {
      v39 = 2147483646LL;
      v91 = 2147483646LL;
      v40 = L"\\NetworkProvider";
      v89 = L"\\NetworkProvider";
      v41 = v32 - v46;
      v90 = v41;
      v42 = &v3[v46];
      v74 = v42;
      v43 = 0LL;
      v75 = 0LL;
      while ( v41 )
      {
        if ( !v39 || !*v40 )
        {
          goto LABEL_78;
        }
        *v42++ = *v40;
        v74 = v42;
        v89 = ++v40;
        v90 = --v41;
        v91 = --v39;
        v75 = ++v43;
      }
      v74 = --v42;
      v75 = v43 - 1;
LABEL_78:
      *v42 = 0;
    }
    v5 = 1;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &phkResult);
    if ( v6 )
    {
      goto LABEL_60;
    }
    lpcbData = 4;
    v38 = RegQueryValueExW(phkResult, L"Class", 0LL, &Type, Data, &lpcbData);
    v6 = v38;
    if ( v38 )
    {
      v4 = v54;
      if ( v38 != 2 )
      {
        goto LABEL_61;
      }
      goto LABEL_66;
    }
    if ( Type != 4 )
    {
      break;
    }
    if ( (Data[0] & 2) != 0 )
    {
      v6 = 0;
      v4 = 1;
      v54 = 1;
      v47 = v64;
      if ( !v64 || !(unsigned int)WinSqmIsOptedIn() )
      {
        goto LABEL_61;
      }
      lpcbData = 520;
      if ( !RegQueryValueExW(phkResult, L"ProviderPath", 0LL, &Type, (LPBYTE)v92, &lpcbData)
        && Type == 2
        && ExpandEnvironmentStringsW(v92, Dst, 0x104u) )
      {
        AddSQMDataPoint(Dst, v47);
      }
    }
    else
    {
      v4 = v54;
    }
LABEL_66:
    if ( v2 )
    {
      v49 = GetProcessHeap();
      HeapFree(v49, 0, v2);
      v2 = 0LL;
      v62 = 0LL;
    }
    if ( v3 )
    {
      v44 = GetProcessHeap();
      HeapFree(v44, 0, v3);
      v3 = 0LL;
      v63 = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
  }
  v6 = 11;
LABEL_60:
  v4 = v54;
LABEL_61:
  v1 = v58;
LABEL_120:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  if ( v1 )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v1);
  }
  if ( v2 )
  {
    v52 = GetProcessHeap();
    HeapFree(v52, 0, v2);
  }
  if ( v3 )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v3);
  }
  if ( v6 || v4 )
  {
    return 0;
  }
  return v5;
}
