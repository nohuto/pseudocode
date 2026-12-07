/*
 * XREFs of SepMaximumAccessCheckEx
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

__int64 SepMaximumAccessCheckEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **a5, ...)
{
  int v5; // ebx
  int v7; // eax
  char v8; // r12
  int v9; // ebx
  __int64 v10; // r13
  __int64 v12; // rbx
  _DWORD *v13; // r11
  int *v14; // r11
  int v15; // ecx
  int v16; // r8d
  __int64 result; // rax
  int v18; // r14d
  char *v19; // rdi
  __int64 v20; // rsi
  bool v21; // zf
  char v22; // al
  unsigned __int8 *v23; // r14
  _DWORD *v24; // rbx
  unsigned __int8 *v25; // r8
  bool v26; // al
  int v27; // ecx
  int v28; // r9d
  unsigned int v29; // r8d
  char v30; // bl
  unsigned int v31; // ebx
  int v32; // r8d
  __int64 v33; // r9
  int v34; // ecx
  unsigned int v35; // ebx
  _QWORD *v36; // rax
  void *v37; // r9
  void *v38; // r8
  void *v39; // r10
  void *v40; // r11
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v42; // ebx
  unsigned __int8 *v43; // rbx
  int v44; // eax
  unsigned int v45; // r14d
  void **v46; // r11
  _QWORD *v47; // rax
  void *v48; // r9
  void *v49; // rdx
  void *v50; // r8
  void *v51; // r10
  int v52; // eax
  _QWORD *v53; // rax
  void *v54; // r9
  void *v55; // r8
  void *v56; // r10
  void *v57; // r11
  _DWORD *v58; // rcx
  __int64 v59; // r8
  int v60; // edx
  int v61; // [rsp+28h] [rbp-50h]
  int v62; // [rsp+28h] [rbp-50h]
  int v63; // [rsp+60h] [rbp-18h]
  unsigned int v64; // [rsp+64h] [rbp-14h]
  int v65; // [rsp+C0h] [rbp+48h]
  int v67; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v68; // [rsp+D8h] [rbp+60h]
  __int64 v69; // [rsp+E8h] [rbp+70h] BYREF
  va_list va; // [rsp+E8h] [rbp+70h]
  __int64 v71; // [rsp+F0h] [rbp+78h]
  __int64 v72; // [rsp+F8h] [rbp+80h]
  __int64 v73; // [rsp+100h] [rbp+88h]
  __int64 v74; // [rsp+108h] [rbp+90h]
  __int64 v75; // [rsp+110h] [rbp+98h]
  __int64 v76; // [rsp+118h] [rbp+A0h]
  __int64 v77; // [rsp+120h] [rbp+A8h]
  __int64 v78; // [rsp+128h] [rbp+B0h]
  va_list va1; // [rsp+130h] [rbp+B8h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v69 = va_arg(va1, _QWORD);
  v71 = va_arg(va1, _QWORD);
  v72 = va_arg(va1, _QWORD);
  v73 = va_arg(va1, _QWORD);
  v74 = va_arg(va1, _QWORD);
  v75 = va_arg(va1, _QWORD);
  v76 = va_arg(va1, _QWORD);
  v77 = va_arg(va1, _QWORD);
  v78 = va_arg(va1, _QWORD);
  v68 = a4;
  v5 = *(_DWORD *)(a1 + 200);
  LODWORD(v69) = 0;
  v67 = 0;
  v7 = v5 & 0x4000;
  v8 = v75;
  v9 = v5 & 0x2000;
  v10 = v72;
  v63 = v7;
  v65 = v9;
  if ( (_BYTE)v75 && (_DWORD)v71 )
  {
    v12 = (unsigned int)v71;
    v13 = (_DWORD *)(v72 + 28);
    do
    {
      AuthzBasepSetAccessReasons(*v13, 0x800000, 0, *(_QWORD *)(v13 + 3), 1);
      v15 = *v14;
      *v14 &= v16;
      *(v14 - 1) = v15;
      v13 = v14 + 12;
      --v12;
    }
    while ( v12 );
    v9 = v65;
  }
  result = *(unsigned __int16 *)(a3 + 4);
  v18 = 0;
  v19 = (char *)(a3 + 8);
  v64 = result;
  LODWORD(v75) = 0;
  if ( (_DWORD)result )
  {
    v20 = v78;
    do
    {
      if ( (v19[1] & 8) != 0 )
      {
        goto LABEL_128;
      }
      v21 = (unsigned int)Feature_2080522552__private_IsEnabledDeviceUsageNoInline() == 0;
      v22 = *v19;
      if ( v21 )
      {
        switch ( v22 )
        {
          case 0:
            if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !v9 && !v8 )
              {
                v23 = (unsigned __int8 *)(v19 + 8);
                if ( SepIsPackageSid((__int64)(v19 + 8)) )
                {
LABEL_15:
                  v24 = (_DWORD *)(v20 + 4);
                  SepMatchPackage(
                    a1,
                    -1,
                    v23,
                    *((_DWORD *)v19 + 1),
                    (_BYTE *)(v20 + 21),
                    (_DWORD *)(v20 + 4),
                    (_BYTE *)(v20 + 20),
                    (_DWORD *)(v20 + 16),
                    (_BYTE *)(v20 + 24));
LABEL_16:
                  *(_DWORD *)v20 &= ~*v24;
                  goto LABEL_127;
                }
                if ( SepIsCapabilitySid((__int64)(v19 + 8)) )
                {
LABEL_18:
                  v25 = v23;
LABEL_19:
                  v24 = (_DWORD *)(v20 + 8);
                  SepMatchCapability(a1, -1, v25, *((_DWORD *)v19 + 1), (_BYTE *)(v20 + 22), (_DWORD *)(v20 + 8));
                  goto LABEL_16;
                }
                v18 = v75;
              }
              v26 = SepSidInToken(a1, 0LL, (unsigned __int8 *)v19 + 8, 0, v8, v76);
              goto LABEL_22;
            }
LABEL_72:
            if ( v9 && !v63 )
            {
              goto LABEL_30;
            }
            if ( !v8 && SepIsPackageSid((__int64)(v19 + 8)) )
            {
              v24 = (_DWORD *)(v20 + 4);
              SepMatchPackage(
                a1,
                -1,
                (_WORD *)v19 + 4,
                *((_DWORD *)v19 + 1),
                (_BYTE *)(v20 + 21),
                (_DWORD *)(v20 + 4),
                (_BYTE *)(v20 + 20),
                (_DWORD *)(v20 + 16),
                (_BYTE *)(v20 + 24));
              goto LABEL_16;
            }
            if ( v9 && !v63 || v8 || !SepIsCapabilitySid((__int64)(v19 + 8)) )
            {
LABEL_30:
              if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v19 + 8, 0, v8, v76) )
              {
                AuthzBasepAddAccessTypeList(v10, (unsigned int)v71, 0, v75, *((_DWORD *)v19 + 1), 1);
              }
              goto LABEL_128;
            }
            v25 = (unsigned __int8 *)(v19 + 8);
            goto LABEL_19;
          case 5:
            goto LABEL_33;
          case 4:
LABEL_43:
            v30 = v76;
            if ( !SepSidInToken(a1, 0LL, (unsigned __int8 *)&v19[4 * (unsigned __int8)v19[13] + 20], 0, v8, v76) )
            {
              goto LABEL_127;
            }
            v26 = SepSidInToken(a2, 0LL, (unsigned __int8 *)v19 + 12, 0, 0, v30);
LABEL_22:
            if ( !v26 )
            {
              goto LABEL_127;
            }
            v61 = 1;
LABEL_124:
            v28 = v18;
LABEL_125:
            v29 = 0;
LABEL_126:
            AuthzBasepAddAccessTypeList(v10, (unsigned int)v71, v29, v28, *((_DWORD *)v19 + 1), v61);
            goto LABEL_127;
          case 1:
LABEL_46:
            if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v19 + 8, 1, v8, v76) )
            {
              v62 = 2;
LABEL_71:
              AuthzBasepAddAccessTypeList(v10, (unsigned int)v71, 0, v18, *((_DWORD *)v19 + 1), v62);
              goto LABEL_128;
            }
            goto LABEL_128;
          case 6:
            goto LABEL_49;
        }
        if ( v22 != 9 )
        {
          if ( !(_BYTE)v77 || v22 != 10 || KeGetCurrentIrql() >= 2u )
          {
            goto LABEL_128;
          }
          v42 = 4 * (unsigned __int8)v19[9] + 8;
          if ( *((unsigned __int16 *)v19 + 1) - v42 != 8 )
          {
LABEL_115:
            if ( v68 && !*a5 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(v68, a5);
            }
            v53 = *(_QWORD **)(a1 + 1096);
            if ( v53 )
            {
              v54 = (void *)v53[72];
              v55 = (void *)v53[74];
              v56 = (void *)v53[73];
              v57 = (void *)v53[75];
            }
            else
            {
              v54 = 0LL;
              v55 = 0LL;
              v56 = 0LL;
              v57 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a1,
              *(_QWORD *)(a1 + 776),
              *a5,
              v54,
              v55,
              v56,
              v57,
              &v19[v42 + 8],
              *((unsigned __int16 *)v19 + 1) - v42 - 8,
              1,
              v8,
              &v67);
            if ( ((v67 + 1) & 0xFFFFFFFD) == 0 )
            {
              goto LABEL_122;
            }
          }
          goto LABEL_127;
        }
      }
      else
      {
        switch ( v22 )
        {
          case 0:
            IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
            goto LABEL_84;
          case 5:
LABEL_33:
            v27 = *((_DWORD *)v19 + 2);
            if ( (v27 & 1) == 0 || v19 == (char *)-12LL )
            {
              v26 = SepSidInToken(
                      a1,
                      0LL,
                      (unsigned __int8 *)&v19[16 * (v27 & 1) + ((8LL * (v27 & 2)) | 0xC)],
                      0,
                      v8,
                      v76);
              goto LABEL_22;
            }
            if ( !(_DWORD)v73
              || !SepSidInToken(
                    a1,
                    0LL,
                    (unsigned __int8 *)&v19[16 * (v27 & 1) + ((8LL * (v27 & 2)) | 0xC)],
                    0,
                    v8,
                    v76)
              || !AuthzBasepObjectInTypeList((_DWORD *)v19 + 3, v10, v71, (__int64 *)va) )
            {
              goto LABEL_127;
            }
            v61 = 1;
LABEL_39:
            v28 = v18;
            goto LABEL_40;
          case 4:
            goto LABEL_43;
          case 1:
            goto LABEL_46;
          case 6:
LABEL_49:
            v31 = *((_DWORD *)v19 + 2) & 1;
            if ( !SepSidInToken(
                    a1,
                    0LL,
                    (unsigned __int8 *)&v19[16 * v31 + ((8LL * (*((_DWORD *)v19 + 2) & 2)) | 0xC)],
                    1,
                    v8,
                    v76) )
            {
              goto LABEL_127;
            }
            if ( !v31 || v19 == (char *)-12LL )
            {
LABEL_123:
              v61 = 2;
              goto LABEL_124;
            }
            if ( !(_DWORD)v73 )
            {
              v32 = v18;
LABEL_54:
              v33 = *(_QWORD *)(v10 + 40);
              v34 = *((_DWORD *)v19 + 1) & ~*(_DWORD *)(v10 + 28);
              *(_DWORD *)(v10 + 32) |= v34;
              AuthzBasepSetAccessReasons(v34, 0x20000, v32, v33, 0);
              goto LABEL_127;
            }
            if ( !AuthzBasepObjectInTypeList((_DWORD *)v19 + 3, v10, v71, (__int64 *)va) )
            {
              goto LABEL_127;
            }
            v61 = 2;
            goto LABEL_39;
          case 12:
            v43 = (unsigned __int8 *)&v19[16 * (*((_DWORD *)v19 + 2) & 1) + ((8LL * (*((_DWORD *)v19 + 2) & 2)) | 0xC)];
            if ( !SepSidInToken(a1, 0LL, v43, 1, v8, v76) )
            {
              goto LABEL_127;
            }
            v44 = v43[1];
            v67 = -1;
            v45 = (_DWORD)v43 + 4 * v44 + 8 - (_DWORD)v19;
            if ( v45 < *((unsigned __int16 *)v19 + 1) && KeGetCurrentIrql() < 2u )
            {
              v46 = a5;
              if ( v68 && !*a5 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(v68, a5);
                v46 = a5;
              }
              v47 = *(_QWORD **)(a1 + 1096);
              if ( v47 )
              {
                v48 = (void *)v47[72];
                v49 = (void *)v47[74];
                v50 = (void *)v47[73];
                v51 = (void *)v47[75];
              }
              else
              {
                v48 = 0LL;
                v49 = 0LL;
                v50 = 0LL;
                v51 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a1,
                *(_QWORD *)(a1 + 776),
                *v46,
                v48,
                v49,
                v50,
                v51,
                &v19[v45],
                *((unsigned __int16 *)v19 + 1) - v45,
                1,
                v8,
                &v67);
              if ( ((v67 + 1) & 0xFFFFFFFD) != 0 )
              {
                goto LABEL_127;
              }
            }
            if ( (*((_DWORD *)v19 + 2) & 1) == 0 || v19 == (char *)-12LL )
            {
              v28 = v75;
              v61 = 2;
              goto LABEL_125;
            }
            if ( !(_DWORD)v73 )
            {
              v32 = v75;
              goto LABEL_54;
            }
            if ( !AuthzBasepObjectInTypeList((_DWORD *)v19 + 3, v10, v71, (__int64 *)va) )
            {
              goto LABEL_127;
            }
            v28 = v75;
            v61 = 2;
LABEL_40:
            v29 = v69;
            goto LABEL_126;
        }
        if ( v22 != 9 )
        {
          if ( v22 == 10 )
          {
            v52 = (unsigned __int8)v19[9];
            v67 = -1;
            v42 = 4 * v52 + 8;
            if ( *((unsigned __int16 *)v19 + 1) - v42 != 8 && KeGetCurrentIrql() < 2u )
            {
              goto LABEL_115;
            }
LABEL_122:
            if ( !SepSidInToken(a1, 0LL, (unsigned __int8 *)v19 + 8, 1, v8, v76) )
            {
LABEL_127:
              v9 = v65;
              goto LABEL_128;
            }
            goto LABEL_123;
          }
          goto LABEL_128;
        }
      }
      v35 = 4 * (unsigned __int8)v19[9] + 8;
      if ( *((unsigned __int16 *)v19 + 1) - v35 == 8 )
      {
        goto LABEL_127;
      }
      if ( v68 && !*a5 )
      {
        AuthzBasepInitializeResourceClaimsFromSacl(v68, a5);
      }
      v36 = *(_QWORD **)(a1 + 1096);
      if ( v36 )
      {
        v37 = (void *)v36[72];
        v38 = (void *)v36[74];
        v39 = (void *)v36[73];
        v40 = (void *)v36[75];
      }
      else
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
      }
      AuthzBasepEvaluateAceCondition(
        a1,
        *(_QWORD *)(a1 + 776),
        *a5,
        v37,
        v38,
        v39,
        v40,
        &v19[v35 + 8],
        *((unsigned __int16 *)v19 + 1) - v35 - 8,
        0,
        v8,
        &v67);
      if ( v67 != 1 )
      {
        goto LABEL_127;
      }
      IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
      v9 = v65;
LABEL_84:
      if ( IsEnabledDeviceUsageNoInline )
      {
        goto LABEL_72;
      }
      if ( !v9 && !v8 )
      {
        v23 = (unsigned __int8 *)(v19 + 8);
        if ( SepIsPackageSid((__int64)(v19 + 8)) )
        {
          goto LABEL_15;
        }
        if ( SepIsCapabilitySid((__int64)(v19 + 8)) )
        {
          goto LABEL_18;
        }
        v18 = v75;
      }
      if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v19 + 8, 0, v8, v76) )
      {
        v62 = 1;
        goto LABEL_71;
      }
LABEL_128:
      LODWORD(v75) = v75 + 1;
      result = *((unsigned __int16 *)v19 + 1);
      v18 = v75;
      v19 += result;
    }
    while ( (unsigned int)v75 < v64 );
  }
  if ( v8 && (_DWORD)v71 )
  {
    v58 = (_DWORD *)(v10 + 28);
    v59 = (unsigned int)v71;
    v60 = ~(_DWORD)v74;
    do
    {
      result = *(v58 - 1) & (*v58 | (unsigned int)v60);
      *v58 = result;
      v58 += 12;
      --v59;
    }
    while ( v59 );
  }
  return result;
}
