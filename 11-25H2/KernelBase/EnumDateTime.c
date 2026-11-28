/*
 * XREFs of EnumDateTime @ 0x1800554C8
 * Callers:
 *     Internal_EnumDateFormats @ 0x1800551F0 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x180055410 (Internal_EnumTimeFormats.c)
 * Callees:
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetUserOverrideString @ 0x18003CD20 (GetUserOverrideString.c)
 *     NlsIsUserDefaultLocale @ 0x18003D7E0 (NlsIsUserDefaultLocale.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsDispatchAnsiEnumProc @ 0x180054FD0 (NlsDispatchAnsiEnumProc.c)
 *     NlsStrEqualW @ 0x180055A2C (NlsStrEqualW.c)
 *     GetCalendar @ 0x180055AF0 (GetCalendar.c)
 *     IsValidCalendar @ 0x1800567D4 (IsValidCalendar.c)
 *     OpenRegistryInternationalKey @ 0x18005C70C (OpenRegistryInternationalKey.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(WCHAR *, __int64),
        unsigned int a2,
        __int64 a3,
        int a4,
        char *a5,
        _QWORD *a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  unsigned int v15; // r14d
  BOOL IsUserDefaultLocale; // eax
  const WCHAR *v17; // r10
  __int64 v18; // rdx
  HANDLE *CurrentNlsCache; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int UserOverrideString; // eax
  int v24; // eax
  __int64 v25; // rax
  _WORD *v26; // rax
  unsigned __int16 v27; // cx
  unsigned int *v28; // rbx
  unsigned __int64 v29; // rdi
  const WCHAR *v30; // r9
  int v31; // eax
  int v32; // eax
  unsigned __int16 *v33; // rbx
  unsigned __int16 *v34; // r15
  unsigned int v35; // edi
  __int64 Calendar; // rax
  const WCHAR *v37; // r10
  __int64 v38; // rdx
  const wchar_t *v39; // rsi
  const wchar_t *v40; // r14
  const WCHAR *v41; // r9
  int v42; // eax
  int v43; // eax
  int v44; // eax
  bool v45; // zf
  HANDLE v47; // rdx
  int v48; // eax
  int v49; // eax
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v51; // [rsp+58h] [rbp-A8h]
  unsigned int v52; // [rsp+5Ch] [rbp-A4h]
  __int64 v53; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR *v54; // [rsp+68h] [rbp-98h]
  __int16 v55; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v56[79]; // [rsp+72h] [rbp-8Eh] BYREF

  v52 = a7;
  v51 = a2;
  v54 = 0LL;
  v53 = 0LL;
  v15 = 1;
  LODWORD(Handle) = 1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a6);
  v17 = 0LL;
  if ( IsUserDefaultLocale )
  {
    CurrentNlsCache = GetCurrentNlsCache();
    if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
    {
      Handle = 0LL;
      if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
      {
        v47 = Handle;
      }
      else
      {
        v47 = 0LL;
        Handle = 0LL;
      }
      NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v47, 1);
      if ( Handle )
        NtClose(Handle);
    }
    v15 = *((unsigned __int16 *)CurrentNlsCache + 632);
    if ( *((_WORD *)CurrentNlsCache + 632) == 0xFFFF )
      v15 = 0;
    LODWORD(Handle) = v15;
    if ( !(unsigned int)IsValidCalendar(v15, v18, 0LL, 1LL) )
    {
      v15 = *(unsigned __int16 *)(a6[6] + 2LL * (unsigned int)(v22 + *(_DWORD *)(a6[5] + 124LL)));
      if ( !(unsigned int)IsValidCalendar(
                            *(unsigned __int16 *)(a6[6] + 2LL * (unsigned int)(v22 + *(_DWORD *)(a6[5] + 124LL))),
                            v20,
                            v21,
                            v22) )
        v15 = v22;
      LODWORD(Handle) = v15;
    }
    UserOverrideString = GetUserOverrideString(a6, 0LL, a5, &v55, 0x50uLL, v22);
    v17 = 0LL;
    if ( UserOverrideString )
    {
      v54 = v56;
      if ( a11 )
      {
        if ( a8 )
          v24 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64))a1)(v56, v15, a12);
        else
          v24 = a1(v56, a12);
        v17 = 0LL;
        if ( !v24 )
          return 1LL;
      }
      else
      {
        if ( a9 )
        {
          if ( a10 == 1 )
            v44 = a1(v56, v15);
          else
            v44 = ((__int64 (__fastcall *)(WCHAR *))a1)(v56);
          v45 = v44 == 1;
        }
        else
        {
          v45 = (unsigned int)NlsDispatchAnsiEnumProc(
                                *(unsigned int *)a6,
                                (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
                                v51,
                                v56,
                                0LL,
                                v15,
                                0,
                                0LL,
                                a10) == 1;
        }
        if ( !v45 )
          return 1LL;
        v17 = 0LL;
      }
    }
  }
  v25 = a6[5];
  if ( a4 )
  {
    v27 = 1;
    HIDWORD(v53) = *(_DWORD *)(v25 + a3);
    v26 = (_WORD *)&v53 + 1;
    WORD1(v53) = 1;
  }
  else
  {
    v26 = (_WORD *)(a6[6] + 2LL * *(unsigned int *)(v25 + a3));
    v27 = *v26;
  }
  v28 = (unsigned int *)(v26 + 1);
  v29 = (unsigned __int64)&v26[2 * v27 + 1];
  while ( (unsigned __int64)v28 < v29 )
  {
    v30 = (const WCHAR *)(a6[6] + 2LL + 2LL * *v28);
    if ( !v30 || v54 && (unsigned int)NlsStrEqualW(v54, v30) )
    {
      if ( v15 == 1 )
        goto LABEL_23;
      v31 = a10;
      if ( a10 != 1 )
        goto LABEL_23;
    }
    else
    {
      v31 = a10;
    }
    if ( a11 == (_DWORD)v17 )
    {
      if ( a9 == (_DWORD)v17 )
      {
        v48 = NlsDispatchAnsiEnumProc(
                *(unsigned int *)a6,
                (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
                v51,
                v30,
                v17,
                1u,
                (unsigned int)v17,
                (__int64)v17,
                v31);
      }
      else if ( v31 == 1 )
      {
        v48 = a1((WCHAR *)v30, 1LL);
      }
      else
      {
        v48 = ((__int64 (__fastcall *)(const WCHAR *))a1)(v30);
      }
      if ( v48 != 1 )
        return 1LL;
      v17 = 0LL;
    }
    else
    {
      if ( a8 )
        v32 = ((__int64 (__fastcall *)(const WCHAR *, __int64, __int64))a1)(v30, 1LL, a12);
      else
        v32 = a1((WCHAR *)v30, a12);
      v17 = 0LL;
      if ( !v32 )
        return 1LL;
    }
LABEL_23:
    ++v28;
  }
  if ( a8 )
  {
    v33 = (unsigned __int16 *)(a6[6] + 2LL * *(unsigned int *)(a6[5] + 124LL));
    v34 = &v33[*v33 + 1];
    while ( 1 )
    {
LABEL_26:
      if ( ++v33 >= v34 )
        return 1LL;
      v35 = *v33;
      if ( v35 != 1 )
      {
        Calendar = GetCalendar(a6, *v33);
        v37 = 0LL;
        if ( Calendar )
          break;
      }
    }
    v38 = *(unsigned int *)(v52 + Calendar);
    v39 = &qword_1803AECF0[v38 + 1];
    v40 = &v39[2 * qword_1803AECF0[v38]];
    while ( 2 )
    {
      if ( v39 >= v40 )
        goto LABEL_26;
      v41 = &qword_1803AECF0[*(unsigned int *)v39 + 1];
      if ( *v41 == (_WORD)v37 || v54 && (unsigned int)NlsStrEqualW(v54, &qword_1803AECF0[*(unsigned int *)v39 + 1]) )
      {
        if ( (_DWORD)Handle != v35 )
        {
          v42 = a10;
          if ( a10 == 1 )
            goto LABEL_35;
        }
      }
      else
      {
        v42 = a10;
LABEL_35:
        if ( a11 == (_DWORD)v37 )
        {
          if ( a9 == (_DWORD)v37 )
          {
            v49 = NlsDispatchAnsiEnumProc(
                    *(unsigned int *)a6,
                    (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
                    v51,
                    v41,
                    v37,
                    v35,
                    (unsigned int)v37,
                    (__int64)v37,
                    v42);
          }
          else if ( v42 == 1 )
          {
            v49 = a1((WCHAR *)v41, v35);
          }
          else
          {
            v49 = ((__int64 (__fastcall *)(const WCHAR *))a1)(v41);
          }
          if ( v49 != 1 )
            return 1LL;
          v37 = 0LL;
        }
        else
        {
          v43 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64))a1)(v41, v35, a12);
          v37 = 0LL;
          if ( !v43 )
            return 1LL;
        }
      }
      v39 += 2;
      continue;
    }
  }
  return 1LL;
}
