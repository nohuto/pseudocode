/*
 * XREFs of LdrpLoadResourceFromAlternativeModule
 * Callers:
 *     LdrpSearchResourceSection_U
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpGetParentLangId
 *     LdrpGetRcConfig
 *     LdrpIsReparsePoint
 *     LdrpMUIEtwOutput
 *     LdrpSearchResourceSection_U
 *     LdrpSetThreadPreferredLangList
 *     RtlCultureNameToLCID
 *     wcslen
 */

__int64 __fastcall LdrpLoadResourceFromAlternativeModule(
        PVOID DllHandle,
        __int64 a2,
        unsigned int a3,
        ULONG a4,
        unsigned int **a5)
{
  PVOID v6; // r10
  unsigned int v7; // eax
  unsigned int v8; // esi
  unsigned __int16 v9; // r14
  int v10; // r8d
  unsigned int v11; // r12d
  _DWORD *v12; // r11
  __int64 v13; // rdx
  int v14; // ebx
  unsigned int i; // ecx
  __int64 v16; // rax
  NTSTATUS v17; // eax
  __int64 v18; // rdi
  PVOID v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int *v22; // rdx
  int v23; // edx
  unsigned int *j; // rax
  int v26; // ecx
  unsigned __int16 v27; // ax
  unsigned __int64 v28; // rbx
  _DWORD *v29; // rax
  __int64 v30; // rcx
  bool v31; // zf
  _DWORD *SharedData; // rcx
  _BYTE *v33; // rcx
  unsigned __int16 *MergedPrefLanguages; // rcx
  int v36; // ecx
  PVOID v37; // rdi
  _DWORD *v38; // rax
  __int64 v39; // rdx
  PVOID v40; // rbx
  int ParentLangId; // eax
  unsigned int v42; // eax
  size_t v43; // rax
  __int64 v44; // rcx
  char v45; // al
  unsigned __int16 v46[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v47; // [rsp+34h] [rbp-CCh]
  bool v48[2]; // [rsp+36h] [rbp-CAh] BYREF
  int v49; // [rsp+38h] [rbp-C8h]
  char v50; // [rsp+3Ch] [rbp-C4h]
  char v51; // [rsp+3Dh] [rbp-C3h]
  PVOID DllHandlea; // [rsp+40h] [rbp-C0h]
  _DWORD *RcConfig; // [rsp+48h] [rbp-B8h]
  unsigned int v54; // [rsp+50h] [rbp-B0h]
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  DWORD Lcid; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v57; // [rsp+64h] [rbp-9Ch]
  int *v58; // [rsp+68h] [rbp-98h] BYREF
  SIZE_T Size; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v61; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String; // [rsp+88h] [rbp-78h] BYREF
  __int64 v63; // [rsp+98h] [rbp-68h]
  const wchar_t *v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B0h] [rbp-50h]
  _WORD v67[64]; // [rsp+C0h] [rbp-40h]

  DllHandlea = DllHandle;
  v6 = DllHandle;
  v57 = a3;
  v63 = a2;
  BaseAddress = 0LL;
  v7 = a3 - 3;
  v46[0] = 0;
  v51 = 0;
  v8 = -1073020927;
  Size = 0LL;
  v9 = 0;
  v49 = 0;
  v10 = 0;
  v54 = 0;
  v11 = 0;
  RcConfig = 0LL;
  v12 = 0LL;
  Lcid = 0;
  v50 = 0;
  String = 0LL;
  if ( v7 > 1 )
  {
    return (unsigned int)-1073741583;
  }
  v13 = *(unsigned __int16 *)(a2 + 16);
  v47 = v13;
  v48[0] = 0;
LABEL_3:
  while ( 1 )
  {
    v14 = v10;
    if ( (a4 & 0x1000000) != 0 )
    {
      break;
    }
    v26 = v10++;
    v49 = v10;
    if ( v26 == 2 )
    {
      v46[0] = 0;
      if ( !LdrpSetThreadPreferredLangList()
        || (MergedPrefLanguages = (unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages, v54 >= MergedPrefLanguages[2])
        || (GetLCIDFromLangListNodeWithLICCheck(
              (__int64)MergedPrefLanguages,
              (__int64)NtCurrentTeb()->MergedPrefLanguages,
              v54,
              v46,
              v48),
            (v9 = v46[0]) == 0) )
      {
        v9 = -4370;
        v46[0] = -4370;
LABEL_40:
        v10 = v49;
        goto LABEL_41;
      }
      if ( v48[0] && (a4 & 0x100000) != 0 )
      {
        v9 = -4370;
        v46[0] = -4370;
      }
      ++v54;
      v10 = v14;
      v49 = v14;
      goto LABEL_55;
    }
    if ( !v26 )
    {
      if ( (v13 & 0xF3FF) != 0 || (_WORD)v13 == 3072 )
      {
        v27 = v13;
      }
      else
      {
        v27 = -4370;
      }
      v9 = v27;
      v46[0] = v27;
      goto LABEL_28;
    }
    v36 = v26 - 1;
    if ( v36 )
    {
      if ( v36 == 2 )
      {
        if ( (v12 || (RcConfig = LdrpGetRcConfig(v6, v13, 0, 1), (v12 = RcConfig) != 0LL))
          && *v12 == -20054323
          && (v12[6] & 2) != 0
          && (v42 = v12[31]) != 0 )
        {
          *(_QWORD *)&String.Length = 0LL;
          String.Buffer = (wchar_t *)((char *)v12 + v42);
          if ( String.Buffer )
          {
            v43 = 2 * wcslen((const wchar_t *)((char *)v12 + v42));
            if ( v43 >= 0xFFFE )
            {
              LOWORD(v43) = -4;
            }
            String.Length = v43;
            String.MaximumLength = v43 + 2;
          }
          if ( !RtlCultureNameToLCID(&String, &Lcid) )
          {
            v12 = RcConfig;
            v8 = -1073020923;
            goto LABEL_96;
          }
          v9 = Lcid;
          v46[0] = Lcid;
          if ( (a4 & 0x100000) != 0 )
          {
            GetLCIDFromLangListNodeWithLICCheck(v44, (__int64)NtCurrentTeb()->MergedPrefLanguages, 0, v46, v48);
            if ( v48[0] )
            {
              v9 = -4370;
              v46[0] = -4370;
              goto LABEL_40;
            }
            v9 = v46[0];
          }
          v10 = v49;
LABEL_55:
          v6 = DllHandlea;
          v13 = v47;
          v12 = RcConfig;
LABEL_28:
          if ( v9 != 0xEEEE )
          {
            goto LABEL_5;
          }
        }
        else
        {
LABEL_96:
          v10 = v49;
          v6 = DllHandlea;
          v9 = -4370;
          v13 = v47;
          v46[0] = -4370;
        }
      }
      else
      {
        if ( v51 || v50 || (int)LdrpIsReparsePoint((__int64)v6) < 0 )
        {
          return v8;
        }
        a4 |= 0x400000u;
        v50 = 1;
        v10 = 0;
        v49 = 0;
        v11 = 0;
        v54 = 0;
LABEL_41:
        v6 = DllHandlea;
        v13 = v47;
        v12 = RcConfig;
      }
    }
    else
    {
      if ( v9 == 0xEEEE )
      {
        goto LABEL_58;
      }
      if ( (a4 & 4) != 0 )
      {
        v9 = -4370;
        v46[0] = -4370;
        v10 = -2;
        v49 = -2;
      }
      else
      {
        if ( (v13 & 0x3FF) != 0 )
        {
          ParentLangId = LdrpGetParentLangId(v9, v46);
          v6 = DllHandlea;
          v13 = v47;
          v12 = RcConfig;
          if ( ParentLangId >= 0 )
          {
            v9 = v46[0];
            if ( v46[0] )
            {
              v10 = v14;
              v49 = v14;
              goto LABEL_28;
            }
          }
          v10 = -2;
          v49 = -2;
        }
LABEL_58:
        v9 = -4370;
        v46[0] = -4370;
      }
    }
  }
  v9 = -3346;
  v46[0] = -3346;
LABEL_5:
  for ( i = 0; i < v11; ++i )
  {
    if ( v67[i] == v9 )
    {
      goto LABEL_3;
    }
  }
  if ( v11 >= 0x40 )
  {
    return v8;
  }
  v16 = v11;
  Size = 0LL;
  ++v11;
  v67[v16] = v9;
  v17 = LdrLoadAlternateResourceModuleEx(v6, v9, &BaseAddress, &Size, a4);
  v8 = v17;
  if ( v17 < 0 )
  {
    if ( v17 == STATUS_OBJECT_NAME_NOT_FOUND || v17 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      v8 = -1073020927;
    }
    v31 = (a4 & 0x1000000) == 0;
    goto LABEL_39;
  }
  v18 = v63;
  v19 = BaseAddress;
  v51 = 1;
  *(_QWORD *)(v63 + 16) = v9;
  v20 = LdrpSearchResourceSection_U(v19, (__int64)a5);
  v8 = v20;
  if ( (a4 & 0x40) == 0 )
  {
    goto LABEL_61;
  }
  if ( v20 < 0 )
  {
    goto LABEL_62;
  }
  v21 = *(_DWORD *)(v18 + 24);
  v22 = *a5;
  v58 = 0LL;
  if ( BaseAddress && v22 )
  {
    v8 = LdrpAccessResourceDataNoMultipleLanguage((__int64)BaseAddress, v22, (unsigned __int64 *)&v58, 0LL);
    if ( (v8 & 0x80000000) == 0 )
    {
      v23 = *v58;
      for ( j = (unsigned int *)(v58 + 1); v23--; j += 3 )
      {
        if ( v21 >= *j && v21 <= j[1] )
        {
          v8 = 0;
          goto LABEL_20;
        }
      }
      v8 = -1073741559;
    }
  }
  else
  {
    v8 = -1073741811;
  }
  *a5 = 0LL;
LABEL_61:
  if ( (v8 & 0x80000000) != 0 )
  {
LABEL_62:
    v37 = BaseAddress;
    v60 = 0LL;
    v38 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandlea, 0, 0LL, 8);
    v61 = v38;
    v28 = (unsigned __int64)v38;
    if ( v38 != (_DWORD *)-1LL )
    {
      if ( v38 )
      {
        goto LABEL_119;
      }
      v65 = 1LL;
      v64 = L"MUI";
      v40 = DllHandlea;
      v66 = 0LL;
      if ( (int)LdrpSearchResourceSection_U(DllHandlea, (__int64)&v60) < 0
        || (int)LdrpAccessResourceDataNoMultipleLanguage(
                  (__int64)v40,
                  (unsigned int *)v60,
                  (unsigned __int64 *)&v61,
                  &v58) < 0
        || (v28 = (unsigned __int64)v61, *v61 != -20054323) )
      {
        v28 = 0LL;
      }
      if ( v28 )
      {
LABEL_119:
        v29 = LdrpGetRcConfig(v37, v39, 0, 0);
        if ( v29 )
        {
          if ( *(_DWORD *)v28 != -20054323 || *v29 != -20054323 )
          {
            return v8;
          }
          v30 = *(_QWORD *)(v28 + 28) - *(_QWORD *)(v29 + 7);
          if ( !v30 )
          {
            v30 = *(_QWORD *)(v28 + 36) - *(_QWORD *)(v29 + 9);
          }
          if ( !v30 )
          {
            return v8;
          }
        }
      }
    }
LABEL_38:
    v31 = (a4 & 0x1000000) == 0;
LABEL_39:
    if ( !v31 )
    {
      return v8;
    }
    goto LABEL_40;
  }
LABEL_20:
  if ( *a5 <= BaseAddress || Size && *a5 >= (unsigned int *)((char *)BaseAddress + Size) )
  {
    *a5 = 0LL;
    v8 = -1073741701;
    DbgPrintEx(0x55u, 2u, "'LDR: %s(), invalid image format of MUI file \n", "LdrpLoadResourceFromAlternativeModule");
    goto LABEL_38;
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v33 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v33 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v33 & 2) != 0 )
  {
    if ( (a4 & 0x40) != 0 )
    {
      v45 = 9;
    }
    else
    {
      v45 = 3;
      if ( (a4 & 1) != 0 )
      {
        v45 = 5;
      }
    }
    LdrpMUIEtwOutput(BaseAddress, v18, v57, v45);
  }
  if ( NtCurrentTeb()->ResourceRetValue )
  {
    *(_QWORD *)NtCurrentTeb()->ResourceRetValue = DllHandlea;
  }
  return v8;
}
