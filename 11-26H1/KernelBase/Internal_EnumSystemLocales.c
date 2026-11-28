/*
 * XREFs of Internal_EnumSystemLocales @ 0x18008A720
 * Callers:
 *     EnumSystemLocalesA @ 0x18008A6B0 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x18008A6E0 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x18008C130 (EnumSystemLocalesW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180033BF0 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     OpenCustomLocaleKey @ 0x18008B048 (OpenCustomLocaleKey.c)
 *     OpenExtendedLocaleKey @ 0x18008B1A8 (OpenExtendedLocaleKey.c)
 *     GetUserDefaultLCID @ 0x18008B320 (GetUserDefaultLCID.c)
 *     UnicodeOrASCIIFromUnicode @ 0x1800F2FA0 (UnicodeOrASCIIFromUnicode.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(unsigned int *),
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5)
{
  unsigned int *v5; // rbp
  int v8; // r14d
  BOOL v10; // ebx
  int v12; // eax
  char v13; // r14
  _BOOL8 v14; // rcx
  BOOL v15; // eax
  int v16; // r14d
  int v17; // edi
  HANDLE v18; // rcx
  int v19; // esi
  int v20; // r14d
  ULONG v21; // edi
  NTSTATUS v22; // eax
  HANDLE v23; // rdi
  ULONG v24; // esi
  NTSTATUS v25; // eax
  int v26; // edi
  int v27; // r12d
  int v28; // esi
  __int64 v29; // r15
  __int64 v30; // r14
  __int16 *v31; // rbx
  __int64 NamedLocaleHashNode; // rax
  __int64 v33; // rdx
  int v34; // ecx
  __int64 v35; // rcx
  _WORD *v36; // r9
  __int64 v37; // r8
  _WORD *v38; // rcx
  int v39; // eax
  _WORD *v40; // rdx
  __int16 v41; // ax
  unsigned int v42; // ecx
  __int64 (__fastcall *v43)(unsigned int *, _WORD *, __int64); // rax
  __int128 v44; // xmm0
  int v45; // r14d
  unsigned int v46; // ebx
  unsigned int (__fastcall *v47)(_QWORD); // r15
  int v48; // edi
  unsigned int v49; // esi
  __int64 LocHashNode; // rax
  HANDLE v51; // rdi
  __int64 SystemLocaleHashNode; // rsi
  char v53; // r10
  int v54; // r10d
  __int64 v55; // rax
  DWORD v56; // ecx
  __int64 v57; // rax
  int v58; // r10d
  int v59; // ecx
  _WORD *v60; // r8
  _WORD *v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // r10d
  char v65; // r10
  char v66; // r10
  char v67; // r10
  _WORD *v68; // rdx
  unsigned int v69; // r8d
  __int16 v70; // ax
  unsigned int v71; // ecx
  __int64 v72; // rax
  int v73; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned int *)((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL);
  v5[6] = a3;
  *((_QWORD *)v5 + 5) = a1;
  v5[4] = 0;
  LOBYTE(v8) = a2;
  if ( !a1 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !a4 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
    {
      *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0;
      *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) = a2 & 4;
      v10 = a2 != 4;
      *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v10;
      *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = (a2 & 1) != 0;
      if ( GetUserDefaultLCID() == 3072 )
      {
        if ( a3 )
        {
          *(_WORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0;
          *(_OWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = *(_OWORD *)L"00000c00";
        }
        else
        {
          *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 808464432;
          *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x54) = 808477488;
          *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = 0;
        }
        if ( a1(v5 + 20) != 1 )
          return 1LL;
      }
LABEL_28:
      if ( !(*(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) | v10) )
        return 1LL;
      v27 = 0;
      *v5 = v8 & 8;
      while ( v27 < (unsigned __int16)word_1803AFC6A )
      {
        v28 = *(_DWORD *)(qword_1803AFC88 + 8LL * v27 + 4);
        if ( !a4 && v28 == 4096 || v28 < 0 )
          goto LABEL_49;
        v29 = qword_1803AFC90;
        v30 = *(unsigned __int16 *)(qword_1803AFC88 + 8LL * v27);
        v31 = (__int16 *)(qword_1803AFC90 + 2 + 2 * v30);
        NamedLocaleHashNode = FindNamedLocaleHashNode(v31);
        if ( NamedLocaleHashNode )
        {
          v33 = *(_DWORD *)(NamedLocaleHashNode + 76) & 0x3F;
          v34 = *(_DWORD *)(NamedLocaleHashNode + 76) & 0x10;
        }
        else if ( (*(_BYTE *)((unsigned __int16)word_1803AFC70 * *(unsigned __int16 *)(qword_1803AFC88 + 8LL * v27 + 2)
                            + qword_1803AFC78
                            + 24) & 1) != 0 )
        {
          v33 = 33LL;
          v34 = 0;
        }
        else
        {
          v33 = 17LL;
          v34 = 16;
        }
        if ( (v28 & 0xF0000) != 0 || v28 == 1034 && a4 )
        {
          if ( !*(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) )
            goto LABEL_49;
          v33 = 4LL;
          if ( *v5 )
            v33 = 12LL;
          goto LABEL_39;
        }
        if ( v34 || v28 == 127 )
        {
          if ( !*(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
            goto LABEL_49;
          goto LABEL_39;
        }
        if ( *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
        {
LABEL_39:
          if ( a4 )
          {
            v35 = *(unsigned __int16 *)(v29 + 2 * v30);
            v36 = v5 + 20;
            v37 = 85LL;
            do
            {
              if ( !v35 )
                break;
              if ( !*v31 )
                break;
              *v36++ = *v31++;
              --v35;
              --v37;
            }
            while ( v37 );
            v38 = v36 - 1;
            if ( v37 )
              v38 = v36;
            *v38 = 0;
            if ( !v37 )
            {
LABEL_99:
              v56 = 1009;
              goto LABEL_100;
            }
            v39 = (*(__int64 (__fastcall **)(unsigned int *, __int64, __int64))(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                              + 0x28))(
                    v5 + 20,
                    v33,
                    a5);
          }
          else
          {
            if ( *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) )
            {
              *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v28;
              if ( (v28 & 0xFFF00000) != 0 || (unsigned __int16)v28 < 0x400u && (v28 & 0x3FF) != 0x7F )
                goto LABEL_49;
              if ( (v28 & 0xFFFFF3FF) == 0 && v28 != 3072 || !NlsValidateLocale(v5 + 8, 0LL) )
                goto LABEL_49;
            }
            v40 = (_WORD *)v5 + 47;
            *(_WORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0;
            do
            {
              v41 = 87;
              v42 = v28 & 0xF;
              v28 = (unsigned int)v28 >> 4;
              if ( v42 < 0xA )
                v41 = 48;
              *v40-- = v41 + v42;
            }
            while ( v40 >= (_WORD *)v5 + 40 );
            if ( *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
            {
              v44 = *(_OWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
              *(_WORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 0;
              v43 = *(__int64 (__fastcall **)(unsigned int *, _WORD *, __int64))(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 0x28);
              *(_OWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v44;
            }
            else
            {
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x50);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x31) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x52);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x32) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x54);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x33) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x56);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x58);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x35) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x5A);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x36) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x5C);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x37) = *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                             + 0x5E);
              v43 = *(__int64 (__fastcall **)(unsigned int *, _WORD *, __int64))(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 0x28);
              *(_BYTE *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0;
            }
            v39 = v43(v5 + 12, v40, 48LL);
          }
          if ( v39 != 1 )
            return 1LL;
LABEL_49:
          ++v27;
        }
        else
        {
          ++v27;
        }
      }
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
        return 1LL;
      v45 = *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
      v46 = 0x2000;
      v47 = *(unsigned int (__fastcall **)(_QWORD))(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
      v48 = *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
      v49 = *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
      while ( 1 )
      {
        if ( v46 > 0x4C00 )
          return 1LL;
        LocHashNode = GetLocHashNode(v46, 1);
        if ( LocHashNode )
        {
          v54 = *(_DWORD *)(LocHashNode + 76);
          if ( (v54 & 0x10) != 0 || v46 == 127 )
          {
            if ( !v45 )
              goto LABEL_84;
          }
          else if ( !v48 )
          {
            goto LABEL_84;
          }
          if ( (v54 & 0x10000) != 0 )
          {
            if ( a4 )
            {
              if ( StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 16)) )
                goto LABEL_99;
              if ( ((unsigned int (__fastcall *)(unsigned int *, _QWORD, __int64))v47)(v5 + 20, v65 & 0x3D | 2u, a5) != 1 )
                return 1LL;
            }
            else
            {
              v68 = (_WORD *)v5 + 47;
              *(_WORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0;
              v69 = v46;
              do
              {
                v70 = 87;
                v71 = v69 & 0xF;
                v69 >>= 4;
                if ( v71 < 0xA )
                  v70 = 48;
                *v68-- = v70 + v71;
              }
              while ( v68 >= (_WORD *)v5 + 40 );
              v72 = UnicodeOrASCIIFromUnicode(v49, v5 + 20, v5 + 12);
              if ( v47(v72) != 1 )
                return 1LL;
            }
          }
        }
LABEL_84:
        v46 += 1024;
      }
    }
    goto LABEL_137;
  }
  v12 = 55;
  if ( (_DWORD)a2 )
    v12 = a2;
  *v5 = v12;
  v13 = v12;
  if ( (v12 & 0xFFFFFFC8) == 0 )
  {
    v14 = (v12 & 4) != 0;
    *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) = v14;
    v15 = (v12 & 0x21) != 0;
    *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v15;
    if ( (v13 & 0x11) != 0 )
    {
      v16 = 1;
      v10 = 1;
    }
    else
    {
      a2 = *v5;
      v16 = 0;
      *v5 = a2;
      v10 = v15;
      *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x14) = v14;
    }
    *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v16;
    if ( v15 )
    {
      v51 = GetCurrentNlsCache(v14, a2)[2];
      SystemLocaleHashNode = GetSystemLocaleHashNode();
      if ( v51 )
      {
        if ( (*((_DWORD *)v51 + 19) & 0x10000) != 0
          && !StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *((STRSAFE_LPCWSTR *)v51 + 2))
          && ((unsigned int (__fastcall *)(unsigned int *, _QWORD, __int64))a1)(v5 + 20, v66 & 0x3F, a5) != 1 )
        {
          return 1LL;
        }
      }
      if ( (HANDLE)SystemLocaleHashNode != v51
        && SystemLocaleHashNode
        && (*(_DWORD *)(SystemLocaleHashNode + 76) & 0x10000) != 0
        && !StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 16))
        && ((unsigned int (__fastcall *)(unsigned int *, _QWORD, __int64))a1)(v5 + 20, v53 & 0x3F, a5) != 1 )
      {
        return 1LL;
      }
    }
    v17 = *v5;
    *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 0;
    if ( (v17 & 0x32) == 0 )
      goto LABEL_22;
    OpenCustomLocaleKey();
    v18 = hCustomLocaleKey;
    *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 0;
    if ( !v18 )
      goto LABEL_22;
    v19 = v17 & 0x12;
    v20 = v17 & 0x22;
    v21 = 0;
    v22 = NtEnumerateValueKey(v18, 0, KeyValueFullInformation, v5 + 64, 0x213u, v5 + 4);
    *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 0;
    while ( 1 )
    {
      if ( v22 < 0 )
      {
        v16 = *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
LABEL_22:
        if ( !*(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 4) && !v16
          || (OpenExtendedLocaleKey(), (v23 = hExtendedLocaleKey) == 0LL) )
        {
LABEL_27:
          v8 = *v5;
          goto LABEL_28;
        }
        v24 = 0;
        memset_0(v5 + 64, 0, 0x214uLL);
        v25 = NtEnumerateValueKey(v23, 0, KeyValueFullInformation, v5 + 64, 0x213u, v5 + 4);
        v26 = *(_DWORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
        while ( 2 )
        {
          if ( v25 < 0 )
            goto LABEL_27;
          *(_WORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
                   + 0x114
                   + 2
                   * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
          v57 = GetNamedLocaleHashNode((_WORD *)v5 + 138, 0LL);
          if ( v57 )
          {
            v64 = *(_DWORD *)(v57 + 76);
            if ( (v64 & 0x8000) != 0 )
            {
              if ( (v64 & 0x10) != 0 )
              {
                if ( v16 )
                {
LABEL_139:
                  if ( !StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *(STRSAFE_LPCWSTR *)(v57 + 16))
                    && ((unsigned int (__fastcall *)(unsigned int *, _QWORD, __int64))a1)(v5 + 20, v67 & 0x3F, a5) != 1 )
                  {
                    return 1LL;
                  }
                }
              }
              else if ( v26 )
              {
                goto LABEL_139;
              }
            }
          }
          ++v24;
          memset_0(v5 + 64, 0, 0x214uLL);
          v25 = NtEnumerateValueKey(hExtendedLocaleKey, v24, KeyValueFullInformation, v5 + 64, 0x213u, v5 + 4);
          continue;
        }
      }
      *(_WORD *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL)
               + 0x114
               + 2
               * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v73 & 0xFFFFFFFFFFFFFFE0uLL) + 0x110) >> 1)) = 0;
      v55 = GetNamedLocaleHashNode((_WORD *)v5 + 138, 0LL);
      if ( v55 )
      {
        v58 = *(_DWORD *)(v55 + 76);
        if ( (v58 & 2) != 0
          || (v59 = *(_DWORD *)v55, *(_DWORD *)v55 == 2559)
          || v59 == 1281
          || v59 == 1534
          || v59 == 2305 )
        {
          if ( (v58 & 0x10000) == 0 )
          {
            if ( (v58 & 0x10) != 0 )
            {
              if ( !v19 )
                goto LABEL_98;
            }
            else if ( !v20 )
            {
              goto LABEL_98;
            }
            v60 = *(_WORD **)(v55 + 16);
            v61 = v5 + 20;
            v62 = 85LL;
            v63 = 2147483646LL;
            while ( v63 && *v60 )
            {
              *v61++ = *v60++;
              --v63;
              if ( !--v62 )
              {
                *(v61 - 1) = 0;
                goto LABEL_98;
              }
            }
            *v61 = 0;
            if ( ((unsigned int (__fastcall *)(unsigned int *, _QWORD, __int64))a1)(v5 + 20, v58 & 0x3F, a5) != 1 )
              return 1LL;
          }
        }
      }
LABEL_98:
      ++v21;
      memset_0(v5 + 64, 0, 0x214uLL);
      v22 = NtEnumerateValueKey(hCustomLocaleKey, v21, KeyValueFullInformation, v5 + 64, 0x213u, v5 + 4);
    }
  }
LABEL_137:
  v56 = 1004;
LABEL_100:
  SetLastError_0(v56);
  return 0LL;
}
