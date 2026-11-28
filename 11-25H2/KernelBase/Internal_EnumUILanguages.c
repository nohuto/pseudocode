/*
 * XREFs of Internal_EnumUILanguages @ 0x180055C30
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B20 (EnumResourceLanguagesInternal.c)
 *     EnumUILanguagesW @ 0x18010B520 (EnumUILanguagesW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x180054FD0 (NlsDispatchAnsiEnumProc.c)
 *     SetupSystemLocaleHashNode @ 0x180056430 (SetupSystemLocaleHashNode.c)
 *     RtlStringCbCopyW @ 0x180056548 (RtlStringCbCopyW.c)
 *     NlsConvertIntegerToString @ 0x1800565C0 (NlsConvertIntegerToString.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800566F8 (NlsEnumUnicodeToAnsi.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     GetSystemDefaultUILanguage @ 0x1801010E0 (GetSystemDefaultUILanguage.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  unsigned int v5; // r13d
  int v9; // edi
  ULONG v10; // ecx
  PVOID *v12; // rbx
  __int64 v13; // rdi
  int v14; // ecx
  unsigned int v15; // ebx
  NTSTATUS v16; // eax
  unsigned int v17; // esi
  LANGID SystemDefaultUILanguage; // cx
  PWCH v19; // rcx
  int v20; // eax
  PVOID Heap; // r14
  unsigned int i; // ebx
  __int64 v23; // r13
  _WORD *v24; // r12
  __int64 v25; // r8
  PVOID v26; // rax
  __int64 v27; // r12
  PCWSTR *v28; // r12
  const WCHAR *v29; // rbx
  int v30; // eax
  unsigned __int16 v31; // ax
  const WCHAR *v32; // rbx
  UINT CodePageFromLocale; // eax
  PVOID v34; // rbx
  int v35; // edi
  UINT v36; // eax
  PVOID v37; // rbx
  int v38; // eax
  ULONG v39; // eax
  __int64 v40; // rdx
  LCID v41; // eax
  PWCH Buffer; // rcx
  int v43; // eax
  const WCHAR *v44; // r9
  __int64 v45; // rdx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+70h] [rbp-90h]
  DWORD Lcid; // [rsp+74h] [rbp-8Ch] BYREF
  _UNICODE_STRING String; // [rsp+78h] [rbp-88h] BYREF
  int v53; // [rsp+88h] [rbp-78h]
  int v54; // [rsp+8Ch] [rbp-74h]
  PVOID v55; // [rsp+90h] [rbp-70h]
  __int128 v56; // [rsp+98h] [rbp-68h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h]
  WCHAR v58[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v59[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v60[176]; // [rsp+370h] [rbp+270h] BYREF

  v54 = a4;
  v57 = a3;
  LanguageId = 0;
  v48 = 0;
  Lcid = 0;
  v5 = 1;
  v53 = 1;
  v49 = 0LL;
  String = 0LL;
  v56 = 0LL;
  if ( !a1 )
  {
    v10 = 87;
    goto LABEL_7;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v9 = a2 & 0xC, v9 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v10 = 1004;
LABEL_7:
    SetLastError_0(v10);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  v14 = a2 | 4;
  if ( v9 )
    v14 = a2;
  LODWORD(v13) = 0;
  v15 = v14 | 0x20;
  if ( (v14 & 0x70) != 0 )
    v15 = v14;
  if ( (v15 & 0x80u) == 0 )
    v16 = RtlpCreateProcessRegistryInfo(&v49);
  else
    v16 = RtlpInitializeLangRegistryInfo(&v49);
  if ( v16 < 0 )
  {
    v10 = RtlNtStatusToDosError(v16);
    goto LABEL_7;
  }
  v17 = v15;
  if ( (v15 & 0x40) != 0 )
  {
    P = 0LL;
    v30 = RtlpLoadMachineUIByPolicy(0LL, v49, &P);
    if ( P )
    {
      if ( !v30 )
        goto LABEL_96;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v49, &P) )
      goto LABEL_58;
    if ( !P )
    {
LABEL_60:
      LOBYTE(v17) = v15;
      if ( (_BYTE)v13 == 1 )
        goto LABEL_14;
      v17 = v15 | 0x20;
      LODWORD(v13) = 0;
      goto LABEL_26;
    }
LABEL_96:
    LOBYTE(v13) = 1;
    v40 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v41 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v49 + 24) + 16LL) + v40 + 4);
    LanguageId = v41;
    if ( (_WORD)v41 )
    {
      if ( (v15 & 4) != 0 )
      {
        if ( (_WORD)v41 == 5120 )
        {
          LOWORD(v41) = 4096;
          LanguageId = 4096;
        }
        if ( (unsigned int)NlsConvertIntegerToString((unsigned __int16)v41, 16, 4, (unsigned int)v58, 260) )
          goto LABEL_58;
        if ( a4 )
        {
          Buffer = v58;
LABEL_104:
          v43 = a1(Buffer, a3);
          goto LABEL_107;
        }
        v44 = v58;
        goto LABEL_106;
      }
      if ( (_WORD)v41 == 4096 )
      {
        v45 = *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v49 + 24) + 16LL) + v40 + 6);
        if ( (__int16)v45 > 0 )
        {
          RtlInitUnicodeString(
            &String,
            (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 24LL)
                   + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 16LL) + 2 * v45)));
LABEL_112:
          if ( a4 )
          {
            Buffer = String.Buffer;
            goto LABEL_104;
          }
          v44 = String.Buffer;
LABEL_106:
          v43 = NlsDispatchAnsiEnumProc(
                  *(unsigned int *)gpSysLocHashN,
                  (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
                  v15,
                  v44,
                  0LL,
                  0,
                  0,
                  a3,
                  4);
LABEL_107:
          if ( v43 != 1 )
            return v5;
        }
      }
      else
      {
        String.Buffer = (PWCH)v59;
        String.MaximumLength = 170;
        if ( RtlLCIDToCultureName(v41, &String) )
          goto LABEL_112;
      }
    }
LABEL_58:
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_60;
  }
LABEL_26:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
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
    if ( (v17 & 4) != 0 )
    {
      if ( !(unsigned int)NlsConvertIntegerToString(SystemDefaultUILanguage, 16, 4, (unsigned int)v58, 260) )
      {
        if ( !a4 )
        {
          v20 = NlsDispatchAnsiEnumProc(
                  *(unsigned int *)gpSysLocHashN,
                  (__int64 (__fastcall *)(_QWORD, _QWORD))a1,
                  v17,
                  v58,
                  0LL,
                  0,
                  0,
                  a3,
                  4);
LABEL_34:
          if ( v20 != 1 )
            return v5;
          goto LABEL_35;
        }
        v19 = v58;
LABEL_33:
        v20 = a1(v19, a3);
        goto LABEL_34;
      }
    }
    else
    {
      String.Buffer = (PWCH)v59;
      String.MaximumLength = 170;
      if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
      {
        if ( !a4 )
        {
          v32 = String.Buffer;
          P = 0LL;
          CodePageFromLocale = NlsGetCodePageFromLocale(*(unsigned int *)gpSysLocHashN, v17);
          if ( !CodePageFromLocale || !(unsigned int)NlsEnumUnicodeToAnsi(CodePageFromLocale, v32) )
            return v5;
          v34 = P;
          v35 = a1((PWCH)P, a3);
          if ( v34 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          if ( v35 != 1 )
            return v5;
          LODWORD(v13) = 0;
          goto LABEL_35;
        }
        v19 = String.Buffer;
        goto LABEL_33;
      }
    }
  }
  v58[0] = 0;
LABEL_35:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v49 + 24) + 6LL));
  if ( !Heap )
  {
    v39 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v39);
    v5 = 0;
    goto LABEL_14;
  }
  for ( i = 0; ; ++i )
  {
    v23 = v49;
    LODWORD(P) = v13;
    if ( i >= *(unsigned __int16 *)(*(_QWORD *)(v49 + 24) + 6LL) )
    {
      qsort(Heap, (unsigned int)v13, 8uLL, QsortStringcompareFunc);
      v50 = 0;
      if ( !(_DWORD)v13 )
        goto LABEL_13;
      v28 = (PCWSTR *)Heap;
      while ( 1 )
      {
        v29 = *v28;
        if ( (v17 & 4) != 0 )
        {
          RtlInitUnicodeString(&String, *v28);
          if ( !RtlCultureNameToLCID(&String, &Lcid) )
            goto LABEL_52;
          v31 = Lcid;
          if ( Lcid == 5120 )
          {
            v31 = 4096;
            Lcid = 4096;
          }
          if ( (unsigned int)NlsConvertIntegerToString(v31, 16, 4, (unsigned int)v58, 260) )
            goto LABEL_52;
          v29 = v58;
        }
        if ( v54 )
        {
          if ( (unsigned int)a1((PWCH)v29, v57) != 1 )
            goto LABEL_9;
        }
        else
        {
          v55 = 0LL;
          v36 = NlsGetCodePageFromLocale(*(unsigned int *)gpSysLocHashN, v17);
          if ( !v36 || !(unsigned int)NlsEnumUnicodeToAnsi(v36, v29) )
            goto LABEL_9;
          v37 = v55;
          v38 = a1((PWCH)v55, v57);
          LODWORD(P) = v38;
          if ( v37 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v55);
            v38 = (int)P;
          }
          if ( v38 != 1 )
            goto LABEL_9;
        }
LABEL_52:
        ++v28;
        if ( ++v50 >= (unsigned int)v13 )
          goto LABEL_9;
      }
    }
    memset_0(v60, 0, 0xAAuLL);
    v24 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 24) + 16LL) + 28LL * i);
    *((_QWORD *)&v56 + 1) = v60;
    v50 = v17 & 0x10;
    WORD1(v56) = 170;
    if ( ((v50 != 0 ? 34848 : 2080) & (unsigned __int16)*v24) != 0
      && (*v24 & 0x1000) == 0
      && (RtlpGetNameFromLangInfoNode(v23, v24, &v56) & 0xC0000000) != 0xC0000000
      && (RtlpGetLCIDFromLangInfoNode(v49, v24, &v48) & 0xC0000000) != 0xC0000000 )
    {
      LOBYTE(v25) = v50 == 0;
      if ( (RtlpIsQualifiedLanguage(v49, v24, v25) & 0xC0000000) != 0xC0000000 && LanguageId != v48 )
        break;
    }
LABEL_46:
    ;
  }
  v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)v56 + 2LL);
  v27 = (unsigned int)v13;
  *((_QWORD *)Heap + (unsigned int)v13) = v26;
  if ( v26 )
  {
    LODWORD(v13) = v13 + 1;
    if ( (int)RtlStringCbCopyW(v26, (unsigned __int16)v56 + 2LL, *((_QWORD *)&v56 + 1)) < 0 )
    {
      LODWORD(v13) = (_DWORD)P;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)Heap + v27));
      *((_QWORD *)Heap + v27) = 0LL;
    }
    goto LABEL_46;
  }
  SetLastError_0(8u);
  v53 = 0;
  if ( (_DWORD)v13 )
  {
LABEL_9:
    v12 = (PVOID *)Heap;
    v13 = (unsigned int)v13;
    do
    {
      if ( *v12 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v12);
        *v12 = 0LL;
      }
      ++v12;
      --v13;
    }
    while ( v13 );
  }
LABEL_13:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  v5 = v53;
LABEL_14:
  if ( (v17 & 0x80u) != 0 && v49 )
    RtlpMuiFreeLangRegistryInfo();
  return v5;
}
