/*
 * XREFs of Internal_EnumSystemLocales @ 0x180090250
 * Callers:
 *     EnumSystemLocalesW @ 0x18008F2E0 (EnumSystemLocalesW.c)
 *     EnumSystemLocalesA @ 0x18008F7B0 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x18008F7E0 (EnumSystemLocalesEx.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x18000DFA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetUserDefaultLCID @ 0x18003D810 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003FEA0 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     StringCchCopyW @ 0x18005D170 (StringCchCopyW.c)
 *     FindNamedLocaleHashNode @ 0x180090B70 (FindNamedLocaleHashNode.c)
 *     OpenCustomLocaleKey @ 0x180090E14 (OpenCustomLocaleKey.c)
 *     OpenExtendedLocaleKey @ 0x180090F7C (OpenExtendedLocaleKey.c)
 *     UnicodeOrASCIIFromUnicode @ 0x1800F2558 (UnicodeOrASCIIFromUnicode.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F43C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(unsigned __int64),
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbp
  unsigned int v6; // r15d
  int v7; // r14d
  unsigned int v8; // ebx
  int v11; // r12d
  BOOL v12; // edi
  __int64 v13; // r13
  __int64 v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // r11d
  int v17; // r14d
  BOOL v18; // esi
  __int64 v19; // r12
  __int64 v20; // r15
  unsigned int v21; // r13d
  HANDLE v22; // rcx
  unsigned int v23; // r15d
  ULONG v24; // r14d
  ULONG i; // edx
  HANDLE v26; // rsi
  ULONG v27; // r14d
  ULONG v28; // edx
  HANDLE v29; // rcx
  int v30; // ecx
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rcx
  const wchar_t *v37; // rsi
  __int64 NamedLocaleHashNode; // rax
  __int64 v39; // r10
  unsigned int v40; // r9d
  __int64 v41; // rdx
  _WORD *v42; // rax
  char *v43; // rsi
  __int64 v44; // r8
  __int16 v45; // cx
  _WORD *v46; // rcx
  _WORD *v47; // rdx
  __int16 v48; // ax
  unsigned int v49; // ecx
  unsigned int v51; // ebx
  __int64 LocHashNode; // rax
  __int64 SystemLocaleHashNode; // rax
  __int64 v54; // r10
  int v55; // r11d
  unsigned int v56; // eax
  __int64 v57; // r11
  unsigned int v58; // r9d
  __int64 v59; // r8
  int v60; // r10d
  __int64 v61; // rax
  DWORD v62; // ecx
  __int64 v63; // rax
  int v64; // edx
  int v65; // ecx
  __int64 v66; // r10
  int v67; // r12d
  bool v68; // zf
  _WORD *v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int16 v72; // ax
  _WORD *v73; // rax
  int v74; // r10d
  char v75; // r10
  const wchar_t *v76; // r8
  char v77; // r11
  const wchar_t *v78; // r8
  char v80; // r10
  unsigned int v81; // r10d
  _WORD *v82; // rdx
  unsigned int v83; // r8d
  __int16 v84; // ax
  unsigned int v85; // ecx
  __int64 v86; // rax
  int v87; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 32) = a4;
  *(_DWORD *)(v5 + 80) = a3;
  *(_QWORD *)(v5 + 72) = a1;
  v7 = a4;
  v8 = 0;
  *(_DWORD *)(v5 + 48) = 0;
  if ( !a1 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !a4 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
    {
      v11 = a2 & 4;
      v12 = a2 != 4;
      *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = (a2 & 1) != 0;
      if ( GetUserDefaultLCID() != 3072
        || (!a3
          ? (*(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = 808464432,
             *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x84) = 808477488,
             *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88) = 0)
          : (*(_WORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0,
             *(_OWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = *(_OWORD *)L"00000c00"),
            a1(v5 + 128) == 1) )
      {
        v13 = v6 != 4;
        v14 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0LL;
LABEL_24:
        if ( !(v11 | v12 | v8) )
          return 1LL;
        v30 = 0;
        *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0;
        v31 = 0LL;
        while ( 1 )
        {
          v32 = (unsigned __int16)word_1803AECCA;
          v33 = v14;
          *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v31;
          if ( v30 >= v32 )
          {
            if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
              return 1LL;
            v51 = 0x2000;
            while ( 2 )
            {
              if ( v51 > 0x4C00 )
                return 1LL;
              LocHashNode = GetLocHashNode(v51, 1);
              if ( !LocHashNode )
              {
LABEL_78:
                v51 += 1024;
                continue;
              }
              break;
            }
            v60 = *(_DWORD *)(LocHashNode + 76);
            if ( (v60 & 0x10) != 0 || v51 == 127 )
            {
              if ( !v14 )
                goto LABEL_78;
            }
            else if ( !v13 )
            {
              goto LABEL_78;
            }
            if ( (v60 & 0x10000) != 0 )
            {
              if ( v7 )
              {
                if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 128), 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 16)) )
                  goto LABEL_91;
                if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                       + 0x48))(
                       v5 + 128,
                       v75 & 0x3D | 2u,
                       a5) != 1 )
                  return 1LL;
              }
              else
              {
                v82 = (_WORD *)(v5 + 142);
                v83 = v51;
                *(_WORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0;
                do
                {
                  v84 = 87;
                  v85 = v83 & 0xF;
                  v83 >>= 4;
                  if ( v85 < 0xA )
                    v84 = 48;
                  *v82-- = v85 + v84;
                }
                while ( (unsigned __int64)v82 >= v5 + 128 );
                v86 = UnicodeOrASCIIFromUnicode(
                        *(unsigned int *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50),
                        v5 + 128,
                        v5 + 104,
                        48LL);
                if ( (*(unsigned int (__fastcall **)(__int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48))(v86) != 1 )
                  return 1LL;
              }
            }
            goto LABEL_78;
          }
          v34 = qword_1803AECE8;
          v35 = *(_DWORD *)(v31 + qword_1803AECE8 + 4);
          if ( (v7 || v35 != 4096) && v35 >= 0 )
          {
            v36 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
            *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v14;
            v37 = &qword_1803AECF0[*(unsigned __int16 *)(v36 + v34)];
            NamedLocaleHashNode = FindNamedLocaleHashNode(v37 + 1);
            v39 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
            *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v39;
            if ( NamedLocaleHashNode )
              v40 = *(_DWORD *)(NamedLocaleHashNode + 76) & 0x3F;
            else
              v40 = 16
                  * (*(_WORD *)((unsigned __int16)word_1803AECD0
                              * *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40)
                                                    + qword_1803AECE8
                                                    + 2)
                              + qword_1803AECD8
                              + 24) & 1)
                  + 17;
            if ( (v35 & 0xF0000) != 0
              || v35 == 1034 && *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) )
            {
              *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v39;
              if ( !v11 )
                goto LABEL_48;
              *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v33;
              *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v39;
              v40 = v6 & 8 | 4;
            }
            else if ( (v40 & 0x10) != 0 || v35 == 127 )
            {
              *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v33;
              *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v39;
              if ( !v33 )
                goto LABEL_48;
            }
            else
            {
              *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v33;
              if ( !v13 )
              {
                *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v33;
                *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v39;
LABEL_48:
                v7 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
                goto LABEL_44;
              }
            }
            v7 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
            if ( v7 )
            {
              v41 = *v37 - 85LL;
              v42 = (_WORD *)(v5 + 128);
              v43 = (char *)v37 - v5 - 128;
              v44 = 85LL;
              do
              {
                if ( !(v44 + v41) )
                  break;
                v45 = *(_WORD *)&v43[(_QWORD)v42 + 2];
                if ( !v45 )
                  break;
                *v42++ = v45;
                --v44;
              }
              while ( v44 );
              v46 = v42 - 1;
              if ( v44 )
                v46 = v42;
              *v46 = 0;
              if ( !v44 )
              {
LABEL_91:
                v62 = 1009;
                goto LABEL_92;
              }
              if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 0x48))(
                     v5 + 128,
                     v40,
                     a5) != 1 )
                return 1LL;
            }
            else if ( !v39
                   || (*(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v35,
                       (v35 & 0xFFF00000) == 0)
                   && ((unsigned __int16)v35 >= 0x400u || (v35 & 0x3FF) == 0x7F)
                   && v35
                   && v35 != 1024
                   && v35 != 2048
                   && NlsValidateLocale((LCID *)(v5 + 40), 0) )
            {
              v47 = (_WORD *)(v5 + 142);
              *(_WORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) = 0;
              do
              {
                v48 = 87;
                v49 = v35 & 0xF;
                v35 = (unsigned int)v35 >> 4;
                if ( v49 < 0xA )
                  v48 = 48;
                *v47-- = v49 + v48;
              }
              while ( (unsigned __int64)v47 >= v5 + 128 );
              if ( *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) )
              {
                *(_OWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = *(_OWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                                 + 0x80);
                *(_WORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) = 0;
              }
              else
              {
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x80);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x69) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x82);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6A) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x84);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6B) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x86);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x88);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6D) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x8A);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6E) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x8C);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x6F) = *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                               + 0x8E);
                *(_BYTE *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              }
              if ( (*(unsigned int (__fastcall **)(unsigned __int64, _WORD *, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                              + 0x48))(
                     v5 + 104,
                     v47,
                     0LL,
                     48LL) != 1 )
                return 1LL;
            }
          }
LABEL_44:
          v30 = ++*(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
          v31 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) + 8LL;
          v14 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        }
      }
      return 1LL;
    }
    goto LABEL_133;
  }
  v15 = 55;
  if ( a2 )
    v15 = a2;
  *(_DWORD *)v5 = v15;
  if ( (v15 & 0xFFFFFFC8) == 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v15;
    LOBYTE(v16) = v15;
    v17 = (v15 >> 2) & 1;
    v18 = (v15 & 0x21) != 0;
    v19 = (v15 & 0x21) != 0;
    v8 = (v15 & 0x11) != 0;
    *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v18;
    v20 = (v15 & 0x11) != 0;
    v21 = v8;
    *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v8;
    if ( (v15 & 0x21) == 0 )
    {
      *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v17;
      v12 = 0;
      *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
      *(_DWORD *)v5 = v15;
LABEL_13:
      if ( (v16 & 0x32) != 0 )
      {
        OpenCustomLocaleKey();
        v22 = hCustomLocaleKey;
        if ( hCustomLocaleKey )
        {
          v23 = *(_DWORD *)v5;
          v24 = 0;
          *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = *(_DWORD *)((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) & 0x12;
          *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v23 & 0x22;
          for ( i = 0;
                NtEnumerateValueKey(v22, i, KeyValueFullInformation, (PVOID)(v5 + 320), 0x213u, (PULONG)(v5 + 48)) >= 0;
                i = v24 )
          {
            *(_WORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x154
                     + 2
                     * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x150) >> 1)) = 0;
            v61 = GetNamedLocaleHashNode((const WCHAR *)(v5 + 340), 0);
            if ( v61 )
            {
              v64 = *(_DWORD *)(v61 + 76);
              if ( (v64 & 2) != 0
                || (v65 = *(_DWORD *)v61, *(_DWORD *)v61 == 1281)
                || v65 == 1534
                || v65 == 2305
                || v65 == 2559 )
              {
                v66 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
                v67 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
                if ( (v64 & 0x10000) != 0 )
                  goto LABEL_129;
                *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v64;
                *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 8) &= 0x3Fu;
                *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v67;
                *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v66;
                if ( (v64 & 0x10) != 0 )
                {
                  v68 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) == 0;
                  *(_DWORD *)v5 = v23;
                  if ( v68 )
                  {
LABEL_129:
                    v23 = *(_DWORD *)v5;
                    goto LABEL_90;
                  }
                  *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v67;
                  *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v66;
                  *(_DWORD *)v5 = v23;
                }
                else
                {
                  v68 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) == 0;
                  v23 = *(_DWORD *)v5;
                  *(_DWORD *)v5 = *(_DWORD *)v5;
                  if ( v68 )
                    goto LABEL_90;
                }
                v69 = (_WORD *)(v5 + 128);
                v70 = 85LL;
                v71 = *(_QWORD *)(v61 + 16) - (v5 + 128);
                do
                {
                  if ( v70 == -2147483561 )
                    break;
                  v72 = *(_WORD *)((char *)v69 + v71);
                  if ( !v72 )
                    break;
                  *v69++ = v72;
                  --v70;
                }
                while ( v70 );
                v73 = v69 - 1;
                if ( v70 )
                  v73 = v69;
                *v73 = 0;
                if ( v70
                  && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                       + 0x48))(
                       v5 + 128,
                       *(unsigned int *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                       a5) != 1 )
                {
                  return 1LL;
                }
              }
            }
LABEL_90:
            ++v24;
            memset_0((void *)(v5 + 320), 0, 0x214uLL);
            v22 = hCustomLocaleKey;
          }
        }
        v19 = v18;
        v20 = v21;
      }
      *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v20;
      *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v19;
      if ( !v12 && !v8 || (OpenExtendedLocaleKey(), (v26 = hExtendedLocaleKey) == 0LL) )
      {
LABEL_23:
        v7 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
        v14 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
        v13 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
        v11 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
        v6 = *(_DWORD *)v5;
        goto LABEL_24;
      }
      v27 = 0;
      memset_0((void *)(v5 + 320), 0, 0x214uLL);
      v28 = 0;
      v29 = v26;
      while ( 1 )
      {
        if ( NtEnumerateValueKey(v29, v28, KeyValueFullInformation, (PVOID)(v5 + 320), 0x213u, (PULONG)(v5 + 48)) < 0 )
          goto LABEL_23;
        *(_WORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0x154
                 + 2
                 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x150) >> 1)) = 0;
        v63 = GetNamedLocaleHashNode((const WCHAR *)(v5 + 340), 0);
        if ( v63 )
        {
          v74 = *(_DWORD *)(v63 + 76);
          if ( (v74 & 0x8000) != 0 )
          {
            if ( (v74 & 0x10) != 0 )
            {
              if ( !v20 )
                goto LABEL_96;
            }
            else if ( !v19 )
            {
              goto LABEL_96;
            }
            if ( !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 128), 0x55uLL, *(STRSAFE_LPCWSTR *)(v63 + 16))
              && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 0x48))(
                   v5 + 128,
                   v81,
                   a5) != 1 )
            {
              return 1LL;
            }
          }
        }
LABEL_96:
        ++v27;
        memset_0((void *)(v5 + 320), 0, 0x214uLL);
        v29 = hExtendedLocaleKey;
        v28 = v27;
      }
    }
    *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = GetCurrentNlsCache()[2];
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v54 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
    v12 = v18;
    *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = SystemLocaleHashNode;
    *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v17;
    *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
    if ( !v54 )
      goto LABEL_83;
    v55 = *(_DWORD *)(v54 + 76);
    *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v17;
    *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
    if ( (v55 & 0x10000) != 0 )
    {
      v76 = *(const wchar_t **)(v54 + 16);
      *(_DWORD *)v5 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38);
      v12 = v18;
      v21 = v8;
      if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 128), 0x55uLL, v76) )
      {
LABEL_83:
        v57 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
        v58 = *(_DWORD *)v5;
        *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 4);
        v59 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58);
        *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v58;
        *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v57;
        *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = v8;
        if ( v59 == v54 || !v59 || (*(_DWORD *)(v59 + 76) & 0x10000) == 0 )
        {
          v16 = *(_DWORD *)v5;
          goto LABEL_13;
        }
        v78 = *(const wchar_t **)(v59 + 16);
        *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                      + 0x28);
        v20 = (unsigned int)v20;
        v8 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC);
        v19 = (unsigned int)v19;
        *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v57;
        *(_DWORD *)v5 = v58;
        if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 128), 0x55uLL, v78) )
          goto LABEL_13;
        if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 0x48))(
               v5 + 128,
               v80 & 0x3F,
               a5) == 1 )
        {
          v16 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
          *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                        + 0x28);
          *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                           + 0x60);
          *(_DWORD *)v5 = v16;
          v20 = (unsigned int)v20;
          goto LABEL_13;
        }
        return 1LL;
      }
      if ( (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 0x48))(
             v5 + 128,
             v77 & 0x3F,
             a5) != 1 )
        return 1LL;
      v20 = *(unsigned int *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
      v19 = *(unsigned int *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
      v54 = *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
      *(_QWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
      v56 = *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38);
      *(_DWORD *)(((unsigned __int64)&v87 & 0xFFFFFFFFFFFFFFE0uLL) + 4) = v17;
    }
    else
    {
      v56 = *(_DWORD *)v5;
    }
    *(_DWORD *)v5 = v56;
    goto LABEL_83;
  }
LABEL_133:
  v62 = 1004;
LABEL_92:
  SetLastError_0(v62);
  return 0LL;
}
