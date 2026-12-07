/*
 * XREFs of SepNormalAccessCheck
 * Callers:
 *     SepAccessCheck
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

__int64 __fastcall SepNormalAccessCheck(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        unsigned __int8 *a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        char a11,
        char a12,
        __int64 a13)
{
  int v13; // eax
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v18; // r15
  _DWORD *v19; // rax
  __int64 result; // rax
  int v21; // ebx
  char *v22; // rdi
  int v23; // ecx
  char v24; // al
  unsigned __int8 *v25; // r15
  int v26; // ebx
  int v27; // eax
  __int64 v28; // rcx
  unsigned __int8 *v29; // r8
  unsigned __int8 *v30; // rdx
  __int64 v31; // r8
  char *v32; // rax
  int v33; // r9d
  bool v34; // zf
  _DWORD *v35; // rbx
  unsigned __int8 *v36; // r8
  unsigned __int8 *v37; // r8
  int v38; // eax
  int v39; // ebx
  int v40; // ecx
  int v41; // ebx
  unsigned int v42; // ebx
  bool v43; // zf
  unsigned __int8 *v44; // rbx
  int v45; // eax
  unsigned int v46; // r15d
  void **v47; // r11
  _QWORD *v48; // rax
  void *v49; // r9
  void *v50; // rdx
  void *v51; // r8
  void *v52; // r10
  __int64 v53; // rax
  unsigned int v54; // ebx
  _QWORD *v55; // rax
  void *v56; // r9
  void *v57; // r8
  void *v58; // r10
  void *v59; // r11
  int v60; // eax
  unsigned int v61; // ebx
  _QWORD *v62; // rax
  void *v63; // r9
  void *v64; // r8
  void *v65; // r10
  void *v66; // r11
  unsigned int v67; // ecx
  _BYTE *v68; // [rsp+20h] [rbp-60h]
  _DWORD *v69; // [rsp+28h] [rbp-58h]
  _BYTE *v70; // [rsp+30h] [rbp-50h]
  _DWORD *v71; // [rsp+38h] [rbp-48h]
  _BYTE *v72; // [rsp+40h] [rbp-40h]
  unsigned int v73; // [rsp+40h] [rbp-40h]
  int v74; // [rsp+60h] [rbp-20h]
  unsigned int v75; // [rsp+64h] [rbp-1Ch] BYREF
  int v76; // [rsp+68h] [rbp-18h]
  int v77; // [rsp+6Ch] [rbp-14h] BYREF
  int v78; // [rsp+70h] [rbp-10h]
  unsigned int v79; // [rsp+74h] [rbp-Ch]
  int v82; // [rsp+D8h] [rbp+58h]

  v13 = *(_DWORD *)(a2 + 200);
  v75 = 0;
  v77 = -1;
  v78 = v13 & 0x4000;
  v15 = 0;
  v16 = a8;
  v76 = v13 & 0x2000;
  v18 = a2;
  v79 = *(unsigned __int16 *)(a4 + 4);
  if ( a8 )
  {
    v19 = (_DWORD *)(a9 + 24);
    do
    {
      *v19 = a1;
      v19 += 12;
      --v16;
    }
    while ( v16 );
  }
  result = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( v76 && !v78 )
    {
      goto LABEL_11;
    }
  }
  else if ( v76 )
  {
    goto LABEL_11;
  }
  if ( !a11 )
  {
    v15 = *(_DWORD *)a13 | a1;
  }
LABEL_11:
  v21 = 0;
  v82 = v15;
  v22 = (char *)(a4 + 8);
  v74 = 0;
  if ( v79 )
  {
    while ( 1 )
    {
      v23 = *(_DWORD *)(a9 + 24);
      if ( !v23 && !v15 )
      {
        return result;
      }
      if ( (v22[1] & 8) != 0 || !v23 && *v22 && *v22 != 9 )
      {
        goto LABEL_145;
      }
      v34 = (unsigned int)Feature_2080522552__private_IsEnabledDeviceUsageNoInline() == 0;
      v24 = *v22;
      if ( v34 )
      {
        switch ( v24 )
        {
          case 0:
            goto LABEL_20;
          case 5:
            goto LABEL_71;
          case 4:
            if ( !SepSidInToken(v18, a7, (unsigned __int8 *)&v22[4 * (unsigned __int8)v22[13] + 20], 0, a11, a12) )
            {
              goto LABEL_145;
            }
            v28 = a3;
            v29 = (unsigned __int8 *)(v22 + 12);
            v30 = 0LL;
LABEL_40:
            if ( !SepSidInToken(v28, v30, v29, 0, a11, a12) )
            {
              goto LABEL_145;
            }
            v27 = *((_DWORD *)v22 + 1);
            if ( a8 != 1 )
            {
              v33 = v21;
LABEL_68:
              AuthzBasepAddAccessTypeList(a9, a8, 0, v33, v27, 0);
              goto LABEL_145;
            }
            *(_DWORD *)(a9 + 24) &= ~v27;
            goto LABEL_145;
          case 1:
            goto LABEL_44;
          case 6:
LABEL_91:
            v42 = *((_DWORD *)v22 + 2) & 1;
            if ( !SepSidInToken(
                    v18,
                    a7,
                    (unsigned __int8 *)&v22[16 * v42 + ((8LL * (*((_DWORD *)v22 + 2) & 2)) | 0xC)],
                    1,
                    a11,
                    a12) )
            {
              goto LABEL_145;
            }
            v43 = v42 == 0;
            goto LABEL_107;
        }
        if ( v24 != 9 )
        {
          goto LABEL_145;
        }
      }
      else
      {
        switch ( v24 )
        {
          case 0:
LABEL_20:
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              v41 = v76;
              if ( !v76 || v78 )
              {
                if ( !a11 && v15 && SepIsPackageSid((__int64)(v22 + 8)) )
                {
                  goto LABEL_62;
                }
                if ( (!v41 || v78) && !a11 && v15 && SepIsCapabilitySid((__int64)(v22 + 8)) )
                {
LABEL_132:
                  v37 = (unsigned __int8 *)(v22 + 8);
LABEL_55:
                  v18 = a2;
                  v35 = (_DWORD *)(a13 + 8);
                  SepMatchCapability(a2, v82, v37, *((_DWORD *)v22 + 1), (_BYTE *)(a13 + 22), (_DWORD *)(a13 + 8));
LABEL_56:
                  v38 = ~*v35;
                  v15 &= v38;
                  *(_DWORD *)a13 &= v38;
                  goto LABEL_145;
                }
              }
LABEL_26:
              v18 = a2;
            }
            else if ( !v76 && !a11 && v15 )
            {
              v25 = (unsigned __int8 *)(v22 + 8);
              if ( SepIsPackageSid((__int64)(v22 + 8)) )
              {
                goto LABEL_51;
              }
              if ( SepIsCapabilitySid((__int64)(v22 + 8)) )
              {
LABEL_54:
                v37 = v25;
                goto LABEL_55;
              }
              goto LABEL_26;
            }
            v26 = *(_DWORD *)(a9 + 24);
            if ( v26 && SepSidInToken(v18, a7, (unsigned __int8 *)v22 + 8, 0, a11, a12) )
            {
              v27 = *((_DWORD *)v22 + 1);
              if ( a8 == 1 )
              {
                *(_DWORD *)(a9 + 24) = v26 & ~v27;
                goto LABEL_145;
              }
              goto LABEL_67;
            }
            goto LABEL_145;
          case 5:
LABEL_71:
            v40 = *((_DWORD *)v22 + 2);
            if ( (v40 & 1) != 0 )
            {
              if ( v22 != (char *)-12LL )
              {
                if ( a10
                  && SepSidInToken(
                       v18,
                       a7,
                       (unsigned __int8 *)&v22[16 * (v40 & 1) + ((8LL * (v40 & 2)) | 0xC)],
                       0,
                       a11,
                       a12)
                  && AuthzBasepObjectInTypeList((_DWORD *)v22 + 3, a9, a8, &v75) )
                {
                  AuthzBasepAddAccessTypeList(a9, a8, v75, v74, *((_DWORD *)v22 + 1), 0);
                }
                goto LABEL_145;
              }
              v21 = v74;
            }
            v30 = a7;
            v31 = 16LL * (v40 & 1);
            v32 = &v22[(8LL * (v40 & 2)) | 0xC];
            v28 = v18;
            v29 = (unsigned __int8 *)&v32[v31];
            goto LABEL_40;
          case 4:
            if ( !SepSidInToken(v18, a7, (unsigned __int8 *)&v22[4 * (unsigned __int8)v22[13] + 20], 0, a11, a12) )
            {
              goto LABEL_145;
            }
            v28 = a3;
            v29 = (unsigned __int8 *)(v22 + 12);
            v30 = 0LL;
            goto LABEL_40;
          case 1:
LABEL_44:
            if ( !SepSidInToken(v18, a7, (unsigned __int8 *)v22 + 8, 1, a11, a12) )
            {
              goto LABEL_145;
            }
            goto LABEL_45;
          case 6:
            goto LABEL_91;
          case 12:
            v44 = (unsigned __int8 *)&v22[16 * (*((_DWORD *)v22 + 2) & 1) + ((8LL * (*((_DWORD *)v22 + 2) & 2)) | 0xC)];
            if ( !SepSidInToken(v18, a7, v44, 1, a11, a12) )
            {
              goto LABEL_145;
            }
            v45 = v44[1];
            v77 = -1;
            v46 = (_DWORD)v44 + 4 * v45 + 8 - (_DWORD)v22;
            if ( v46 >= *((unsigned __int16 *)v22 + 1) || KeGetCurrentIrql() >= 2u )
            {
              v18 = a2;
            }
            else
            {
              v47 = a6;
              if ( a5 && !*a6 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
                v47 = a6;
              }
              v48 = *(_QWORD **)(a2 + 1096);
              if ( v48 )
              {
                v49 = (void *)v48[72];
                v50 = (void *)v48[74];
                v51 = (void *)v48[73];
                v52 = (void *)v48[75];
              }
              else
              {
                v49 = 0LL;
                v50 = 0LL;
                v51 = 0LL;
                v52 = 0LL;
              }
              v73 = *((unsigned __int16 *)v22 + 1) - v46;
              v53 = v46;
              v18 = a2;
              AuthzBasepEvaluateAceCondition(
                a2,
                *(_QWORD *)(a2 + 776),
                *v47,
                v49,
                v50,
                v51,
                v52,
                &v22[v53],
                v73,
                1,
                a11,
                &v77);
              if ( ((v77 + 1) & 0xFFFFFFFD) != 0 )
              {
                goto LABEL_145;
              }
            }
            v43 = (*((_DWORD *)v22 + 2) & 1) == 0;
LABEL_107:
            if ( !v43 && v22 != (char *)-12LL && a10 )
            {
              if ( !AuthzBasepObjectInTypeList((_DWORD *)v22 + 3, a9, a8, &v75) )
              {
                goto LABEL_145;
              }
              result = *(unsigned int *)(a9 + 48LL * v75 + 24);
              v34 = ((unsigned int)result & *((_DWORD *)v22 + 1)) == 0;
              goto LABEL_46;
            }
LABEL_45:
            result = *((unsigned int *)v22 + 1);
            v34 = ((unsigned int)result & *(_DWORD *)(a9 + 24)) == 0;
LABEL_46:
            if ( !v34 )
            {
              return result;
            }
            goto LABEL_145;
        }
        if ( v24 != 9 )
        {
          if ( v24 == 10 )
          {
            v60 = (unsigned __int8)v22[9];
            v77 = -1;
            v61 = 4 * v60 + 8;
            if ( *((unsigned __int16 *)v22 + 1) - v61 == 8 || KeGetCurrentIrql() >= 2u )
            {
              goto LABEL_144;
            }
            if ( a5 && !*a6 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
            }
            v62 = *(_QWORD **)(v18 + 1096);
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
            AuthzBasepEvaluateAceCondition(
              v18,
              *(_QWORD *)(v18 + 776),
              *a6,
              v63,
              v64,
              v65,
              v66,
              &v22[v61 + 8],
              *((unsigned __int16 *)v22 + 1) - v61 - 8,
              1,
              a11,
              &v77);
            if ( ((v77 + 1) & 0xFFFFFFFD) == 0 )
            {
LABEL_144:
              if ( SepSidInToken(v18, a7, (unsigned __int8 *)v22 + 8, 1, a11, a12)
                && (*(_DWORD *)(a9 + 24) & *((_DWORD *)v22 + 1)) != 0 )
              {
                return AuthzBasepSetAccessReasons(
                         *(_DWORD *)(a9 + 24) & *((_DWORD *)v22 + 1),
                         0x20000,
                         v74,
                         *(_QWORD *)(a9 + 40),
                         0);
              }
            }
          }
          goto LABEL_145;
        }
      }
      v54 = 4 * (unsigned __int8)v22[9] + 8;
      if ( *((unsigned __int16 *)v22 + 1) - v54 == 8 )
      {
        goto LABEL_145;
      }
      if ( a5 && !*a6 )
      {
        AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
      }
      v55 = *(_QWORD **)(v18 + 1096);
      if ( v55 )
      {
        v56 = (void *)v55[72];
        v57 = (void *)v55[74];
        v58 = (void *)v55[73];
        v59 = (void *)v55[75];
      }
      else
      {
        v56 = 0LL;
        v57 = 0LL;
        v58 = 0LL;
        v59 = 0LL;
      }
      AuthzBasepEvaluateAceCondition(
        v18,
        *(_QWORD *)(v18 + 776),
        *a6,
        v56,
        v57,
        v58,
        v59,
        &v22[v54 + 8],
        *((unsigned __int16 *)v22 + 1) - v54 - 8,
        0,
        a11,
        &v77);
      if ( v77 != 1 )
      {
        goto LABEL_145;
      }
      if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
      {
        break;
      }
      if ( !v76 && !a11 && v15 )
      {
        v25 = (unsigned __int8 *)(v22 + 8);
        if ( SepIsPackageSid((__int64)(v22 + 8)) )
        {
LABEL_51:
          v72 = (_BYTE *)(a13 + 24);
          v71 = (_DWORD *)(a13 + 16);
          v70 = (_BYTE *)(a13 + 20);
          v35 = (_DWORD *)(a13 + 4);
          v69 = (_DWORD *)(a13 + 4);
          v68 = (_BYTE *)(a13 + 21);
          v36 = v25;
LABEL_52:
          v18 = a2;
          SepMatchPackage(a2, v82, v36, *((_DWORD *)v22 + 1), v68, v69, v70, v71, v72);
          goto LABEL_56;
        }
        if ( SepIsCapabilitySid((__int64)(v22 + 8)) )
        {
          goto LABEL_54;
        }
LABEL_63:
        v18 = a2;
      }
      if ( *(_DWORD *)(a9 + 24) && SepSidInToken(v18, a7, (unsigned __int8 *)v22 + 8, 0, a11, a12) )
      {
        v27 = *((_DWORD *)v22 + 1);
LABEL_67:
        v33 = v74;
        goto LABEL_68;
      }
LABEL_145:
      result = *((unsigned __int16 *)v22 + 1);
      v67 = v74 + 1;
      v22 += result;
      v74 = v67;
      if ( v67 >= v79 )
      {
        return result;
      }
      v21 = v67;
    }
    v39 = v76;
    if ( !v76 || v78 )
    {
      if ( !a11 && v15 && SepIsPackageSid((__int64)(v22 + 8)) )
      {
LABEL_62:
        v72 = (_BYTE *)(a13 + 24);
        v71 = (_DWORD *)(a13 + 16);
        v70 = (_BYTE *)(a13 + 20);
        v35 = (_DWORD *)(a13 + 4);
        v69 = (_DWORD *)(a13 + 4);
        v68 = (_BYTE *)(a13 + 21);
        v36 = (unsigned __int8 *)(v22 + 8);
        goto LABEL_52;
      }
      if ( (!v39 || v78) && !a11 && v15 && SepIsCapabilitySid((__int64)(v22 + 8)) )
      {
        goto LABEL_132;
      }
    }
    goto LABEL_63;
  }
  return result;
}
