/*
 * XREFs of SepMaximumAccessCheck
 * Callers:
 *     SepAccessCheck
 * Callees:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     Feature_2080522552__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepMatchCapability
 *     SepMatchPackage
 *     SepSidInToken
 */

__int64 __fastcall SepMaximumAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        unsigned __int8 *a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        int a10,
        char a11,
        char a12,
        __int64 a13)
{
  int v13; // eax
  char v15; // r12
  __int64 v16; // rsi
  __int64 v17; // r15
  unsigned int *v18; // rcx
  __int64 v19; // rdx
  __int64 result; // rax
  char *v21; // rdi
  int v22; // ebx
  __int64 v23; // r14
  char v24; // al
  int v25; // r9d
  unsigned int v26; // r8d
  unsigned __int8 *v27; // r12
  _DWORD *v28; // rbx
  unsigned __int8 *v29; // r8
  unsigned __int8 *v30; // r8
  int v31; // eax
  int v32; // ecx
  bool v33; // al
  unsigned int v34; // ebx
  bool v35; // zf
  unsigned __int8 *v36; // rbx
  int v37; // eax
  unsigned int v38; // r12d
  void **v39; // r11
  _QWORD *v40; // rax
  void *v41; // r9
  void *v42; // rdx
  void *v43; // r8
  void *v44; // r10
  unsigned int v45; // ecx
  __int64 v46; // rax
  unsigned int v47; // ebx
  _QWORD *v48; // rax
  void *v49; // r9
  void *v50; // r8
  void *v51; // r10
  void *v52; // r11
  int v53; // eax
  unsigned int v54; // ebx
  _QWORD *v55; // rax
  void *v56; // r9
  void *v57; // r8
  void *v58; // r10
  void *v59; // r11
  _DWORD *v60; // rsi
  int v61; // ecx
  __int64 v62; // rdx
  int v63; // [rsp+28h] [rbp-50h]
  int v64; // [rsp+60h] [rbp-18h]
  int v65; // [rsp+64h] [rbp-14h] BYREF
  int v66; // [rsp+68h] [rbp-10h]
  unsigned int v67; // [rsp+6Ch] [rbp-Ch]
  unsigned int v68; // [rsp+C0h] [rbp+48h]
  unsigned int v70; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v71; // [rsp+D8h] [rbp+60h]

  v71 = a4;
  v13 = *(_DWORD *)(a1 + 200);
  v70 = 0;
  v65 = -1;
  v15 = a11;
  v16 = a8;
  v17 = a7;
  v66 = v13 & 0x4000;
  v64 = v13 & 0x2000;
  if ( a11 && a7 )
  {
    v18 = (unsigned int *)(a8 + 28);
    v19 = a7;
    do
    {
      *(_QWORD *)(v18 - 1) = *v18;
      v18 += 12;
      --v19;
    }
    while ( v19 );
  }
  result = *(unsigned __int16 *)(a3 + 4);
  v21 = (char *)(a3 + 8);
  v22 = 0;
  v67 = result;
  v68 = 0;
  if ( (_DWORD)result )
  {
    v23 = a13;
    do
    {
      if ( (v21[1] & 8) != 0 )
      {
        goto LABEL_130;
      }
      v35 = (unsigned int)Feature_2080522552__private_IsEnabledDeviceUsageNoInline() == 0;
      v24 = *v21;
      if ( v35 )
      {
        switch ( v24 )
        {
          case 0:
            goto LABEL_42;
          case 5:
LABEL_60:
            v32 = *((_DWORD *)v21 + 2);
            if ( (v32 & 1) != 0 )
            {
              if ( v21 != (char *)-12LL )
              {
                if ( !a9
                  || !SepSidInToken(
                        a1,
                        a6,
                        (unsigned __int8 *)&v21[16 * (v32 & 1) + ((8LL * (v32 & 2)) | 0xC)],
                        0,
                        v15,
                        a12)
                  || !AuthzBasepObjectInTypeList((_DWORD *)v21 + 3, v16, v17, &v70) )
                {
                  goto LABEL_130;
                }
                v63 = 1;
                goto LABEL_21;
              }
              v22 = v68;
            }
            v30 = (unsigned __int8 *)&v21[16 * (v32 & 1) + ((8LL * (v32 & 2)) | 0xC)];
            goto LABEL_64;
          case 4:
            goto LABEL_66;
        }
        if ( v24 != 1 )
        {
          if ( v24 != 6 )
          {
            if ( v24 != 9 )
            {
              goto LABEL_130;
            }
LABEL_99:
            v47 = 4 * (unsigned __int8)v21[9] + 8;
            if ( (int)(*((unsigned __int16 *)v21 + 1) - v47 - 8) <= 0 )
            {
              goto LABEL_130;
            }
            if ( v71 && !*a5 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(v71, a5);
            }
            v48 = *(_QWORD **)(a1 + 1096);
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
            AuthzBasepEvaluateAceCondition(
              a1,
              *(_QWORD *)(a1 + 776),
              *a5,
              v49,
              v50,
              v51,
              v52,
              &v21[v47 + 8],
              *((unsigned __int16 *)v21 + 1) - v47 - 8,
              0,
              v15,
              &v65);
            if ( v65 != 1 )
            {
              goto LABEL_130;
            }
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !v64 || v66 )
              {
                if ( !v15 )
                {
                  if ( SepIsPackageSid((__int64)(v21 + 8)) )
                  {
                    goto LABEL_40;
                  }
                  v15 = a11;
                }
                if ( (!v64 || v66) && !v15 )
                {
                  if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
                  {
LABEL_114:
                    v29 = (unsigned __int8 *)(v21 + 8);
LABEL_31:
                    v28 = (_DWORD *)(v23 + 8);
                    SepMatchCapability(a1, -1, v29, *((_DWORD *)v21 + 1), (_BYTE *)(v23 + 22), (_DWORD *)(v23 + 8));
LABEL_32:
                    v15 = a11;
                    *(_DWORD *)v23 &= ~*v28;
                    goto LABEL_130;
                  }
LABEL_33:
                  v15 = a11;
                }
              }
            }
            else if ( !v64 && !v15 )
            {
              v27 = (unsigned __int8 *)(v21 + 8);
              if ( SepIsPackageSid((__int64)(v21 + 8)) )
              {
                goto LABEL_28;
              }
              if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
              {
LABEL_30:
                v29 = v27;
                goto LABEL_31;
              }
              goto LABEL_33;
            }
            if ( SepSidInToken(a1, a6, (unsigned __int8 *)v21 + 8, 0, v15, a12) )
            {
              v25 = v68;
              v63 = 1;
              goto LABEL_128;
            }
            goto LABEL_130;
          }
LABEL_76:
          v34 = *((_DWORD *)v21 + 2) & 1;
          if ( !SepSidInToken(
                  a1,
                  a6,
                  (unsigned __int8 *)&v21[16 * v34 + ((8LL * (*((_DWORD *)v21 + 2) & 2)) | 0xC)],
                  1,
                  v15,
                  a12) )
          {
            goto LABEL_130;
          }
          v35 = v34 == 0;
          goto LABEL_78;
        }
      }
      else
      {
        switch ( v24 )
        {
          case 0:
LABEL_42:
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              v31 = v64;
              if ( !v64 || v66 )
              {
                if ( !v15 )
                {
                  if ( SepIsPackageSid((__int64)(v21 + 8)) )
                  {
LABEL_40:
                    v28 = (_DWORD *)(v23 + 4);
                    SepMatchPackage(
                      a1,
                      -1,
                      (_WORD *)v21 + 4,
                      *((_DWORD *)v21 + 1),
                      (_BYTE *)(v23 + 21),
                      (_DWORD *)(v23 + 4),
                      (_BYTE *)(v23 + 20),
                      (_DWORD *)(v23 + 16),
                      (_BYTE *)(v23 + 24));
                    goto LABEL_32;
                  }
                  v15 = a11;
                  v31 = v64;
                }
                if ( (!v31 || v66) && !v15 )
                {
                  if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
                  {
                    goto LABEL_114;
                  }
                  goto LABEL_47;
                }
              }
            }
            else if ( !v64 && !v15 )
            {
              v27 = (unsigned __int8 *)(v21 + 8);
              if ( SepIsPackageSid((__int64)(v21 + 8)) )
              {
LABEL_28:
                v28 = (_DWORD *)(v23 + 4);
                SepMatchPackage(
                  a1,
                  -1,
                  v27,
                  *((_DWORD *)v21 + 1),
                  (_BYTE *)(v23 + 21),
                  (_DWORD *)(v23 + 4),
                  (_BYTE *)(v23 + 20),
                  (_DWORD *)(v23 + 16),
                  (_BYTE *)(v23 + 24));
                goto LABEL_32;
              }
              if ( SepIsCapabilitySid((__int64)(v21 + 8)) )
              {
                goto LABEL_30;
              }
LABEL_47:
              v15 = a11;
            }
            v30 = (unsigned __int8 *)(v21 + 8);
LABEL_64:
            v33 = SepSidInToken(a1, a6, v30, 0, v15, a12);
LABEL_68:
            if ( v33 )
            {
              if ( (_DWORD)v17 != 1 )
              {
                v63 = 1;
                v25 = v22;
                goto LABEL_128;
              }
              *(_DWORD *)(v16 + 28) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v16 + 32);
            }
            goto LABEL_130;
          case 5:
            goto LABEL_60;
          case 4:
LABEL_66:
            if ( !SepSidInToken(a1, a6, (unsigned __int8 *)&v21[4 * (unsigned __int8)v21[13] + 20], 0, v15, a12) )
            {
              goto LABEL_130;
            }
            v33 = SepSidInToken(a2, 0LL, (unsigned __int8 *)v21 + 12, 0, 0, a12);
            goto LABEL_68;
        }
        if ( v24 != 1 )
        {
          if ( v24 == 6 )
          {
            goto LABEL_76;
          }
          if ( v24 != 12 )
          {
            if ( v24 != 9 )
            {
              if ( v24 != 10 )
              {
                goto LABEL_130;
              }
              v53 = (unsigned __int8)v21[9];
              v65 = -1;
              v54 = 4 * v53 + 8;
              if ( *((unsigned __int16 *)v21 + 1) - v54 != 8 && KeGetCurrentIrql() < 2u )
              {
                if ( v71 && !*a5 )
                {
                  AuthzBasepInitializeResourceClaimsFromSacl(v71, a5);
                }
                v55 = *(_QWORD **)(a1 + 1096);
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
                  a1,
                  *(_QWORD *)(a1 + 776),
                  *a5,
                  v56,
                  v57,
                  v58,
                  v59,
                  &v21[v54 + 8],
                  *((unsigned __int16 *)v21 + 1) - v54 - 8,
                  1,
                  v15,
                  &v65);
                if ( ((v65 + 1) & 0xFFFFFFFD) != 0 )
                {
                  goto LABEL_130;
                }
              }
              if ( !SepSidInToken(a1, a6, (unsigned __int8 *)v21 + 8, 1, v15, a12) )
              {
                goto LABEL_130;
              }
LABEL_126:
              v25 = v68;
LABEL_127:
              v63 = 2;
LABEL_128:
              v26 = 0;
LABEL_129:
              AuthzBasepAddAccessTypeList(v16, (unsigned int)v17, v26, v25, *((_DWORD *)v21 + 1), v63);
              goto LABEL_130;
            }
            goto LABEL_99;
          }
          v36 = (unsigned __int8 *)&v21[16 * (*((_DWORD *)v21 + 2) & 1) + ((8LL * (*((_DWORD *)v21 + 2) & 2)) | 0xC)];
          if ( !SepSidInToken(a1, a6, v36, 1, v15, a12) )
          {
            goto LABEL_130;
          }
          v37 = v36[1];
          v65 = -1;
          v38 = (_DWORD)v36 + 4 * v37 + 8 - (_DWORD)v21;
          if ( v38 >= *((unsigned __int16 *)v21 + 1) || KeGetCurrentIrql() >= 2u )
          {
            v15 = a11;
          }
          else
          {
            v39 = a5;
            if ( v71 && !*a5 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(v71, a5);
              v39 = a5;
            }
            v40 = *(_QWORD **)(a1 + 1096);
            if ( v40 )
            {
              v41 = (void *)v40[72];
              v42 = (void *)v40[74];
              v43 = (void *)v40[73];
              v44 = (void *)v40[75];
            }
            else
            {
              v41 = 0LL;
              v42 = 0LL;
              v43 = 0LL;
              v44 = 0LL;
            }
            v45 = *((unsigned __int16 *)v21 + 1) - v38;
            v46 = v38;
            v15 = a11;
            AuthzBasepEvaluateAceCondition(
              a1,
              *(_QWORD *)(a1 + 776),
              *v39,
              v41,
              v42,
              v43,
              v44,
              &v21[v46],
              v45,
              1,
              a11,
              &v65);
            if ( ((v65 + 1) & 0xFFFFFFFD) != 0 )
            {
              goto LABEL_130;
            }
          }
          v35 = (*((_DWORD *)v21 + 2) & 1) == 0;
LABEL_78:
          if ( v35 || v21 == (char *)-12LL )
          {
            if ( (_DWORD)v17 != 1 )
            {
              goto LABEL_126;
            }
LABEL_97:
            *(_DWORD *)(v16 + 32) |= *((_DWORD *)v21 + 1) & ~*(_DWORD *)(v16 + 28);
            goto LABEL_130;
          }
          if ( !a9 )
          {
            goto LABEL_97;
          }
          if ( AuthzBasepObjectInTypeList((_DWORD *)v21 + 3, v16, v17, &v70) )
          {
            v63 = 2;
LABEL_21:
            v25 = v68;
            v26 = v70;
            goto LABEL_129;
          }
          goto LABEL_130;
        }
      }
      if ( SepSidInToken(a1, a6, (unsigned __int8 *)v21 + 8, 1, v15, a12) )
      {
        if ( (_DWORD)v17 != 1 )
        {
          v25 = v22;
          goto LABEL_127;
        }
        goto LABEL_97;
      }
LABEL_130:
      ++v68;
      result = *((unsigned __int16 *)v21 + 1);
      v22 = v68;
      v21 += result;
    }
    while ( v68 < v67 );
  }
  if ( v15 && (_DWORD)v17 )
  {
    v60 = (_DWORD *)(v16 + 28);
    v61 = ~a10;
    v62 = v17;
    do
    {
      result = *(v60 - 1) & (*v60 | (unsigned int)v61);
      *v60 = result;
      v60 += 12;
      --v62;
    }
    while ( v62 );
  }
  return result;
}
