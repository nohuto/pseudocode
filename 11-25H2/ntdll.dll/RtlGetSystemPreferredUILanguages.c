/*
 * XREFs of RtlGetSystemPreferredUILanguages
 * Callers:
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlIsValidLocaleName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpSetProcUserMachineLangList
 *     wcslen
 */

NTSTATUS RtlGetSystemPreferredUILanguages(
        ULONG Flags,
        PCWSTR LocaleName,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  PZZWSTR v6; // rsi
  ULONG v8; // r12d
  ULONG v9; // edi
  bool v10; // r15
  NTSTATUS result; // eax
  int v12; // eax
  _QWORD *v13; // r14
  _WORD *LanguageList; // rsi
  NTSTATUS v15; // ebx
  int v16; // eax
  char v17; // r15
  wchar_t *v18; // r8
  _BYTE *v19; // rdi
  int LangFallbackList; // eax
  char v21; // r8
  _WORD *v22; // r10
  __int64 v23; // r9
  NTSTATUS v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rax
  _WORD *v28; // rdx
  __int64 v29; // r9
  int v30; // eax
  unsigned int v31; // eax
  __int16 v32; // [rsp+20h] [rbp-60h]
  char v33; // [rsp+20h] [rbp-60h]
  unsigned __int16 v34[2]; // [rsp+50h] [rbp-30h] BYREF
  ULONG v35; // [rsp+54h] [rbp-2Ch] BYREF
  int v36; // [rsp+58h] [rbp-28h]
  _WORD *v37; // [rsp+60h] [rbp-20h] BYREF
  int v38[2]; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-10h] BYREF
  char v41; // [rsp+C8h] [rbp+48h]
  char v42; // [rsp+C8h] [rbp+48h]
  char ReturnLengtha; // [rsp+E0h] [rbp+60h]

  v35 = 0;
  v37 = 0LL;
  v6 = Languages;
  *(_QWORD *)v38 = 0LL;
  v8 = *ReturnLength;
  v36 = -1;
  v34[0] = -1;
  v39 = 0LL;
  if ( LocaleName )
  {
    v10 = (Flags & 0x80) != 0;
    wcslen(LocaleName);
    if ( !RtlIsValidLocaleName(LocaleName, 2u) )
    {
      v15 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_78;
    }
    v9 = 4104;
    ReturnLengtha = 1;
    v12 = 4096;
  }
  else
  {
    if ( (Flags & 0xFFFF6373) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v9 = Flags | 0x80;
    if ( (Flags & 0x9880) != 0 )
    {
      v9 = Flags;
    }
    v10 = 0;
    if ( (v9 & 0xC) == 0xC )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( (v9 & 0xC) == 0 )
    {
      v9 |= 8u;
    }
    ReturnLengtha = (v9 & 0x400) == 0;
    v12 = v9 & 0x9880;
    if ( (v9 & 0x9880) == 0 )
    {
      v9 |= 0x8000u;
      goto LABEL_11;
    }
  }
  if ( v12 != 128 && v12 != 2048 && v12 != 4096 && v12 != 0x8000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_11:
  v8 = *ReturnLength;
  if ( *ReturnLength && !v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v39);
  if ( result < 0 )
  {
    return result;
  }
  v13 = v39;
  if ( LocaleName )
  {
    if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v39, (wchar_t *)LocaleName, 0, v34) < 0 )
    {
      v15 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_78;
    }
    v36 = v34[0];
  }
  result = RtlpSetProcUserMachineLangList((__int64)v13, 0);
  if ( result < 0 )
  {
    return result;
  }
  if ( (v9 & 0x800) == 0 )
  {
    if ( (v9 & 0x8080) != 0 )
    {
      if ( !v13 )
      {
        v15 = STATUS_INVALID_PARAMETER;
        goto LABEL_78;
      }
      LanguageList = RtlpMuiRegCreateLanguageList(25, 1, (__int64)v13);
      v37 = LanguageList;
      if ( !LanguageList )
      {
        v15 = STATUS_NO_MEMORY;
        goto LABEL_24;
      }
      v16 = LdrpMergeLangFallbackLists(v9 | 0x30, (__int64)v13, &v37, 0LL, 0LL, 0LL, v13[7], 0LL, 1);
      LanguageList = v37;
      v15 = v16;
      if ( v16 < 0 )
      {
        goto LABEL_24;
      }
      v17 = ReturnLengtha;
      v18 = Languages;
LABEL_23:
      v15 = LdrpConvertLangFallbackListToMultiSz((__int64)LanguageList, (__int64)v13, v18, ReturnLength, v9, v17, &v35);
      goto LABEL_24;
    }
    v15 = LdrpCreateLangFallbackList(&v37, (__int64)v13, 25, 1);
    if ( v15 >= 0 )
    {
      v32 = 0;
      v15 = LdrpMergeLangFallbackLists(v9 | 0x30, (__int64)v13, &v37, 0LL);
      if ( v15 >= 0 )
      {
        LangFallbackList = LdrpCreateLangFallbackList(v38, (__int64)v13, 25, 1);
        LanguageList = v37;
        v15 = LangFallbackList;
        if ( LangFallbackList >= 0 )
        {
          if ( LocaleName )
          {
            v21 = ReturnLengtha;
            if ( (_WORD)v36 != 0xFFFF )
            {
              v22 = (_WORD *)(*(_QWORD *)(v13[3] + 16LL) + 28LL * (__int16)v36);
              if ( v22 )
              {
                if ( (*v22 & 2) != 0 || (v41 = ReturnLengtha, v10) && (v41 = ReturnLengtha, (*v22 & 4) != 0) )
                {
                  v41 = 0;
                }
                v23 = *((_BYTE *)v37 + 8) ? v13[5] : v13[6];
                v24 = LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v38, v22, (__int64)v13, v23, 0);
                v21 = v41;
                v15 = v24;
LABEL_73:
                if ( v15 < 0 )
                {
                  goto LABEL_24;
                }
              }
            }
          }
          else
          {
            v25 = 0;
            v21 = ReturnLengtha;
            v36 = 0;
            if ( v37[2] )
            {
              while ( 1 )
              {
                v26 = 3LL * v25;
                v27 = *((_QWORD *)LanguageList + 3);
                if ( *(_WORD *)(v27 + 2 * v26) == 2 )
                {
                  v28 = (_WORD *)(*(_QWORD *)(v13[3] + 16LL) + 28LL * *(__int16 *)(v27 + 2 * v26 + 4));
                  if ( (*v28 & 2) != 0 )
                  {
                    v21 = 0;
                  }
                  v42 = v21;
                  if ( (*v28 & 6) != 0 )
                  {
                    v29 = *((_BYTE *)LanguageList + 8) ? v13[5] : v13[6];
                    v30 = LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v38, v28, (__int64)v13, v29, v32);
                    v21 = v42;
                    v15 = v30;
                    if ( v30 >= 0 )
                    {
                      break;
                    }
                  }
                }
                v31 = (unsigned __int16)LanguageList[2];
                v25 = v36 + 1;
                v36 = v25;
                if ( v25 >= v31 )
                {
                  goto LABEL_73;
                }
              }
            }
          }
          v33 = v9;
          v19 = *(_BYTE **)v38;
          v15 = LdrpConvertLangFallbackListToMultiSz(
                  *(__int64 *)v38,
                  (__int64)v13,
                  Languages,
                  ReturnLength,
                  v33,
                  v21,
                  &v35);
          goto LABEL_25;
        }
LABEL_24:
        v19 = *(_BYTE **)v38;
LABEL_25:
        if ( LanguageList )
        {
          RtlpMuiRegFreeLanguageList(LanguageList);
        }
        if ( v19 )
        {
          RtlpMuiRegFreeLanguageList(v19);
        }
        if ( v15 >= 0 )
        {
          goto LABEL_30;
        }
        v6 = Languages;
LABEL_78:
        if ( v6 )
        {
          if ( v8 )
          {
            *v6 = 0;
          }
          if ( v8 > 1 )
          {
            v6[1] = 0;
          }
        }
        return v15;
      }
    }
    goto LABEL_75;
  }
  v17 = ReturnLengtha;
  *ReturnLength = v8;
  v15 = LdrpConvertLangFallbackListToMultiSz(v13[7], (__int64)v13, v6, ReturnLength, v9, ReturnLengtha, &v35);
  if ( v15 < 0 || !v35 )
  {
    v15 = LdrpCreateLangFallbackList(&v37, (__int64)v13, 25, 1);
    if ( v15 >= 0 )
    {
      v15 = LdrpMergeLangFallbackLists(v9 | 0x30, (__int64)v13, &v37, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
      if ( v15 >= 0 )
      {
        v18 = v6;
        *ReturnLength = v8;
        LanguageList = v37;
        goto LABEL_23;
      }
    }
LABEL_75:
    LanguageList = v37;
    goto LABEL_24;
  }
LABEL_30:
  *NumberOfLanguages = v35;
  return v15;
}
