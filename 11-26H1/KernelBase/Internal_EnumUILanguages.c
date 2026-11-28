/*
 * XREFs of Internal_EnumUILanguages @ 0x18007FE00
 * Callers:
 *     EnumUILanguagesW @ 0x18007FDE0 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 *     RtlStringCbCopyW @ 0x18008091C (RtlStringCbCopyW.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     NlsEnumUnicodeToAnsi @ 0x180080AB8 (NlsEnumUnicodeToAnsi.c)
 *     GetSystemDefaultUILanguage @ 0x180080B90 (GetSystemDefaultUILanguage.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PVOID, __int64), int a2, __int64 a3, int a4)
{
  int v4; // r14d
  int v8; // edi
  ULONG v9; // ecx
  unsigned int v11; // r13d
  unsigned int v12; // r13d
  unsigned int i; // edi
  void *v14; // r8
  int v15; // ecx
  unsigned int v16; // ebx
  NTSTATUS v17; // eax
  int v18; // eax
  char v19; // di
  LANGID SystemDefaultUILanguage; // cx
  int v21; // edi
  WCHAR *v22; // rcx
  bool v23; // zf
  PVOID Heap; // rsi
  unsigned int v25; // r14d
  unsigned int v26; // r13d
  __int64 v27; // r15
  __int64 v28; // r15
  _WORD *v29; // r15
  __int64 v30; // r8
  PVOID v31; // rax
  WCHAR *v32; // r15
  int v33; // eax
  unsigned __int16 v34; // ax
  __int64 v35; // rdx
  LCID v36; // eax
  UINT CodePageFromLocale; // eax
  PVOID v38; // rdi
  int v39; // r14d
  const WCHAR *v40; // r14
  UINT v41; // eax
  __int64 v42; // rdx
  PVOID v43; // rsi
  int v44; // r14d
  __int64 v45; // rdx
  WCHAR *Buffer; // rcx
  int v47; // eax
  UINT v48; // eax
  PVOID v49; // r15
  UINT v50; // eax
  __int64 v51; // rdx
  PVOID v52; // rsi
  int v53; // r14d
  ULONG v54; // eax
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v58; // [rsp+68h] [rbp-98h] BYREF
  PVOID v59; // [rsp+70h] [rbp-90h]
  DWORD Lcid; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+7Ch] [rbp-84h]
  _UNICODE_STRING String; // [rsp+80h] [rbp-80h] BYREF
  int v63; // [rsp+90h] [rbp-70h]
  __int128 v64; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h]
  WCHAR WideCharStr[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v67[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v68[176]; // [rsp+370h] [rbp+270h] BYREF

  v63 = a4;
  v65 = a3;
  LanguageId = 0;
  v58 = 0;
  v4 = a4;
  Lcid = 0;
  v57 = 0LL;
  String = 0LL;
  v64 = 0LL;
  if ( !a1 )
  {
    v9 = 87;
    goto LABEL_7;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v8 = a2 & 0xC, v8 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v9 = 1004;
LABEL_7:
    SetLastError_0(v9);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  v15 = a2 | 4;
  if ( v8 )
    v15 = a2;
  v16 = v15 | 0x20;
  if ( (v15 & 0x70) != 0 )
    v16 = v15;
  if ( (v16 & 0x80u) == 0 )
    v17 = RtlpCreateProcessRegistryInfo(&v57);
  else
    v17 = RtlpInitializeLangRegistryInfo(&v57);
  if ( v17 < 0 )
  {
    v9 = RtlNtStatusToDosError(v17);
    goto LABEL_7;
  }
  v12 = 1;
  v61 = 1;
  if ( (v16 & 0x40) != 0 )
  {
    P = 0LL;
    v18 = RtlpLoadMachineUIByPolicy(0LL, v57, &P);
    if ( P )
    {
      if ( !v18 )
        goto LABEL_76;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
    v19 = 0;
    if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v57, &P) )
      goto LABEL_32;
    if ( !P )
    {
LABEL_35:
      v16 |= 0x20u;
      goto LABEL_36;
    }
LABEL_76:
    v19 = 1;
    v35 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v36 = *(unsigned __int16 *)(v35 + *(_QWORD *)(*(_QWORD *)(v57 + 24) + 16LL) + 4);
    LanguageId = v36;
    if ( !(_WORD)v36 )
      goto LABEL_32;
    if ( (v16 & 4) != 0 )
    {
      if ( (_WORD)v36 == 5120 )
      {
        LOWORD(v36) = 4096;
        LanguageId = 4096;
      }
      if ( !(unsigned int)NlsConvertIntegerToString((unsigned __int16)v36, 16, 4, (unsigned int)WideCharStr, 260) )
      {
        if ( !v4 )
        {
          v59 = 0LL;
          CodePageFromLocale = NlsGetCodePageFromLocale(*(unsigned int *)gpSysLocHashN, v16);
          if ( !CodePageFromLocale || !(unsigned int)NlsEnumUnicodeToAnsi(CodePageFromLocale, WideCharStr) )
            return v12;
          v38 = v59;
          v39 = a1(v59, a3);
          if ( v38 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
          v19 = 1;
          if ( v39 != 1 )
            return v12;
          v4 = v63;
          goto LABEL_32;
        }
        Buffer = WideCharStr;
        goto LABEL_103;
      }
LABEL_32:
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v19 == 1 )
        goto LABEL_16;
      goto LABEL_35;
    }
    if ( (_WORD)v36 == 4096 )
    {
      v45 = *(__int16 *)(v35 + *(_QWORD *)(*(_QWORD *)(v57 + 24) + 16LL) + 6);
      if ( (__int16)v45 <= 0 )
        goto LABEL_32;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v57 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v57 + 32) + 16LL) + 2 * v45)));
    }
    else
    {
      String.Buffer = (PWCH)v67;
      String.MaximumLength = 170;
      if ( !RtlLCIDToCultureName(v36, &String) )
        goto LABEL_32;
    }
    if ( !v4 )
    {
      v47 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v16, String.Buffer, 0LL, 0, 0, a3, 4);
LABEL_104:
      if ( v47 != 1 )
        return v12;
      goto LABEL_32;
    }
    Buffer = String.Buffer;
LABEL_103:
    v47 = a1(Buffer, a3);
    goto LABEL_104;
  }
LABEL_36:
  if ( (unsigned int)NtQueryInstallUILanguage(&LanguageId) >> 30 == 3 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) != 0 )
  {
    v21 = v16 & 4;
    if ( (v16 & 4) != 0 )
    {
      if ( !(unsigned int)NlsConvertIntegerToString(SystemDefaultUILanguage, 16, 4, (unsigned int)WideCharStr, 260) )
      {
        if ( !v4 )
        {
          v59 = 0LL;
          v50 = NlsGetCodePageFromLocale(*(unsigned int *)gpSysLocHashN, v16);
          if ( !v50 || !(unsigned int)NlsEnumUnicodeToAnsi(v50, WideCharStr) )
            return v12;
          v51 = a3;
          v52 = v59;
          v53 = a1(v59, v51);
          if ( v52 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v52);
          v23 = v53 == 1;
          goto LABEL_44;
        }
        v22 = WideCharStr;
LABEL_43:
        v23 = (unsigned int)a1(v22, a3) == 1;
LABEL_44:
        if ( !v23 )
          return v12;
        goto LABEL_45;
      }
    }
    else
    {
      String.Buffer = (PWCH)v67;
      String.MaximumLength = 170;
      if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
      {
        if ( !v4 )
        {
          v40 = String.Buffer;
          v59 = 0LL;
          v41 = NlsGetCodePageFromLocale(*(unsigned int *)gpSysLocHashN, v16);
          if ( !v41 || !(unsigned int)NlsEnumUnicodeToAnsi(v41, v40) )
            return v12;
          v42 = a3;
          v43 = v59;
          v44 = a1(v59, v42);
          if ( v43 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
          if ( v44 != 1 )
            return v12;
          goto LABEL_45;
        }
        v22 = String.Buffer;
        goto LABEL_43;
      }
    }
  }
  else
  {
    v21 = v16 & 4;
  }
  WideCharStr[0] = 0;
LABEL_45:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v57 + 24) + 6LL));
  if ( !Heap )
  {
    v54 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v54);
    v12 = 0;
    goto LABEL_16;
  }
  v25 = 0;
  v26 = 0;
  LODWORD(P) = v16 & 0x10;
  while ( 1 )
  {
    v27 = *(_QWORD *)(v57 + 24);
    if ( v26 >= *(unsigned __int16 *)(v27 + 6) )
    {
      qsort(Heap, v25, 8uLL, QsortStringcompareFunc);
      v11 = 0;
      if ( !v25 )
      {
LABEL_9:
        v12 = 1;
        goto LABEL_10;
      }
      while ( 1 )
      {
        v32 = (WCHAR *)*((_QWORD *)Heap + v11);
        if ( v21 )
        {
          RtlInitUnicodeString(&String, *((PCWSTR *)Heap + v11));
          if ( !RtlCultureNameToLCID(&String, &Lcid) )
            goto LABEL_68;
          v34 = Lcid;
          if ( Lcid == 5120 )
          {
            v34 = 4096;
            Lcid = 4096;
          }
          if ( (unsigned int)NlsConvertIntegerToString(v34, 16, 4, (unsigned int)WideCharStr, 260) )
            goto LABEL_68;
          v32 = WideCharStr;
        }
        if ( v63 )
        {
          v33 = a1(v32, v65);
        }
        else
        {
          v59 = 0LL;
          v48 = NlsGetCodePageFromLocale(*(unsigned int *)gpSysLocHashN, v16);
          if ( !v48 || !(unsigned int)NlsEnumUnicodeToAnsi(v48, v32) )
          {
LABEL_69:
            v12 = v61;
            goto LABEL_11;
          }
          v49 = v59;
          v33 = a1(v59, v65);
          LODWORD(P) = v33;
          if ( v49 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
            v33 = (int)P;
          }
        }
        if ( v33 != 1 )
          goto LABEL_9;
LABEL_68:
        if ( ++v11 >= v25 )
          goto LABEL_69;
      }
    }
    memset_0(v68, 0, 0xAAuLL);
    v28 = *(_QWORD *)(v27 + 16);
    *((_QWORD *)&v64 + 1) = v68;
    v29 = (_WORD *)(28LL * v26 + v28);
    WORD1(v64) = 170;
    if ( ((unsigned __int16)*v29 & ((_DWORD)P != 0 ? 34848 : 2080)) != 0
      && (*v29 & 0x1000) == 0
      && (unsigned int)RtlpGetNameFromLangInfoNode(v57, v29, &v64) >> 30 != 3
      && (unsigned int)RtlpGetLCIDFromLangInfoNode(v57, v29, &v58) >> 30 != 3 )
    {
      LOBYTE(v30) = (_DWORD)P == 0;
      if ( (unsigned int)RtlpIsQualifiedLanguage(v57, v29, v30) >> 30 != 3 && LanguageId != v58 )
        break;
    }
LABEL_56:
    ++v26;
  }
  v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)v64 + 2LL);
  *((_QWORD *)Heap + v25) = v31;
  if ( v31 )
  {
    if ( (int)RtlStringCbCopyW(v31, (unsigned __int16)v64 + 2LL, *((_QWORD *)&v64 + 1)) < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)Heap + v25));
      *((_QWORD *)Heap + v25) = 0LL;
    }
    else
    {
      ++v25;
    }
    goto LABEL_56;
  }
  SetLastError_0(8u);
  v12 = 0;
LABEL_10:
  if ( v25 )
  {
LABEL_11:
    for ( i = 0; i < v25; ++i )
    {
      v14 = (void *)*((_QWORD *)Heap + i);
      if ( v14 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        *((_QWORD *)Heap + i) = 0LL;
      }
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_16:
  if ( (v16 & 0x80u) != 0 && v57 )
    RtlpMuiFreeLangRegistryInfo();
  return v12;
}
