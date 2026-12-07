/*
 * XREFs of LocalGetAclForString
 * Callers:
 *     LocalConvertStringSDToSD_Rev1
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExFreePoolWithTag
 *     FContainCallBackAce
 *     LocalGetAceCount
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     memmove
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAce
 *     RtlAddAuditAccessAceEx
 *     RtlAddAuditAccessObjectAce
 *     RtlCopySid
 *     RtlGetAce
 *     RtlLengthSid
 *     RtlNtStatusToDosError
 *     RtlpAddKnownAce
 *     RtlValidAcl
 *     RtlValidSid
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SddlpAlloc
 *     SddlpUuidFromString
 *     wcschr
 *     wcsncpy_s
 *     wcstoul
 */

__int64 __fastcall LocalGetAclForString(wchar_t *Str1, char a2, const void **a3, wchar_t **a4)
{
  unsigned int v4; // edi
  const void **v6; // r13
  wchar_t *v8; // rsi
  unsigned int AceCount; // r14d
  bool v10; // cf
  wchar_t *v11; // rbx
  BOOL v12; // r15d
  wchar_t *v13; // rax
  __int64 v14; // rax
  wchar_t *v16; // rdx
  unsigned int v17; // ebx
  _BYTE *v18; // rax
  NTSTATUS v20; // ebx
  _WORD *v21; // rax
  char v22; // bl
  int v23; // edx
  unsigned int v24; // r8d
  unsigned int v25; // edi
  char *v26; // rbx
  wchar_t *v27; // r15
  const wchar_t **v28; // rbx
  int v29; // esi
  unsigned int v30; // edi
  __int64 v31; // r9
  wchar_t **v32; // rax
  wchar_t *v33; // r15
  unsigned int v34; // ebx
  unsigned int v35; // edi
  wchar_t i; // ax
  wchar_t j; // ax
  __int64 v38; // rax
  char *v39; // r8
  wchar_t *v40; // rsi
  wchar_t *k; // rbx
  int v42; // ecx
  unsigned int v43; // r15d
  unsigned int v44; // edx
  wchar_t n; // ax
  unsigned int v46; // r13d
  unsigned int v47; // ebx
  ULONG v48; // edi
  ULONG v49; // eax
  __int64 v50; // rdx
  ACL *v51; // rbx
  char AclRevision; // r15
  ACL *v53; // rdx
  unsigned int ii; // ecx
  void *v55; // rdi
  ACL *v56; // r8
  USHORT v57; // cx
  char v58; // al
  unsigned int v59; // eax
  unsigned int v60; // edi
  _BYTE *v61; // rax
  _BYTE *v62; // rax
  wchar_t v63; // ax
  const wchar_t **v64; // rbx
  unsigned int v65; // edi
  int v66; // eax
  wchar_t **v67; // rax
  unsigned int v68; // edi
  wchar_t *v69; // r15
  unsigned int v70; // r14d
  wchar_t **v71; // rax
  unsigned __int64 v72; // rcx
  NTSTATUS v73; // eax
  char *v74; // rax
  char *v75; // r15
  ULONG v76; // eax
  unsigned int v77; // ebx
  ULONG v78; // eax
  wchar_t v79; // ax
  wint_t *m; // rbx
  unsigned int ConditionForString; // eax
  unsigned int v82; // eax
  int v83; // eax
  int v84; // ecx
  unsigned int v85; // eax
  int v86; // ecx
  wchar_t v87; // ax
  unsigned int v88; // ebx
  _WORD *v89; // rax
  _WORD *v90; // r15
  void *v91; // rcx
  const void **v92; // rax
  char *v93; // rax
  char *v94; // r15
  ULONG v95; // eax
  unsigned int v96; // ebx
  ULONG v97; // eax
  _WORD *v98; // r15
  char v99; // al
  size_t v100; // rbx
  int v101; // edi
  ULONG v102; // eax
  ULONG v103; // eax
  int AceListLength; // [rsp+20h] [rbp-E0h]
  __int64 v105; // [rsp+38h] [rbp-C8h]
  __int64 v106; // [rsp+40h] [rbp-C0h]
  char v107; // [rsp+50h] [rbp-B0h]
  UCHAR v108; // [rsp+51h] [rbp-AFh]
  char v109; // [rsp+52h] [rbp-AEh]
  ACCESS_MASK AccessMask; // [rsp+54h] [rbp-ACh]
  char *Sid; // [rsp+58h] [rbp-A8h]
  int v113; // [rsp+68h] [rbp-98h]
  size_t Size; // [rsp+6Ch] [rbp-94h] BYREF
  wchar_t *v115; // [rsp+78h] [rbp-88h] BYREF
  PVOID Src; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v117; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v118; // [rsp+90h] [rbp-70h]
  unsigned int v119; // [rsp+94h] [rbp-6Ch]
  int v120; // [rsp+98h] [rbp-68h]
  PGUID InheritedObjectTypeGuid; // [rsp+A0h] [rbp-60h]
  PGUID ObjectTypeGuid; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v124; // [rsp+B8h] [rbp-48h] BYREF
  char *v125; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *EndPtr; // [rsp+C8h] [rbp-38h] BYREF
  PVOID Ace; // [rsp+D0h] [rbp-30h] BYREF
  int v128; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v129; // [rsp+DCh] [rbp-24h]
  GUID Guid; // [rsp+E0h] [rbp-20h] BYREF
  GUID v131; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t Dst[40]; // [rsp+100h] [rbp+0h] BYREF

  v4 = 0;
  v117 = 0;
  v107 = 0;
  Sid = 0LL;
  v125 = 0LL;
  v6 = a3;
  v128 = 0;
  EndPtr = 0LL;
  v8 = Str1;
  Src = 0LL;
  AceCount = 0;
  Size = 0LL;
  P = 0LL;
  Ace = 0LL;
  v115 = 0LL;
  v129 = 256;
  if ( !Str1 || !a3 || !a4 )
  {
    return 87LL;
  }
  if ( !wcsnicmp(Str1, L"NO_ACCESS_CONTROL", 0x11uLL) )
  {
    *v6 = 0LL;
    *a4 = v8 + 17;
    goto LABEL_26;
  }
  v10 = a2 != 0;
  *a4 = 0LL;
  v11 = v8;
  v12 = 0;
  v113 = 2 - v10;
  if ( !(unsigned int)FContainCallBackAce(v8) )
  {
    *a4 = wcschr(v8, 0x3Au);
LABEL_10:
    v13 = *a4;
    if ( *a4 != v8 )
    {
      if ( v13 )
      {
        v16 = v13 - 1;
      }
      else
      {
        v14 = -1LL;
        while ( v8[++v14] != 0 )
        {
          ;
        }
        v16 = &v8[v14];
      }
      *a4 = v16;
      AceCount = LocalGetAceCount(v8, v16, &v117);
      if ( AceCount )
      {
        goto LABEL_26;
      }
      v17 = v117;
      if ( !v117 )
      {
        v18 = SddlpAlloc(8uLL);
        *v6 = v18;
        if ( v18 )
        {
          *v18 = 2;
          *((_BYTE *)*v6 + 1) = 0;
          *(_DWORD *)((char *)*v6 + 2) = 8;
          *((_WORD *)*v6 + 3) = 0;
        }
        else
        {
          return 8;
        }
        return AceCount;
      }
      v60 = 84 * v117 + 8;
      if ( v60 > 0xFFFF )
      {
        v60 = 0xFFFF;
      }
      v118 = v60;
      v61 = SddlpAlloc(v60);
      *v6 = v61;
      if ( !v61 )
      {
        AceCount = 8;
        goto LABEL_26;
      }
      *v61 = 2;
      v62 = *v6;
      v120 = 8;
      v62[1] = 0;
      *((_WORD *)*v6 + 1) = v60;
      *((_WORD *)*v6 + 2) = 0;
      *((_WORD *)*v6 + 3) = 0;
      v59 = 0;
LABEL_131:
      v119 = v59;
      LODWORD(v124) = AceCount;
      if ( v59 >= v17 )
      {
        goto LABEL_23;
      }
      v108 = 0;
      AccessMask = 0;
      Guid = 0LL;
      ObjectTypeGuid = 0LL;
      v131 = 0LL;
      v63 = *v8;
      for ( InheritedObjectTypeGuid = 0LL; v63 == 32; ++v8 )
      {
        v63 = v8[1];
      }
      if ( v63 == 40 )
      {
        for ( ++v8; *v8 == 32; ++v8 )
        {
          ;
        }
      }
      v64 = (const wchar_t **)&unk_140E08AC8;
      v65 = 0;
      v23 = v113;
      while ( 1 )
      {
        if ( (v23 & (_DWORD)v64[1]) == v23 )
        {
          if ( v8 )
          {
            v66 = wcsnicmp(v8, *(v64 - 1), *(unsigned int *)v64);
            v23 = v113;
            if ( !v66 )
            {
              goto LABEL_142;
            }
          }
          else if ( !*((_DWORD *)v64 + 1) )
          {
LABEL_142:
            v31 = 0x140000000uLL;
            v67 = &(&off_140E08AC0)[3 * v65];
            if ( !v67 )
            {
LABEL_140:
              v21 = *v6;
              AceCount = 1804;
              goto LABEL_54;
            }
            v68 = *((unsigned __int8 *)v67 + 12);
            v109 = *((_BYTE *)v67 + 12);
            v69 = &v8[*((unsigned int *)v67 + 2)];
            if ( *v69 != 59 && *v69 != 32 )
            {
LABEL_71:
              v21 = *v6;
              AceCount = 1336;
              goto LABEL_54;
            }
            v27 = v69 + 1;
            if ( (unsigned __int8)(v68 - 5) <= 3u || (_BYTE)v68 == 11 )
            {
              *(_BYTE *)*v6 = 4;
            }
            for ( ; *v27 == 32; ++v27 )
            {
              ;
            }
            v70 = v68;
LABEL_148:
            v24 = 0;
            if ( v27 != *a4 )
            {
              if ( *v27 != 59 )
              {
                for ( ; *v27 == 32; ++v27 )
                {
                  ;
                }
                v25 = 0;
                v26 = (char *)&unk_140E089B4;
                while ( 1 )
                {
                  if ( (v23 & *((_DWORD *)v26 - 1)) == v23 )
                  {
                    if ( *(_DWORD *)v26 )
                    {
                      while ( v24 < *(_DWORD *)v26 )
                      {
                        if ( *(_BYTE *)(v24 + *(_QWORD *)(v26 + 4)) == (_BYTE)v70 )
                        {
                          goto LABEL_154;
                        }
                        ++v24;
                      }
                    }
                    else
                    {
LABEL_154:
                      if ( !wcsnicmp(v27, *(const wchar_t **)(v26 - 20), *((unsigned int *)v26 - 3)) )
                      {
                        v71 = &(&off_140E089A0)[4 * v25];
                        if ( v71 )
                        {
                          v23 = v113;
                          v108 |= *((_BYTE *)v71 + 12);
                          v27 += *((unsigned int *)v71 + 2);
                          goto LABEL_148;
                        }
LABEL_53:
                        v21 = *v6;
                        AceCount = 1004;
LABEL_54:
                        v22 = v107;
LABEL_55:
                        if ( v21 )
                        {
                          ExFreePoolWithTag(v21, 0);
                        }
                        *v6 = 0LL;
LABEL_25:
                        if ( v22 && Sid )
                        {
                          ExFreePoolWithTag(Sid, 0);
                        }
LABEL_26:
                        if ( Src )
                        {
                          ExFreePoolWithTag(Src, 0);
                        }
                        if ( P )
                        {
                          ExFreePoolWithTag(P, 0);
                          return AceCount;
                        }
                        return AceCount;
                      }
                    }
                    v23 = v113;
                    v24 = 0;
                  }
                  ++v25;
                  v26 += 32;
                  if ( v25 >= 9 )
                  {
                    goto LABEL_53;
                  }
                }
              }
              ++v27;
            }
            for ( ; *v27 == 32; ++v27 )
            {
              ;
            }
            while ( *v27 != 59 )
            {
              for ( ; *v27 == 32; ++v27 )
              {
                ;
              }
              v28 = (const wchar_t **)&unk_140E08C68;
              v29 = v23;
              if ( (_BYTE)v70 == 17 )
              {
                v29 = 4;
              }
              v30 = 0;
              while ( (v29 & (_DWORD)v28[1]) != v29 || wcsnicmp(v27, *(v28 - 1), *(unsigned int *)v28) )
              {
                ++v30;
                v28 += 3;
                if ( v30 >= 0x1C )
                {
                  goto LABEL_70;
                }
              }
              v32 = &(&off_140E08C60)[3 * v30];
              if ( v32 )
              {
                v23 = v113;
                AccessMask |= *((_DWORD *)v32 + 3);
                v27 += *((unsigned int *)v32 + 2);
              }
              else
              {
LABEL_70:
                AccessMask |= wcstoul(v27, &EndPtr, 0);
                if ( EndPtr == v27 )
                {
                  goto LABEL_71;
                }
                v23 = v113;
                v27 = EndPtr;
              }
            }
            v33 = v27 + 1;
            v34 = 0;
            v35 = v70;
            while ( v34 < 2 )
            {
              for ( i = *v33; i == 32; ++v33 )
              {
                i = v33[1];
              }
              if ( i != 59 )
              {
                if ( (unsigned __int8)(v70 - 5) > 3u && (_BYTE)v70 != 11 )
                {
                  goto LABEL_71;
                }
                wcsncpy_s(Dst, 0x25uLL, v33, 0x24uLL);
                Dst[36] = 0;
                if ( v34 )
                {
                  if ( !SddlpUuidFromString(Dst, &v131) )
                  {
                    goto LABEL_278;
                  }
                  InheritedObjectTypeGuid = &v131;
                }
                else
                {
                  if ( !SddlpUuidFromString(Dst, &Guid) )
                  {
                    goto LABEL_278;
                  }
                  ObjectTypeGuid = &Guid;
                }
                v87 = v33[36];
                v33 += 36;
                if ( v87 != 59 && v87 != 32 )
                {
LABEL_278:
                  AceCount = 1705;
                  goto LABEL_207;
                }
              }
              ++v33;
              ++v34;
            }
            AceCount = v124;
            if ( (_DWORD)v124 )
            {
              goto LABEL_23;
            }
            for ( j = *v33; j == 32; ++v33 )
            {
              j = v33[1];
            }
            v22 = 0;
            v124 = 0LL;
            AceCount = 0;
            v107 = 0;
            if ( !j || !v33[1] )
            {
              v21 = *v6;
              AceCount = 1332;
              goto LABEL_55;
            }
            v115 = v33 + 2;
            v38 = LookupSidInTable(v33, 0LL, 0LL, v31, AceListLength, 0, &v124);
            if ( v38 )
            {
              v39 = *(char **)(v38 + 16);
              Sid = v39;
LABEL_85:
              v40 = v115;
              if ( !v115 || !v39 )
              {
                v21 = *v6;
                AceCount = 1336;
                goto LABEL_55;
              }
              for ( k = v115; *k == 32; ++k )
              {
                ;
              }
              if ( (unsigned __int8)v35 <= 0x15u && (v42 = 2371072, _bittest(&v42, v35)) )
              {
                if ( *k == 59 )
                {
                  v79 = k[1];
                  for ( m = k + 1; v79 == 32; ++m )
                  {
                    v79 = m[1];
                  }
                  if ( v79 == 40 )
                  {
                    if ( Src )
                    {
                      ExFreePoolWithTag(Src, 0);
                      Src = 0LL;
                    }
                    LODWORD(Size) = 0;
                    if ( P )
                    {
                      ExFreePoolWithTag(P, 0);
                      P = 0LL;
                    }
                    HIDWORD(Size) = 0;
                    if ( (_BYTE)v35 == 18 )
                    {
                      AceCount = LocalGetRelativeAttributeForString(
                                   m,
                                   &v115,
                                   &P,
                                   (unsigned int *)&Size + 1,
                                   0LL,
                                   0,
                                   0,
                                   0);
                      if ( AceCount )
                      {
LABEL_207:
                        v21 = *v6;
                        goto LABEL_54;
                      }
                      v40 = v115;
                      v39 = Sid;
                    }
                    else
                    {
                      LOBYTE(v106) = 0;
                      LOBYTE(v105) = 0;
                      ConditionForString = LocalGetConditionForString(
                                             m,
                                             (__int64)&v115,
                                             (const void **)&Src,
                                             (unsigned int *)&Size,
                                             0LL,
                                             0LL,
                                             0LL,
                                             v105,
                                             v106);
                      v39 = Sid;
                      AceCount = ConditionForString;
                      v40 = v115;
                    }
                  }
                  else
                  {
                    v40 = m;
                    v115 = m;
                  }
                }
                v43 = Size;
                v44 = HIDWORD(Size);
                if ( !Size )
                {
                  goto LABEL_71;
                }
                if ( AceCount )
                {
                  v21 = *v6;
                  goto LABEL_54;
                }
              }
              else
              {
                v43 = Size;
                v44 = HIDWORD(Size);
              }
              for ( n = *v40; *v40 == 32; n = *v40 )
              {
                v115 = ++v40;
              }
              if ( n != 41 )
              {
                goto LABEL_71;
              }
              v8 = v40 + 1;
              v46 = v35;
              if ( v35 != 3 )
              {
                switch ( v35 )
                {
                  case 0u:
                  case 1u:
                  case 2u:
                  case 0x11u:
                  case 0x13u:
                  case 0x14u:
                    break;
                  case 5u:
                  case 6u:
                  case 7u:
                  case 8u:
                    v47 = 32;
                    if ( !ObjectTypeGuid )
                    {
                      v47 = 16;
                    }
                    if ( InheritedObjectTypeGuid )
                    {
                      v47 += 16;
                    }
                    goto LABEL_95;
                  case 9u:
                  case 0xAu:
                  case 0xDu:
                  case 0x15u:
                    if ( v43 > 0xFFFFFFFC )
                    {
                      goto LABEL_163;
                    }
                    v82 = (v43 + 3) & 0xFFFFFFFC;
                    v47 = v82 + 12;
                    if ( v82 + 12 >= v82 )
                    {
                      goto LABEL_95;
                    }
                    goto LABEL_96;
                  case 0xBu:
                    v83 = 32;
                    if ( !ObjectTypeGuid )
                    {
                      v83 = 16;
                    }
                    v84 = v83 + 16;
                    if ( !InheritedObjectTypeGuid )
                    {
                      v84 = v83;
                    }
                    if ( v43 > 0xFFFFFFFC )
                    {
LABEL_163:
                      AceCount = 534;
                      goto LABEL_26;
                    }
                    v85 = (v43 + 3) & 0xFFFFFFFC;
                    v47 = v84 + v85;
                    if ( v84 + v85 >= v85 )
                    {
                      goto LABEL_95;
                    }
                    goto LABEL_96;
                  case 0x12u:
                    v47 = v44 + 12;
                    if ( v44 + 12 >= v44 )
                    {
                      goto LABEL_95;
                    }
                    goto LABEL_96;
                  default:
                    v6 = a3;
                    AceCount = 1336;
                    v21 = *a3;
                    goto LABEL_54;
                }
              }
              v47 = 12;
LABEL_95:
              v48 = RtlLengthSid(v39) + v47 - 4;
              if ( v48 < v47 )
              {
                goto LABEL_96;
              }
              v49 = v48 + v120;
              v120 = v49;
              if ( v49 < v48 )
              {
                goto LABEL_96;
              }
              v50 = v118;
              if ( v49 <= v118 )
              {
                goto LABEL_99;
              }
              v72 = v48 * (unsigned __int64)(v117 - v119);
              if ( v72 > 0xFFFFFFFF || (v88 = v72 + v118, (unsigned int)v72 + v118 < (unsigned int)v72) )
              {
LABEL_96:
                v6 = a3;
                AceCount = 534;
                v21 = *a3;
                goto LABEL_54;
              }
              v89 = SddlpAlloc(v88);
              v90 = v89;
              v91 = (void *)*a3;
              if ( !v89 )
              {
                if ( v91 )
                {
                  ExFreePoolWithTag(v91, 0);
                }
                v6 = a3;
                v22 = v107;
                *a3 = 0LL;
                if ( v107 == 1 )
                {
                  if ( Sid )
                  {
                    ExFreePoolWithTag(Sid, 0);
                  }
                  Sid = 0LL;
                  v22 = 0;
                }
                v21 = *a3;
                AceCount = 8;
                goto LABEL_55;
              }
              memmove(v89, *a3, v118);
              v92 = a3;
              v90[1] = v88;
              if ( *a3 )
              {
                ExFreePoolWithTag((PVOID)*a3, 0);
                v92 = a3;
              }
              *v92 = v90;
              v43 = Size;
              v118 = v88;
LABEL_99:
              if ( v46 )
              {
                if ( v46 == 17 )
                {
                  v6 = a3;
                  v55 = Sid;
                  v20 = SddlAddMandatoryAce((PACL)*a3, v50, v108, (__int64)Sid, AceListLength, AccessMask);
                  goto LABEL_115;
                }
                switch ( v46 )
                {
                  case 1u:
                    v6 = a3;
                    v55 = Sid;
                    v20 = RtlpAddKnownAce((ACL *)*a3, 2u, v108, AccessMask, (unsigned __int8 *)Sid, 1u);
                    goto LABEL_115;
                  case 2u:
                    v6 = a3;
                    v55 = Sid;
                    v20 = RtlAddAuditAccessAceEx((PACL)*a3, 2u, v108 & 0x3F, AccessMask, Sid, v108 & 0x40, v108 & 0x80);
                    goto LABEL_115;
                  case 5u:
                    v55 = Sid;
                    v6 = a3;
                    v20 = RtlAddAccessAllowedObjectAce(
                            (PACL)*a3,
                            4u,
                            v108,
                            AccessMask,
                            ObjectTypeGuid,
                            InheritedObjectTypeGuid,
                            Sid);
                    goto LABEL_115;
                  case 6u:
                    v55 = Sid;
                    v6 = a3;
                    v20 = RtlAddAccessDeniedObjectAce(
                            (PACL)*a3,
                            4u,
                            v108,
                            AccessMask,
                            ObjectTypeGuid,
                            InheritedObjectTypeGuid,
                            Sid);
                    goto LABEL_115;
                  case 7u:
                    v55 = Sid;
                    v6 = a3;
                    v20 = RtlAddAuditAccessObjectAce(
                            (PACL)*a3,
                            4u,
                            v108,
                            AccessMask,
                            ObjectTypeGuid,
                            InheritedObjectTypeGuid,
                            Sid,
                            v108 & 0x40,
                            v108 & 0x80);
                    goto LABEL_115;
                  case 9u:
                  case 0xAu:
                  case 0xDu:
                    if ( v48 >= 0xFFFF )
                    {
                      goto LABEL_21;
                    }
                    v74 = (char *)SddlpAlloc(v48);
                    v75 = v74;
                    if ( !v74 )
                    {
                      v20 = STATUS_NO_MEMORY;
                      goto LABEL_22;
                    }
                    *v74 = v109;
                    v74[1] = v108;
                    *((_DWORD *)v74 + 1) = AccessMask;
                    *((_WORD *)v74 + 1) = v48;
                    v76 = RtlLengthSid(Sid);
                    RtlCopySid(v76, v75 + 8, Sid);
                    if ( (_DWORD)Size )
                    {
                      v77 = Size;
                      v78 = RtlLengthSid(Sid);
                      memmove(&v75[v78 + 8], Src, v77);
                    }
                    v6 = a3;
                    v20 = RtlAddAce((PACL)*a3, 2u, 0xFFFFFFFF, v75, v48);
                    ExFreePoolWithTag(v75, 0);
                    break;
                  case 0xBu:
                    if ( v48 >= 0xFFFF )
                    {
                      goto LABEL_21;
                    }
                    v6 = a3;
                    v20 = RtlAddAccessAllowedObjectAce(
                            (PACL)*a3,
                            4u,
                            v108,
                            AccessMask,
                            ObjectTypeGuid,
                            InheritedObjectTypeGuid,
                            Sid);
                    if ( v20 < 0 )
                    {
                      goto LABEL_22;
                    }
                    v20 = RtlGetAce((PACL)*a3, *((unsigned __int16 *)*a3 + 2) - 1, &Ace);
                    if ( v20 < 0 )
                    {
                      goto LABEL_22;
                    }
                    v98 = Ace;
                    v99 = 9;
                    if ( *(_BYTE *)Ace == 5 )
                    {
                      v99 = 11;
                    }
                    *(_BYTE *)Ace = v99;
                    v98[1] = v48;
                    if ( !(_DWORD)Size )
                    {
                      goto LABEL_299;
                    }
                    v100 = (unsigned int)Size;
                    if ( *(_BYTE *)v98 == 11 )
                    {
                      v101 = *((_DWORD *)v98 + 2);
                      v102 = RtlLengthSid(Sid);
                      memmove((char *)&v98[8 * (v101 & 1) + 6 + 4 * (v101 & 2)] + v102, Src, (unsigned int)v100);
LABEL_299:
                      v55 = Sid;
                    }
                    else
                    {
                      v55 = Sid;
                      v103 = RtlLengthSid(Sid);
                      memmove((char *)v98 + v103 + 8, Src, v100);
                    }
                    v58 = v107;
                    goto LABEL_117;
                  case 0x12u:
                    if ( v48 >= 0xFFFF || (v108 & 0xE0) != 0 || AccessMask )
                    {
                      goto LABEL_21;
                    }
                    v86 = *(_DWORD *)(Sid + 2) - v128;
                    if ( !v86 )
                    {
                      v86 = *((unsigned __int16 *)Sid + 3) - v129;
                    }
                    if ( v86 || Sid[1] != 1 || *((_DWORD *)Sid + 2) )
                    {
                      v20 = STATUS_INVALID_ACL;
                    }
                    else
                    {
                      v93 = (char *)SddlpAlloc(v48);
                      v94 = v93;
                      if ( v93 )
                      {
                        *v93 = v109;
                        *((_DWORD *)v93 + 1) = 0;
                        v93[1] = v108;
                        *((_WORD *)v93 + 1) = v48;
                        v95 = RtlLengthSid(Sid);
                        RtlCopySid(v95, v94 + 8, Sid);
                        if ( HIDWORD(Size) )
                        {
                          v96 = HIDWORD(Size);
                          v97 = RtlLengthSid(Sid);
                          memmove(&v94[v97 + 8], P, v96);
                        }
                        v6 = a3;
                        v20 = RtlAddAce((PACL)*a3, 2u, 0xFFFFFFFF, v94, v48);
                        ExFreePoolWithTag(v94, 0);
                        v58 = v107;
                        v55 = Sid;
                        goto LABEL_116;
                      }
                      v20 = STATUS_NO_MEMORY;
                    }
                    goto LABEL_22;
                  case 0x13u:
                    v6 = a3;
                    v55 = Sid;
                    v20 = SddlAddScopedPolicyIDAce((PACL)*a3, 0x140000000LL, v108, AccessMask, Sid);
                    goto LABEL_115;
                  case 0x14u:
                    v6 = a3;
                    v55 = Sid;
                    v20 = SddlAddProcessTrustLabelAce(
                            (PACL)*a3,
                            0x140000000LL,
                            v108,
                            (__int64)Sid,
                            AceListLength,
                            AccessMask);
                    goto LABEL_115;
                  case 0x15u:
                    if ( v43 < 0xFFFF )
                    {
                      v6 = a3;
                      v55 = Sid;
                      v20 = SddlAddAccessFilterAce(
                              (PACL)*a3,
                              0x140000000LL,
                              v108,
                              (__int64)Sid,
                              AceListLength,
                              AccessMask,
                              Src,
                              v43);
                      goto LABEL_115;
                    }
LABEL_21:
                    v20 = STATUS_INVALID_ACL;
                    goto LABEL_22;
                  default:
                    v20 = STATUS_INVALID_PARAMETER;
                    goto LABEL_22;
                }
              }
              else
              {
                v6 = a3;
                v51 = (ACL *)*a3;
                if ( !RtlValidSid(Sid) )
                {
                  v20 = STATUS_INVALID_SID;
                  goto LABEL_114;
                }
                AclRevision = v51->AclRevision;
                if ( v51->AclRevision > 4u )
                {
                  v20 = STATUS_REVISION_MISMATCH;
                  goto LABEL_114;
                }
                if ( (unsigned __int8)AclRevision <= 2u )
                {
                  AclRevision = 2;
                }
                if ( (v108 & 0xE0) != 0 && (v108 & 0xC0) != 0 )
                {
                  v20 = STATUS_INVALID_PARAMETER;
                  goto LABEL_114;
                }
                if ( RtlValidAcl(v51) )
                {
                  v53 = v51 + 1;
                  for ( ii = 0; ii < v51->AceCount; ++ii )
                  {
                    if ( v53 >= (ACL *)((char *)v51 + v51->AclSize) )
                    {
                      goto LABEL_212;
                    }
                    v53 = (ACL *)((char *)v53 + v53->AclSize);
                  }
                  v55 = Sid;
                  v56 = (ACL *)((char *)v51 + v51->AclSize);
                  if ( v53 > v56 )
                  {
                    v53 = 0LL;
                  }
                  v57 = 4 * ((unsigned __int8)Sid[1] + 4);
                  if ( v53 && (ACL *)((char *)v53 + v57) <= v56 )
                  {
                    v53->Sbz1 = v108;
                    v53->AclSize = v57;
                    *(_DWORD *)&v53->AceCount = AccessMask;
                    v53->AclRevision = 0;
                    RtlCopySid(4 * (unsigned __int8)Sid[1] + 8, &v53[1], Sid);
                    ++v51->AceCount;
                    v51->AclRevision = AclRevision;
                    v20 = 0;
                  }
                  else
                  {
                    v20 = STATUS_ALLOTTED_SPACE_EXCEEDED;
                  }
LABEL_115:
                  v58 = v107;
LABEL_116:
                  if ( v20 >= 0 )
                  {
LABEL_117:
                    if ( v58 == 1 && v55 )
                    {
                      ExFreePoolWithTag(v55, 0);
                    }
                    Sid = 0LL;
                    v125 = 0LL;
                    if ( Src )
                    {
                      ExFreePoolWithTag(Src, 0);
                      Src = 0LL;
                    }
                    LODWORD(Size) = 0;
                    if ( P )
                    {
                      ExFreePoolWithTag(P, 0);
                      P = 0LL;
                    }
                    HIDWORD(Size) = 0;
                    if ( *v8 == 40 )
                    {
                      ++v8;
                    }
                    v17 = v117;
                    v59 = v119 + 1;
                    goto LABEL_131;
                  }
LABEL_22:
                  v6 = a3;
                  AceCount = RtlNtStatusToDosError(v20);
LABEL_23:
                  v21 = *v6;
                  if ( AceCount )
                  {
                    goto LABEL_54;
                  }
                  v22 = v107;
                  v21[1] = v120;
                  goto LABEL_25;
                }
LABEL_212:
                v20 = STATUS_INVALID_ACL;
              }
LABEL_114:
              v55 = Sid;
              goto LABEL_115;
            }
            v39 = (char *)v124;
            Sid = (char *)v124;
            if ( !v124 )
            {
              v115 -= 2;
              v73 = LocalpConvertStringSidToSid(v33, &v125, &v115);
              if ( v73 < 0 )
              {
                AceCount = RtlNtStatusToDosError(v73);
                if ( AceCount )
                {
                  v39 = v125;
                  Sid = v125;
LABEL_178:
                  v107 = v22;
                  if ( !AceCount )
                  {
                    goto LABEL_85;
                  }
                  goto LABEL_23;
                }
              }
              v39 = v125;
              Sid = v125;
              if ( !v125 )
              {
                goto LABEL_178;
              }
            }
            v22 = 1;
            goto LABEL_178;
          }
        }
        ++v65;
        v64 += 3;
        if ( v65 >= 0x11 )
        {
          goto LABEL_140;
        }
      }
    }
    return 87LL;
  }
  if ( !*v8 )
  {
    goto LABEL_10;
  }
  while ( !*a4 && !v4 )
  {
    switch ( *v11 )
    {
      case '"':
        if ( AceCount <= 1 )
        {
LABEL_49:
          v4 = 1336;
          break;
        }
        v12 = !v12;
        break;
      case '(':
        if ( !v12 )
        {
          ++AceCount;
        }
        break;
      case ')':
        if ( !v12 )
        {
          if ( !AceCount )
          {
            goto LABEL_49;
          }
          --AceCount;
        }
        break;
      default:
        if ( *v11 == 58 && !AceCount )
        {
          *a4 = v11;
        }
        break;
    }
    if ( !*++v11 )
    {
      break;
    }
  }
  if ( v12 || AceCount )
  {
    return 1336;
  }
  else if ( !v4 )
  {
    goto LABEL_10;
  }
  return v4;
}
