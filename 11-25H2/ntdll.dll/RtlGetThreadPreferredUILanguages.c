/*
 * XREFs of RtlGetThreadPreferredUILanguages
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetFileMUIPath
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     __security_check_cookie
 *     InitializeTEBUserLangList
 *     LdrpMergeLangFallbackLists
 *     memmove
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlIntegerToUnicode
 *     RtlLCIDToCultureName
 *     RtlLeaveCriticalSection
 *     RtlpAddNeutralsToMergedList
 *     RtlpComputeLangListCheckSum
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitMuiCriticalSection
 *     RtlpLangNameInMultiSzString_Size
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlUpdateProcessRegistryInfo
 *     wcslen
 */

NTSTATUS RtlGetThreadPreferredUILanguages(
        ULONG Flags,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  PVOID v4; // rbx
  PZZWSTR v6; // r13
  ULONG v7; // r14d
  __int64 v8; // r15
  bool v9; // di
  NTSTATUS RegistryInfo; // ebx
  NTSTATUS v11; // esi
  unsigned __int16 *MergedPrefLanguages; // rdi
  char v13; // r9
  unsigned int v14; // r13d
  ULONG v15; // ecx
  ULONG v16; // edx
  unsigned __int16 v17; // r12
  int v18; // r14d
  __int128 *v19; // r15
  unsigned __int16 *v20; // rdx
  int v21; // ecx
  DWORD v22; // r15d
  signed int v23; // eax
  size_t v24; // rdx
  unsigned int v25; // r15d
  wchar_t *v26; // r8
  __int64 v27; // r13
  int v29; // ecx
  wchar_t *Heap; // rax
  wchar_t *v31; // rbx
  __int64 v32; // rcx
  LCID v33; // ecx
  void *Buffer; // rax
  size_t Length; // rdx
  unsigned int v36; // r15d
  ULONG v37; // edx
  unsigned __int16 *v38; // rax
  int v39; // eax
  _BYTE *v40; // r15
  char v41; // cl
  NTSTATUS v42; // eax
  unsigned __int16 *v43; // rcx
  NTSTATUS v44; // eax
  __int64 v45; // rax
  bool v46; // zf
  __int64 *v47; // r15
  __int64 v48; // rax
  wchar_t *v49; // rcx
  size_t v50; // rax
  char v51; // [rsp+50h] [rbp-B0h] BYREF
  char v52; // [rsp+51h] [rbp-AFh]
  bool v53; // [rsp+52h] [rbp-AEh]
  DWORD Lcid; // [rsp+54h] [rbp-ACh] BYREF
  PVOID v55; // [rsp+58h] [rbp-A8h] BYREF
  char v56; // [rsp+60h] [rbp-A0h]
  unsigned int v57; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 *v58; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *String1; // [rsp+70h] [rbp-90h]
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING v61; // [rsp+80h] [rbp-80h] BYREF
  ULONG v62; // [rsp+90h] [rbp-70h]
  unsigned int v63; // [rsp+94h] [rbp-6Ch]
  size_t v64; // [rsp+98h] [rbp-68h]
  void *PreferredLanguages; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  ULONG v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  PVOID BaseAddress; // [rsp+C0h] [rbp-40h]
  PULONG v70; // [rsp+C8h] [rbp-38h]
  PULONG v71; // [rsp+D0h] [rbp-30h]
  __int128 v72; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v73; // [rsp+E8h] [rbp-18h]
  int v74; // [rsp+F0h] [rbp-10h]
  wchar_t String[4]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v76; // [rsp+100h] [rbp+0h]

  v70 = ReturnLength;
  String1 = Languages;
  v71 = NumberOfLanguages;
  v67 = 0;
  v4 = 0LL;
  v63 = 0;
  PreferredLanguages = 0LL;
  v6 = Languages;
  v66 = 0LL;
  v7 = Flags;
  BaseAddress = 0LL;
  v8 = 0LL;
  v52 = 0;
  v56 = 0;
  v68 = 0LL;
  v9 = (Flags & 0x30) == 48;
  v53 = v9;
  if ( ReturnLength )
  {
    v67 = *ReturnLength;
  }
  if ( (Flags & 0xFFFEFC83) != 0 )
  {
    goto LABEL_118;
  }
  if ( (Flags & 0xC) != 0 )
  {
    if ( (Flags & 0xC) == 0xC )
    {
      goto LABEL_118;
    }
  }
  else
  {
    v7 = Flags | 8;
  }
  if ( (v7 & 0x10000) != 0 )
  {
    if ( (v7 & 0x40) == 0 && (v7 & 0x30) == 0 )
    {
      v7 |= 0x30u;
      goto LABEL_7;
    }
LABEL_118:
    v11 = STATUS_INVALID_PARAMETER;
LABEL_113:
    if ( v6 && v67 )
    {
      if ( v67 == 1 )
      {
        *v6 = 0;
      }
      else
      {
        *(_DWORD *)v6 = 0;
      }
    }
LABEL_77:
    if ( v56 && v4 )
    {
      RtlpMuiFreeLangRegistryInfo(v4);
    }
    if ( BaseAddress )
    {
      if ( (*((_BYTE *)BaseAddress + 40) & 0x40) == 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      }
    }
    return v11;
  }
LABEL_7:
  if ( (v7 & 0x40) != 0 && (v7 & 0x30) != 0 )
  {
    goto LABEL_118;
  }
  if ( (v7 & 0x70) == 0 )
  {
    v7 |= 0x20u;
  }
  if ( !ReturnLength )
  {
    goto LABEL_118;
  }
  if ( *ReturnLength && !Languages )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v7 & 0x300) == 0x300 )
  {
    goto LABEL_118;
  }
  v4 = g_RegInfo;
  if ( g_RegInfo )
  {
LABEL_19:
    v55 = v4;
    if ( v9 && *((_DWORD *)v4 + 3) != SharedUserData.LangGenerationCount && (int)RtlUpdateProcessRegistryInfo() >= 0 )
    {
      v55 = 0LL;
      v11 = RtlpCreateProcessRegistryInfo(&v55);
      if ( v11 < 0 )
      {
        goto LABEL_112;
      }
      v4 = v55;
    }
    if ( (v7 & 0x10000) == 0 )
    {
      if ( NtCurrentTeb()->PreferredLanguages )
      {
        PreferredLanguages = NtCurrentTeb()->PreferredLanguages;
      }
      v4 = v55;
LABEL_25:
      if ( (v7 & 0x40) == 0 )
      {
        v11 = InitializeTEBUserLangList(0, (__int64)v4);
        if ( v11 < 0 )
        {
          goto LABEL_113;
        }
        v66 = *(_QWORD *)NtCurrentTeb()->UserPrefLanguages;
        v4 = v55;
        v68 = *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1)
            ? *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1)
            : *((_QWORD *)v55 + 6);
        v11 = RtlpSetProcUserMachineLangList((__int64)v55, 0);
        if ( v11 < 0 )
        {
          goto LABEL_113;
        }
        v8 = *((_QWORD *)v4 + 7);
      }
      if ( NtCurrentTeb()->MergedPrefLanguages )
      {
        v52 = 1;
        if ( v9 )
        {
          if ( *((char *)NtCurrentTeb()->MergedPrefLanguages + 40) >= 0
            && NtCurrentTeb()->MuiGeneration == *((_DWORD *)v55 + 4) )
          {
            v4 = v55;
            MergedPrefLanguages = (unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages;
            v58 = MergedPrefLanguages;
LABEL_36:
            v13 = 0;
            v51 = 0;
            v14 = 0;
            v11 = 0;
            if ( !MergedPrefLanguages )
            {
              v6 = String1;
              if ( String1 )
              {
                if ( *ReturnLength < 2 )
                {
                  v11 = STATUS_BUFFER_TOO_SMALL;
                }
                else
                {
                  *(_DWORD *)String1 = 0;
                }
              }
              *ReturnLength = 2;
              goto LABEL_71;
            }
            v15 = 0;
            v16 = *ReturnLength;
            v17 = 0;
            v62 = 0;
            v57 = v16;
            if ( !MergedPrefLanguages[2] )
            {
              goto LABEL_64;
            }
            v18 = v7 & 4;
            while ( 1 )
            {
              v72 = 0LL;
              v19 = 0LL;
              v20 = (unsigned __int16 *)(*((_QWORD *)MergedPrefLanguages + 3) + 6LL * v17);
              v73 = 0LL;
              v74 = 0;
              if ( v20 )
              {
                break;
              }
LABEL_62:
              if ( ++v17 >= MergedPrefLanguages[2] )
              {
                MergedPrefLanguages = v58;
                v15 = v62;
                v16 = v57;
                v13 = v51;
LABEL_64:
                v26 = String1;
                if ( String1 )
                {
                  if ( v14 >= v16 )
                  {
                    v13 = 1;
                  }
                  else
                  {
                    String1[v14] = 0;
                  }
                }
                v27 = v14 + 1;
                if ( !v15 )
                {
                  if ( v26 )
                  {
                    if ( (unsigned int)v27 >= v16 )
                    {
                      v13 = 1;
                    }
                    else
                    {
                      v26[v27] = 0;
                    }
                  }
                  LODWORD(v27) = v27 + 1;
                }
                v11 = v13 != 0 ? 0xC0000023 : 0;
                *v70 = v27;
                if ( v71 )
                {
                  *v71 = v15;
                }
                v6 = v26;
LABEL_71:
                if ( ((int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_TOO_SMALL) && v53 )
                {
                  if ( !MergedPrefLanguages[22] )
                  {
                    RtlpComputeLangListCheckSum((__int64)MergedPrefLanguages);
                  }
                  if ( v52 )
                  {
LABEL_76:
                    if ( v11 >= 0 )
                    {
                      goto LABEL_77;
                    }
                    goto LABEL_113;
                  }
                  if ( (MergedPrefLanguages[20] & 0x40) != 0 )
                  {
                    NtCurrentTeb()->MergedPrefLanguages = v58;
                    v4 = v55;
                    NtCurrentTeb()->MuiGeneration = v63;
                    goto LABEL_76;
                  }
                  RtlpMUIRegPatchLicenseInfortmation((__int64)MergedPrefLanguages);
                  if ( !PreferredLanguages && (*(_BYTE *)(v66 + 40) & 0x40) != 0 && v68 == *((_QWORD *)v4 + 6) )
                  {
                    RtlpSetProcMergedLangList((__int64)v4, (__int64)MergedPrefLanguages);
                  }
                  NtCurrentTeb()->MergedPrefLanguages = v58;
                  NtCurrentTeb()->MuiGeneration = v63;
LABEL_144:
                  v4 = v55;
                  goto LABEL_76;
                }
LABEL_136:
                if ( !MergedPrefLanguages )
                {
                  goto LABEL_76;
                }
                v43 = v58;
                if ( v58 == NtCurrentTeb()->MergedPrefLanguages )
                {
                  v43 = v58;
                  NtCurrentTeb()->MergedPrefLanguages = 0LL;
                }
                RtlpMuiRegFreeLanguageList(v43);
                goto LABEL_144;
              }
            }
            v21 = *v20;
            if ( v21 == 1 )
            {
              WORD2(v72) = v20[2];
LABEL_42:
              v19 = &v72;
              goto LABEL_43;
            }
            v29 = v21 - 2;
            if ( v29 )
            {
              if ( v29 == 1 )
              {
                WORD3(v72) = v20[2];
                goto LABEL_42;
              }
            }
            else
            {
              v19 = (__int128 *)(*(_QWORD *)(*((_QWORD *)v4 + 3) + 16LL) + 28LL * (__int16)v20[2]);
            }
LABEL_43:
            Lcid = 0;
            v61 = 0LL;
            if ( v18 )
            {
              *(_QWORD *)String = 0LL;
              v76 = 0;
              if ( v19 )
              {
                if ( *((_WORD *)v19 + 2) )
                {
                  v22 = *((unsigned __int16 *)v19 + 2);
LABEL_47:
                  v23 = RtlIntegerToUnicode(v22, 0x10u, -4, (char *)String);
                  Lcid = v23;
                  if ( v23 < 0 )
                  {
                    goto LABEL_207;
                  }
                  *(_QWORD *)&v61.Length = 0LL;
                  v61.Buffer = String;
                  v24 = 2 * wcslen(String);
                  if ( v24 >= 0xFFFE )
                  {
                    v24 = 65532LL;
                  }
                  Src = (void *)v24;
                  v61.MaximumLength = v24 + 2;
                  if ( v22 == 4096 || !v14 || v14 > v57 )
                  {
LABEL_55:
                    LODWORD(v64) = v14 + ((unsigned __int16)v24 >> 1);
                    v25 = v64 + 1;
                    if ( String1 && v14 < v25 )
                    {
                      if ( v25 < v57 )
                      {
                        memmove(&String1[v14], String, (unsigned __int16)v24);
                        String1[(unsigned int)v64] = 0;
LABEL_59:
                        v23 = Lcid;
                        v14 = v25;
                        goto LABEL_60;
                      }
                    }
                    else if ( v25 < v57 || !String1 )
                    {
                      goto LABEL_59;
                    }
                    Lcid = -1073741789;
                    goto LABEL_59;
                  }
                  if ( !RtlpLangNameInMultiSzString_Size(String1, String, v14) )
                  {
                    LOWORD(v24) = (_WORD)Src;
                    goto LABEL_55;
                  }
                  goto LABEL_110;
                }
                v48 = *((__int16 *)v19 + 3);
                if ( (__int16)v48 > 0 )
                {
                  v49 = (wchar_t *)(*(_QWORD *)(*((_QWORD *)v4 + 4) + 24LL)
                                  + 2LL * *(__int16 *)(*(_QWORD *)(*((_QWORD *)v4 + 4) + 16LL) + 2 * v48));
                  v61.Buffer = v49;
                  if ( v49 )
                  {
                    v50 = 2 * wcslen(v49);
                    if ( v50 >= 0xFFFE )
                    {
                      LOWORD(v50) = -4;
                    }
                    v61.Length = v50;
                    v61.MaximumLength = v50 + 2;
                  }
                  if ( RtlCultureNameToLCID(&v61, &Lcid) )
                  {
                    v22 = Lcid;
                    goto LABEL_47;
                  }
                  goto LABEL_148;
                }
                v23 = -1073741595;
LABEL_60:
                if ( v23 >= 0 )
                {
LABEL_61:
                  ++v62;
                  goto LABEL_62;
                }
LABEL_207:
                if ( v23 != -1073741789 )
                {
                  goto LABEL_62;
                }
                v51 = 1;
                goto LABEL_61;
              }
LABEL_148:
              v23 = -1073741811;
              goto LABEL_60;
            }
            if ( !v19 )
            {
              goto LABEL_148;
            }
            Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
            v31 = Heap;
            if ( !Heap )
            {
              v4 = v55;
              Lcid = -1073741801;
              v23 = -1073741801;
              goto LABEL_60;
            }
            v32 = *((__int16 *)v19 + 3);
            if ( (__int16)v32 > 0 )
            {
              Buffer = (void *)(*(_QWORD *)(*((_QWORD *)v55 + 4) + 24LL)
                              + 2LL * *(__int16 *)(*(_QWORD *)(*((_QWORD *)v55 + 4) + 16LL) + 2 * v32));
              Src = Buffer;
              if ( Buffer )
              {
                Length = 2 * wcslen((const wchar_t *)Buffer);
                if ( Length >= 0xFFFE )
                {
                  Length = 65532LL;
                }
                Buffer = Src;
                v61.MaximumLength = Length + 2;
LABEL_97:
                v64 = Length;
                if ( v14 && v14 <= v57 )
                {
                  if ( RtlpLangNameInMultiSzString_Size(String1, (wchar_t *)Buffer, v14) )
                  {
LABEL_109:
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
                    v4 = v55;
LABEL_110:
                    v23 = Lcid;
                    goto LABEL_60;
                  }
                  LOWORD(Length) = v64;
                }
                LODWORD(v64) = v14 + ((unsigned __int16)Length >> 1);
                v36 = v64 + 1;
                if ( String1 && v14 < v36 )
                {
                  if ( v36 < v57 )
                  {
                    memmove(&String1[v14], Src, (unsigned __int16)Length);
                    String1[(unsigned int)v64] = 0;
                    goto LABEL_108;
                  }
                }
                else if ( v36 < v57 || !String1 )
                {
                  goto LABEL_108;
                }
                Lcid = -1073741789;
LABEL_108:
                v14 = v36;
                goto LABEL_109;
              }
            }
            else
            {
              v33 = *((unsigned __int16 *)v19 + 2);
              v61.Buffer = Heap;
              *(_DWORD *)&v61.Length = 11141120;
              if ( !RtlLCIDToCultureName(v33, &v61) )
              {
                Lcid = -1073741595;
                goto LABEL_109;
              }
              Buffer = v61.Buffer;
              Src = v61.Buffer;
            }
            Length = v61.Length;
            goto LABEL_97;
          }
          v52 = 0;
          RtlpMuiRegFreeLanguageList((_BYTE *)NtCurrentTeb()->MergedPrefLanguages);
          NtCurrentTeb()->MergedPrefLanguages = 0LL;
        }
      }
      else
      {
        v52 = 0;
        if ( v9 && !PreferredLanguages )
        {
          v4 = v55;
          v45 = *((_QWORD *)v55 + 12);
          if ( v45 && v66 && (*(_BYTE *)(v66 + 40) & 0x40) != 0 && *(char *)(v45 + 40) >= 0 )
          {
            v4 = v55;
            v58 = (unsigned __int16 *)*((_QWORD *)v55 + 12);
            MergedPrefLanguages = (unsigned __int16 *)v45;
            NtCurrentTeb()->MuiGeneration = *((_DWORD *)v55 + 4);
            goto LABEL_36;
          }
          goto LABEL_122;
        }
      }
      v4 = v55;
LABEL_122:
      if ( (v7 & 0x10000) == 0 )
      {
        RtlpInitMuiCriticalSection();
        RtlEnterCriticalSection(&RegistryInfoCritSect);
        BaseAddress = RtlpMuiRegDupLanguageList(*((_QWORD *)v4 + 9));
        v63 = *((_DWORD *)v4 + 4);
        RtlLeaveCriticalSection(&RegistryInfoCritSect);
      }
LABEL_124:
      if ( v4 )
      {
        v38 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD6uLL);
        v4 = v55;
        MergedPrefLanguages = v38;
        if ( v38 )
        {
          *(_DWORD *)v38 = 214;
          *((_DWORD *)v38 + 1) = 1638400;
          *((_BYTE *)v38 + 8) = 0;
          *((_QWORD *)v38 + 3) = v38 + 32;
          *((_DWORD *)v38 + 10) = 0;
          *((_QWORD *)v38 + 2) = v4;
        }
        else
        {
          MergedPrefLanguages = 0LL;
        }
        v58 = MergedPrefLanguages;
        if ( !MergedPrefLanguages )
        {
          v11 = STATUS_NO_MEMORY;
          goto LABEL_76;
        }
        if ( (v7 & 0x40) != 0 )
        {
          v44 = LdrpMergeLangFallbackLists(v7, (__int64)v4, &v58, PreferredLanguages, 0LL, v66, v8, v68, 0);
          MergedPrefLanguages = v58;
          v11 = v44;
        }
        else
        {
          Src = RtlpMuiRegCreateLanguageList(25, 0, (__int64)v4);
          v39 = LdrpMergeLangFallbackLists(v7, (__int64)v4, &Src, PreferredLanguages, BaseAddress, v66, v8, v68, 0);
          v40 = Src;
          v11 = v39;
          if ( v39 >= 0 )
          {
            v41 = v53 || (v7 & 0x10) != 0;
            v42 = RtlpAddNeutralsToMergedList(v41, (__int64)v4, (__int64)Src, &v58);
            MergedPrefLanguages = v58;
            v11 = v42;
          }
          RtlpMuiRegFreeLanguageList(v40);
        }
        if ( v11 < 0 )
        {
          goto LABEL_136;
        }
        goto LABEL_36;
      }
      goto LABEL_118;
    }
    v51 = 0;
    PreferredLanguages = 0LL;
    if ( *((_DWORD *)v4 + 3) == SharedUserData.LangGenerationCount )
    {
      goto LABEL_25;
    }
    v55 = 0LL;
    v11 = RtlpMuiRegCreateAndLoadRegistryInfo(&v55);
    if ( v11 >= 0 )
    {
      v4 = v55;
      v46 = *((_QWORD *)v55 + 7) == 0LL;
      v47 = (__int64 *)((char *)v55 + 56);
      v56 = 1;
      if ( v46 )
      {
        v11 = RtlpMuiRegLoadPreferredUILanguages((__int64)v55, v37, 0, 3, &v51, (unsigned __int16 **)v55 + 7);
        if ( v11 < 0 && !v51 )
        {
          goto LABEL_113;
        }
      }
      if ( !*((_QWORD *)v4 + 8) )
      {
        v51 = 0;
        v11 = RtlpMuiRegLoadPreferredUILanguages((__int64)v4, v37, 1u, 3, &v51, (unsigned __int16 **)v4 + 8);
        if ( v11 < 0 && !v51 )
        {
          goto LABEL_113;
        }
      }
      v8 = *v47;
      v66 = *((_QWORD *)v4 + 8);
      goto LABEL_124;
    }
LABEL_112:
    v4 = v55;
    goto LABEL_113;
  }
  RtlpInitMuiCriticalSection();
  RtlEnterCriticalSection(&RegistryInfoCritSect);
  RegistryInfo = 0;
  if ( !g_RegInfo )
  {
    RegistryInfo = RtlpMuiRegCreateAndLoadRegistryInfo(&g_RegInfo);
  }
  RtlLeaveCriticalSection(&RegistryInfoCritSect);
  if ( RegistryInfo >= 0 )
  {
    v4 = g_RegInfo;
    goto LABEL_19;
  }
  return RegistryInfo;
}
