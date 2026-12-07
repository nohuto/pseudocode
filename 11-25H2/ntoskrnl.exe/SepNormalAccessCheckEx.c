/*
 * XREFs of SepNormalAccessCheckEx
 * Callers:
 *     SepAccessCheckEx
 * Callees:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     AuthzBasepSetAccessReasons
 *     Feature_2080522552__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepMatchCapability
 *     SepMatchPackage
 *     SepSidInToken
 */

__int64 __fastcall SepNormalAccessCheckEx(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        char a11,
        char a12,
        char a13,
        _DWORD *a14)
{
  int v14; // r15d
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // r14
  int v20; // r12d
  _DWORD *v23; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  _DWORD *v25; // rsi
  char v26; // r15
  __int64 result; // rax
  char *v28; // rdi
  int v29; // ecx
  char v30; // al
  unsigned __int8 *v31; // r15
  _DWORD *v32; // rbx
  int v33; // eax
  unsigned __int8 *v34; // r8
  unsigned __int8 *v35; // r8
  int v36; // ebx
  int v37; // ecx
  char v38; // bl
  bool v39; // al
  __int64 v40; // r11
  __int64 v41; // rbx
  __int64 v42; // r11
  unsigned int v43; // ebx
  _QWORD *v44; // rax
  void *v45; // r9
  void *v46; // r8
  void *v47; // r10
  void *v48; // r11
  bool v49; // zf
  unsigned int v50; // ebx
  _QWORD *v51; // rax
  void *v52; // r9
  void *v53; // r8
  void *v54; // r10
  void *v55; // r11
  unsigned int v56; // ebx
  bool v57; // zf
  unsigned __int8 *v58; // rbx
  int v59; // eax
  unsigned int v60; // r15d
  void **v61; // r11
  _QWORD *v62; // rax
  void *v63; // r9
  void *v64; // rdx
  void *v65; // r8
  void *v66; // r10
  unsigned int v67; // ecx
  __int64 v68; // rax
  unsigned int v69; // ebx
  _QWORD *v70; // rax
  void *v71; // r9
  void *v72; // r8
  void *v73; // r10
  void *v74; // r11
  int v75; // ebx
  int v76; // eax
  char v77; // [rsp+28h] [rbp-48h]
  unsigned int v78; // [rsp+60h] [rbp-10h] BYREF
  int v79; // [rsp+64h] [rbp-Ch]
  int v80; // [rsp+68h] [rbp-8h]
  unsigned int v81; // [rsp+6Ch] [rbp-4h]
  unsigned int v82; // [rsp+B8h] [rbp+48h]
  int v84; // [rsp+C8h] [rbp+58h]

  v14 = *(_DWORD *)(a2 + 200);
  v78 = 0;
  a7 = 0;
  v16 = v14 & 0x4000;
  v17 = a8;
  v18 = v14 & 0x2000;
  v19 = a9;
  v20 = 0;
  v79 = v16;
  v81 = *(unsigned __int16 *)(a4 + 4);
  v80 = v18;
  if ( a8 )
  {
    v23 = (_DWORD *)(a9 + 24);
    do
    {
      *v23 = a1;
      v23 += 12;
      --v17;
    }
    while ( v17 );
  }
  IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v25 = a14;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v18 && !v79 )
    {
      v26 = a11;
      goto LABEL_12;
    }
    v26 = a11;
  }
  else
  {
    v49 = v18 == 0;
    v26 = a11;
    if ( !v49 )
    {
      goto LABEL_12;
    }
  }
  if ( !v26 )
  {
    v20 = *a14 | a1;
  }
LABEL_12:
  result = 0LL;
  v84 = v20;
  v28 = (char *)(a4 + 8);
  v82 = 0;
  if ( v81 )
  {
    while ( 1 )
    {
      v29 = *(_DWORD *)(v19 + 24);
      if ( !v29 && !v20 )
      {
        goto LABEL_63;
      }
      if ( (v28[1] & 8) != 0 || !v29 && *v28 && *v28 != 9 )
      {
        goto LABEL_29;
      }
      v49 = (unsigned int)Feature_2080522552__private_IsEnabledDeviceUsageNoInline() == 0;
      v30 = *v28;
      if ( !v49 )
      {
        break;
      }
      if ( v30 )
      {
        switch ( v30 )
        {
          case 5:
            goto LABEL_50;
          case 4:
            goto LABEL_57;
          case 1:
            goto LABEL_60;
        }
        if ( v30 != 6 )
        {
          if ( v30 != 9 )
          {
            if ( !a13 )
            {
              goto LABEL_29;
            }
            if ( v30 != 10 )
            {
              goto LABEL_29;
            }
            if ( KeGetCurrentIrql() >= 2u )
            {
              goto LABEL_29;
            }
            v50 = 4 * (unsigned __int8)v28[9] + 8;
            if ( *((unsigned __int16 *)v28 + 1) - v50 == 8 )
            {
              goto LABEL_29;
            }
            goto LABEL_100;
          }
          v43 = 4 * (unsigned __int8)v28[9] + 8;
          if ( *((unsigned __int16 *)v28 + 1) - v43 == 8 )
          {
            goto LABEL_29;
          }
          if ( a5 && !*a6 )
          {
            AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
          }
          v44 = *(_QWORD **)(a2 + 1096);
          if ( v44 )
          {
            v45 = (void *)v44[72];
            v46 = (void *)v44[74];
            v47 = (void *)v44[73];
            v48 = (void *)v44[75];
          }
          else
          {
            v45 = 0LL;
            v46 = 0LL;
            v47 = 0LL;
            v48 = 0LL;
          }
          AuthzBasepEvaluateAceCondition(
            a2,
            *(_QWORD *)(a2 + 776),
            *a6,
            v45,
            v46,
            v47,
            v48,
            &v28[v43 + 8],
            *((unsigned __int16 *)v28 + 1) - v43 - 8,
            0,
            v26,
            &a7);
          if ( a7 != 1 )
          {
            goto LABEL_29;
          }
          if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_83;
          }
LABEL_36:
          v36 = v80;
          if ( !v80 || v79 )
          {
            if ( !v26 && v20 )
            {
              if ( SepIsPackageSid((__int64)(v28 + 8)) )
              {
                goto LABEL_41;
              }
              v26 = a11;
            }
            if ( (!v36 || v79) && !v26 && v20 && SepIsCapabilitySid((__int64)(v28 + 8)) )
            {
              goto LABEL_48;
            }
          }
          goto LABEL_88;
        }
        goto LABEL_119;
      }
      if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_36;
      }
      if ( !v80 && !v26 && v20 )
      {
        v31 = (unsigned __int8 *)(v28 + 8);
        if ( SepIsPackageSid((__int64)(v28 + 8)) )
        {
          goto LABEL_26;
        }
        if ( SepIsCapabilitySid((__int64)(v28 + 8)) )
        {
LABEL_32:
          v34 = v31;
          goto LABEL_33;
        }
      }
      v26 = a11;
      if ( *(_DWORD *)(v19 + 24) )
      {
        v35 = (unsigned __int8 *)(v28 + 8);
        v77 = a12;
        goto LABEL_92;
      }
LABEL_29:
      ++v82;
      v28 += *((unsigned __int16 *)v28 + 1);
      result = v82;
      if ( v82 >= v81 )
      {
        goto LABEL_63;
      }
    }
    switch ( v30 )
    {
      case 0:
        if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_36;
        }
        if ( !v80 && !v26 && v20 )
        {
          goto LABEL_113;
        }
LABEL_88:
        v26 = a11;
        goto LABEL_89;
      case 5:
LABEL_50:
        v37 = *((_DWORD *)v28 + 2);
        if ( (v37 & 1) != 0 && v28 != (char *)-12LL )
        {
          if ( a10
            && SepSidInToken(a2, 0LL, (unsigned __int8 *)&v28[16 * (v37 & 1) + ((8LL * (v37 & 2)) | 0xC)], 0, v26, a12)
            && AuthzBasepObjectInTypeList((_DWORD *)v28 + 3, v19, a8, &v78) )
          {
            AuthzBasepAddAccessTypeList(v19, a8, v78, v82, *((_DWORD *)v28 + 1), 0);
          }
          goto LABEL_29;
        }
        v35 = (unsigned __int8 *)&v28[16 * (v37 & 1) + ((8LL * (v37 & 2)) | 0xC)];
        goto LABEL_91;
      case 4:
LABEL_57:
        v38 = a12;
        if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)&v28[4 * (unsigned __int8)v28[13] + 20], 0, v26, a12) )
        {
          v39 = SepSidInToken(a3, 0LL, (unsigned __int8 *)v28 + 12, 0, v26, v38);
          goto LABEL_93;
        }
        goto LABEL_29;
      case 1:
        goto LABEL_60;
      case 6:
LABEL_119:
        v56 = *((_DWORD *)v28 + 2) & 1;
        if ( !SepSidInToken(
                a2,
                0LL,
                (unsigned __int8 *)&v28[16 * v56 + ((8LL * (*((_DWORD *)v28 + 2) & 2)) | 0xC)],
                1,
                v26,
                a12) )
        {
          goto LABEL_29;
        }
        v57 = v56 == 0;
        break;
      case 12:
        v58 = (unsigned __int8 *)&v28[16 * (*((_DWORD *)v28 + 2) & 1) + ((8LL * (*((_DWORD *)v28 + 2) & 2)) | 0xC)];
        if ( !SepSidInToken(a2, 0LL, v58, 1, v26, a12) )
        {
          goto LABEL_29;
        }
        v59 = v58[1];
        a7 = -1;
        v60 = (_DWORD)v58 + 4 * v59 + 8 - (_DWORD)v28;
        if ( v60 >= *((unsigned __int16 *)v28 + 1) || KeGetCurrentIrql() >= 2u )
        {
          v26 = a11;
        }
        else
        {
          v61 = a6;
          if ( a5 && !*a6 )
          {
            AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
            v61 = a6;
          }
          v62 = *(_QWORD **)(a2 + 1096);
          if ( v62 )
          {
            v63 = (void *)v62[72];
            v64 = (void *)v62[74];
            v65 = (void *)v62[73];
            v66 = (void *)v62[75];
          }
          else
          {
            v63 = 0LL;
            v64 = 0LL;
            v65 = 0LL;
            v66 = 0LL;
          }
          v67 = *((unsigned __int16 *)v28 + 1) - v60;
          v68 = v60;
          v26 = a11;
          AuthzBasepEvaluateAceCondition(
            a2,
            *(_QWORD *)(a2 + 776),
            *v61,
            v63,
            v64,
            v65,
            v66,
            &v28[v68],
            v67,
            1,
            a11,
            &a7);
          if ( ((a7 + 1) & 0xFFFFFFFD) != 0 )
          {
            goto LABEL_29;
          }
        }
        v57 = (*((_DWORD *)v28 + 2) & 1) == 0;
        break;
      case 9:
        v69 = 4 * (unsigned __int8)v28[9] + 8;
        if ( *((unsigned __int16 *)v28 + 1) - v69 == 8 )
        {
          goto LABEL_29;
        }
        if ( a5 && !*a6 )
        {
          AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
        }
        v70 = *(_QWORD **)(a2 + 1096);
        if ( v70 )
        {
          v71 = (void *)v70[72];
          v72 = (void *)v70[74];
          v73 = (void *)v70[73];
          v74 = (void *)v70[75];
        }
        else
        {
          v71 = 0LL;
          v72 = 0LL;
          v73 = 0LL;
          v74 = 0LL;
        }
        AuthzBasepEvaluateAceCondition(
          a2,
          *(_QWORD *)(a2 + 776),
          *a6,
          v71,
          v72,
          v73,
          v74,
          &v28[v69 + 8],
          *((unsigned __int16 *)v28 + 1) - v69 - 8,
          0,
          v26,
          &a7);
        if ( a7 != 1 )
        {
          goto LABEL_29;
        }
        if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
        {
          v75 = v80;
          if ( v80 && !v79 )
          {
            goto LABEL_162;
          }
          if ( v26 || !v20 )
          {
            goto LABEL_157;
          }
          if ( SepIsPackageSid((__int64)(v28 + 8)) )
          {
LABEL_41:
            v32 = v25 + 1;
            SepMatchPackage(
              a2,
              v84,
              (_WORD *)v28 + 4,
              *((_DWORD *)v28 + 1),
              (_BYTE *)v25 + 21,
              v25 + 1,
              (_BYTE *)v25 + 20,
              v25 + 4,
              (_BYTE *)v25 + 24);
          }
          else
          {
            v26 = a11;
LABEL_157:
            if ( v75 && !v79 || v26 || !v20 || !SepIsCapabilitySid((__int64)(v28 + 8)) )
            {
LABEL_162:
              if ( *(_DWORD *)(v19 + 24) )
              {
                v26 = a11;
LABEL_90:
                v35 = (unsigned __int8 *)(v28 + 8);
LABEL_91:
                v77 = a12;
LABEL_92:
                v39 = SepSidInToken(a2, 0LL, v35, 0, v26, v77);
LABEL_93:
                if ( v39 )
                {
                  AuthzBasepAddAccessTypeList(v19, a8, 0, v82, *((_DWORD *)v28 + 1), 0);
                }
                goto LABEL_29;
              }
              goto LABEL_28;
            }
LABEL_48:
            v34 = (unsigned __int8 *)(v28 + 8);
LABEL_33:
            v32 = v25 + 2;
            SepMatchCapability(a2, v84, v34, *((_DWORD *)v28 + 1), (_BYTE *)v25 + 22, v25 + 2);
          }
LABEL_27:
          v33 = ~*v32;
          v20 &= v33;
          *v25 &= v33;
LABEL_28:
          v26 = a11;
          goto LABEL_29;
        }
LABEL_83:
        if ( !v80 && !v26 && v20 )
        {
LABEL_113:
          v31 = (unsigned __int8 *)(v28 + 8);
          if ( SepIsPackageSid((__int64)(v28 + 8)) )
          {
LABEL_26:
            v32 = v25 + 1;
            SepMatchPackage(
              a2,
              v84,
              v31,
              *((_DWORD *)v28 + 1),
              (_BYTE *)v25 + 21,
              v25 + 1,
              (_BYTE *)v25 + 20,
              v25 + 4,
              (_BYTE *)v25 + 24);
            goto LABEL_27;
          }
          if ( SepIsCapabilitySid((__int64)(v28 + 8)) )
          {
            goto LABEL_32;
          }
          goto LABEL_88;
        }
LABEL_89:
        if ( *(_DWORD *)(v19 + 24) )
        {
          goto LABEL_90;
        }
        goto LABEL_29;
      case 10:
        v76 = (unsigned __int8)v28[9];
        a7 = -1;
        v50 = 4 * v76 + 8;
        if ( *((unsigned __int16 *)v28 + 1) - v50 != 8 && KeGetCurrentIrql() < 2u )
        {
LABEL_100:
          if ( a5 && !*a6 )
          {
            AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
          }
          v51 = *(_QWORD **)(a2 + 1096);
          if ( v51 )
          {
            v52 = (void *)v51[72];
            v53 = (void *)v51[74];
            v54 = (void *)v51[73];
            v55 = (void *)v51[75];
          }
          else
          {
            v52 = 0LL;
            v53 = 0LL;
            v54 = 0LL;
            v55 = 0LL;
          }
          AuthzBasepEvaluateAceCondition(
            a2,
            *(_QWORD *)(a2 + 776),
            *a6,
            v52,
            v53,
            v54,
            v55,
            &v28[v50 + 8],
            *((unsigned __int16 *)v28 + 1) - v50 - 8,
            1,
            v26,
            &a7);
          if ( ((a7 + 1) & 0xFFFFFFFD) != 0 )
          {
            goto LABEL_29;
          }
        }
LABEL_60:
        if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)v28 + 8, 1, v26, a12)
          && (*(_DWORD *)(v19 + 24) & *((_DWORD *)v28 + 1)) != 0 )
        {
          result = AuthzBasepSetAccessReasons(
                     *(_DWORD *)(v19 + 24) & *((_DWORD *)v28 + 1),
                     0x20000,
                     v82,
                     *(_QWORD *)(v19 + 40),
                     0);
          goto LABEL_63;
        }
        goto LABEL_29;
      default:
        goto LABEL_29;
    }
    if ( v57 || v28 == (char *)-12LL || !a10 )
    {
      result = *((unsigned int *)v28 + 1);
      v49 = ((unsigned int)result & *(_DWORD *)(v19 + 24)) == 0;
    }
    else
    {
      if ( !AuthzBasepObjectInTypeList((_DWORD *)v28 + 3, v19, a8, &v78) )
      {
        goto LABEL_29;
      }
      result = *(unsigned int *)(v19 + 48LL * v78 + 24);
      v49 = ((unsigned int)result & *((_DWORD *)v28 + 1)) == 0;
    }
    if ( !v49 )
    {
      goto LABEL_63;
    }
    goto LABEL_29;
  }
LABEL_63:
  if ( v82 == v81 )
  {
    v40 = v19 + 24;
    if ( *(_DWORD *)(v19 + 24) )
    {
      result = a8;
      if ( a8 )
      {
        v41 = a8;
        do
        {
          result = AuthzBasepSetAccessReasons(*(_DWORD *)v40, 0x800000, 0, *(_QWORD *)(v40 + 16), 0);
          v40 = v42 + 48;
          --v41;
        }
        while ( v41 );
      }
    }
  }
  return result;
}
