/*
 * XREFs of EnumDateTime @ 0x180081708
 * Callers:
 *     Internal_EnumTimeFormats @ 0x180081030 (Internal_EnumTimeFormats.c)
 *     Internal_EnumDateFormats @ 0x1800812F0 (Internal_EnumDateFormats.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     GetCalendar @ 0x180081100 (GetCalendar.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 *     NlsStrEqualW @ 0x180081D64 (NlsStrEqualW.c)
 *     NlsIsUserDefaultLocale @ 0x180082DD0 (NlsIsUserDefaultLocale.c)
 *     IsValidCalendar @ 0x180082DF8 (IsValidCalendar.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(WCHAR *, __int64),
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  int IsUserDefaultLocale; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  const WCHAR *v18; // r11
  HANDLE *CurrentNlsCache; // rdi
  unsigned int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // rcx
  HANDLE *v23; // rdi
  unsigned int *v24; // r10
  __int16 *v25; // rcx
  __int16 *v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  __int16 *v29; // rdx
  int v30; // eax
  unsigned int *v31; // r10
  _WORD *v32; // rax
  unsigned __int16 v33; // cx
  unsigned int *v34; // rsi
  unsigned int *v35; // rdi
  const WCHAR *v36; // r9
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  _WORD *v41; // rdi
  unsigned __int64 v42; // r12
  int v43; // eax
  unsigned int v45; // r14d
  __int64 Calendar; // rax
  const WCHAR *v47; // r11
  unsigned __int16 *v48; // rcx
  unsigned int *v49; // rsi
  unsigned int *v50; // r15
  const WCHAR *v51; // r9
  int v52; // eax
  int v53; // eax
  HANDLE v54; // rdx
  int v55; // eax
  int v56; // eax
  HANDLE v57; // rdx
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v59; // [rsp+60h] [rbp-A0h]
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v61; // [rsp+70h] [rbp-90h]
  __int64 v62; // [rsp+78h] [rbp-88h] BYREF
  WCHAR *v63; // [rsp+80h] [rbp-80h]
  __int16 v64; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v65[79]; // [rsp+92h] [rbp-6Eh] BYREF

  v59 = a2;
  v61 = a7;
  v63 = 0LL;
  v62 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a6);
  v18 = 0LL;
  if ( !IsUserDefaultLocale )
  {
    v20 = 1;
    LODWORD(Handle) = 1;
    goto LABEL_31;
  }
  CurrentNlsCache = GetCurrentNlsCache(v17, v16);
  if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v54 = Handle;
    }
    else
    {
      v54 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v54, 1);
    if ( Handle )
      NtClose(Handle);
  }
  v20 = *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( (_WORD)v20 == 0xFFFF )
    v20 = 0;
  LODWORD(Handle) = v20;
  if ( !(unsigned int)IsValidCalendar(v20) )
  {
    v20 = *(unsigned __int16 *)(*((_QWORD *)a6 + 6) + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a6 + 5) + 124LL) + 1));
    if ( !(unsigned int)IsValidCalendar(*(unsigned __int16 *)(*((_QWORD *)a6 + 6)
                                                            + 2LL
                                                            * (unsigned int)(*(_DWORD *)(*((_QWORD *)a6 + 5) + 124LL) + 1))) )
      v20 = 1;
    LODWORD(Handle) = v20;
  }
  if ( !a5 )
    goto LABEL_31;
  v23 = GetCurrentNlsCache(v22, v21);
  if ( *((_WORD *)v23 + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)v23 + 400) == 1 )
    goto LABEL_10;
  KeyHandle = 0LL;
  if ( (unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x20019u) )
  {
    v57 = KeyHandle;
  }
  else
  {
    v57 = 0LL;
    KeyHandle = 0LL;
  }
  NlsUpdateCacheInfo((_DWORD *)v23 + 6, v57, 1);
  v18 = 0LL;
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
LABEL_10:
    v18 = 0LL;
  }
  v24 = a6;
  v25 = 0LL;
  if ( v23[2] == a6 )
    v25 = (__int16 *)((char *)v23 + a5 + 24);
  if ( !v25 || *v25 == -1 )
    goto LABEL_22;
  v26 = &v64;
  v27 = (unsigned __int16)*v25 + 1LL;
  v28 = 80LL;
  do
  {
    if ( !v27 )
      break;
    if ( !*v25 )
      break;
    *v26++ = *v25++;
    --v27;
    --v28;
  }
  while ( v28 );
  v29 = v26 - 1;
  if ( v28 )
    v29 = v26;
  *v29 = 0;
  if ( !v28 )
LABEL_22:
    v64 = -1;
  if ( *((_WORD *)v23 + 842) != 3 )
  {
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
    v24 = a6;
    v18 = 0LL;
  }
  if ( v65[0] && v64 != -1 )
  {
    v63 = v65;
    if ( a11 )
    {
      if ( a8 )
        v30 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64))a1)(v65, v20, a12);
      else
        v30 = a1(v65, a12);
      v18 = 0LL;
      if ( !v30 )
        return 1LL;
    }
    else
    {
      if ( a9 )
      {
        if ( a10 == 1 )
          v43 = a1(v65, v20);
        else
          v43 = ((__int64 (__fastcall *)(WCHAR *))a1)(v65);
      }
      else
      {
        v43 = NlsDispatchAnsiEnumProc(*v24, (__int64 (__fastcall *)(PVOID))a1, v59, v65, 0LL, v20, 0, 0LL, a10);
      }
      if ( v43 != 1 )
        return 1LL;
      v18 = 0LL;
    }
  }
LABEL_31:
  v31 = a6;
  if ( a4 )
  {
    HIDWORD(v62) = *(_DWORD *)(a3 + *((_QWORD *)a6 + 5));
    v32 = (_WORD *)&v62 + 1;
    v33 = 1;
    WORD1(v62) = 1;
  }
  else
  {
    v32 = (_WORD *)(*((_QWORD *)a6 + 6) + 2LL * *(unsigned int *)(a3 + *((_QWORD *)a6 + 5)));
    v33 = *v32;
  }
  v34 = (unsigned int *)(v32 + 1);
  v35 = (unsigned int *)((char *)v32 + ((4LL * v33) | 2));
  while ( v34 < v35 )
  {
    v36 = (const WCHAR *)(*((_QWORD *)v31 + 6) + 2 * (*v34 + 1LL));
    if ( !v36 || v63 && (unsigned int)NlsStrEqualW(v63, v36) )
    {
      if ( v20 == 1 )
        goto LABEL_44;
      v37 = a10;
      if ( a10 != 1 )
        goto LABEL_44;
    }
    else
    {
      v37 = a10;
    }
    if ( a11 == (_DWORD)v18 )
    {
      if ( a9 == (_DWORD)v18 )
      {
        v55 = NlsDispatchAnsiEnumProc(
                *v31,
                (__int64 (__fastcall *)(PVOID))a1,
                v59,
                v36,
                v18,
                1u,
                (unsigned int)v18,
                (__int64)v18,
                v37);
      }
      else if ( v37 == 1 )
      {
        v55 = a1((WCHAR *)v36, 1LL);
      }
      else
      {
        v55 = ((__int64 (__fastcall *)(const WCHAR *))a1)(v36);
      }
      if ( v55 != 1 )
        return 1LL;
      v18 = 0LL;
    }
    else
    {
      if ( a8 == (_DWORD)v18 )
        v38 = a1((WCHAR *)v36, a12);
      else
        v38 = ((__int64 (__fastcall *)(const WCHAR *, __int64, __int64))a1)(v36, 1LL, a12);
      v18 = 0LL;
      if ( !v38 )
        return 1LL;
    }
    v31 = a6;
LABEL_44:
    ++v34;
  }
  if ( a8 != (_DWORD)v18 )
  {
    v39 = *((_QWORD *)v31 + 6);
    v40 = *(unsigned int *)(*((_QWORD *)v31 + 5) + 124LL);
    v41 = (_WORD *)(v39 + 2 * (v40 + 1));
    v42 = v39 + 2 * (v40 + *(unsigned __int16 *)(v39 + 2 * v40) + 1LL);
    while ( 1 )
    {
      if ( (unsigned __int64)v41 >= v42 )
        return 1LL;
      if ( *v41 != 1 )
        break;
LABEL_49:
      ++v41;
    }
    v45 = (unsigned __int16)*v41;
    Calendar = GetCalendar((__int64)v31, v45);
    v47 = 0LL;
    if ( !Calendar )
    {
LABEL_69:
      v31 = a6;
      goto LABEL_49;
    }
    v48 = (unsigned __int16 *)(qword_1803AFC90 + 2LL * *(unsigned int *)(Calendar + v61));
    v49 = (unsigned int *)(v48 + 1);
    v50 = (unsigned int *)((char *)v48 + ((4LL * *v48) | 2));
    while ( 1 )
    {
      if ( v49 >= v50 )
        goto LABEL_69;
      v51 = (const WCHAR *)(qword_1803AFC90 + 2 + 2LL * *v49);
      if ( *v51 == (_WORD)v47 || v63 && (unsigned int)NlsStrEqualW(v63, qword_1803AFC90 + 2 + 2LL * *v49) )
      {
        if ( (_DWORD)Handle == v45 )
          goto LABEL_68;
        v52 = a10;
        if ( a10 != 1 )
          goto LABEL_68;
      }
      else
      {
        v52 = a10;
      }
      if ( a11 == (_DWORD)v47 )
      {
        if ( a9 == (_DWORD)v47 )
        {
          v56 = NlsDispatchAnsiEnumProc(
                  *a6,
                  (__int64 (__fastcall *)(PVOID))a1,
                  v59,
                  v51,
                  v47,
                  v45,
                  (unsigned int)v47,
                  (__int64)v47,
                  v52);
        }
        else if ( v52 == 1 )
        {
          v56 = a1((WCHAR *)v51, v45);
        }
        else
        {
          v56 = ((__int64 (__fastcall *)(const WCHAR *))a1)(v51);
        }
        if ( v56 != 1 )
          return 1LL;
        v47 = 0LL;
      }
      else
      {
        v53 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64))a1)(v51, v45, a12);
        v47 = 0LL;
        if ( !v53 )
          return 1LL;
      }
LABEL_68:
      ++v49;
    }
  }
  return 1LL;
}
