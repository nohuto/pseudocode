/*
 * XREFs of GreExtCreateRegion
 * Callers:
 *     NtGdiExtCreateRegion
 * Callees:
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??1PATHMEMOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?RegionCore_fill_path_with_outline@Win32kRS@@YAHPEBVREGION_CORE@@AEAVEPATHOBJ@@PEBVEXFORMOBJ@@@Z
 *     ?RegionCore_vCopy@Win32kRS@@YAXPEAVREGION_CORE@@PEBV2@@Z
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngSetLastError
 *     PopThreadGuardedObject
 *     vConvertXformToMatrix
 */

unsigned __int64 __fastcall GreExtCreateRegion(_DWORD *a1, unsigned int a2, struct _RECTL *a3, __int64 a4)
{
  unsigned int right; // ebx
  const struct _RECTL *v7; // r9
  struct REGION_CORE *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  const struct EXFORMOBJ *v12; // r9
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  struct REGION_CORE *v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  struct OBJECT *v29; // rbx
  unsigned __int64 v30; // rsi
  unsigned int sizeScan; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  struct OBJECT *v34; // [rsp+20h] [rbp-E0h] BYREF
  struct OBJECT *v35; // [rsp+28h] [rbp-D8h] BYREF
  ULONG_PTR v36; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v37; // [rsp+38h] [rbp-C8h] BYREF
  __m128 *v38; // [rsp+40h] [rbp-C0h] BYREF
  Win32kRS *v39; // [rsp+48h] [rbp-B8h] BYREF
  Win32kRS *v40; // [rsp+50h] [rbp-B0h] BYREF
  float *v41; // [rsp+58h] [rbp-A8h] BYREF
  char v42; // [rsp+60h] [rbp-A0h]
  _BYTE v43[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h]
  _QWORD v45[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v46; // [rsp+E0h] [rbp-20h]
  __m128 v47; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+110h] [rbp+10h]

  right = a3->right;
  if ( a3->left != 32 || right > 0xFFFFFFD || 16 * (right + 2) > a2 )
  {
    return 0LL;
  }
  v34 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v34, 112LL, (__int64)a3, a4);
  if ( !v34 || !(unsigned int)RGNOBJ::bSet((RGNOBJ *)&v34, right, a3 + 2, v7) )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v34);
    EngSetLastError(8u);
    return 0LL;
  }
  if ( !a1 || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v34) == 1 )
  {
LABEL_34:
    RGNOBJ::vTighten((RGNOBJ *)&v34, v9);
    if ( (*((_DWORD *)v34 + 13) & 0xF8000000) != 0 && (*((_DWORD *)v34 + 13) & 0xF8000000) != -134217728
      || (*((_DWORD *)v34 + 16) & 0xF8000000) != 0 && (*((_DWORD *)v34 + 16) & 0xF8000000) != -134217728
      || (*((_DWORD *)v34 + 15) & 0xF8000000) != 0 && (*((_DWORD *)v34 + 15) & 0xF8000000) != -134217728
      || (*((_DWORD *)v34 + 14) & 0xF8000000) != 0 && (*((_DWORD *)v34 + 14) & 0xF8000000) != -134217728 )
    {
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v34);
      return 0LL;
    }
    else
    {
      v25 = RGNOBJ::hrgnAssociate(&v34);
      if ( !v25 )
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v34);
      }
    }
    return v25;
  }
  v47 = 0LL;
  v49 = 0;
  v48 = 0LL;
  vConvertXformToMatrix(a1, &v47);
  DWORD2(v48) *= 16;
  HIDWORD(v48) *= 16;
  v38 = &v47;
  v47 = _mm_mul_ps(v47, (__m128)_xmm);
  *((float *)&v48 + 1) = *((float *)&v48 + 1) * 16.0;
  *(float *)&v48 = *(float *)&v48 * 16.0;
  EXFORMOBJ::vComputeAccelFlags((float **)&v38, 8);
  if ( !v38 )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v34);
    return 0LL;
  }
  if ( (v38[2].m128_i8[0] & 0x43) == 0x43 )
  {
    goto LABEL_34;
  }
  PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v43, (__int64)v9, v10, v11);
  if ( !v44 )
  {
    EngSetLastError(8u);
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v34);
LABEL_18:
    EPATHOBJ::vUnlock((EPATHOBJ *)v43, v19, v20, v21);
    if ( v46 )
    {
      PopThreadGuardedObject(v45);
    }
    return 0LL;
  }
  v41 = (float *)v38;
  v42 = 1;
  if ( qword_1402AEA78 )
  {
    v13 = Win32kRS::RegionCore_fill_path_with_outline(
            (Win32kRS *)(((unsigned __int64)v34 + 24) & -(__int64)(v34 != 0LL)),
            (const struct REGION_CORE *)v43,
            (struct EPATHOBJ *)&v41,
            v12);
  }
  else
  {
    v29 = v34;
    v30 = (unsigned __int64)v34 + 24;
    sizeScan = REGION_CORE::get_sizeScan((struct OBJECT *)((char *)v34 + 24));
    v37 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v37, sizeScan, v32, v33);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v37);
    if ( v37 )
    {
      if ( qword_1402AEA78 )
      {
        Win32kRS::RegionCore_vCopy(
          (Win32kRS *)((v37 + 24) & -(__int64)(v37 != 0)),
          (struct REGION_CORE *)(((unsigned __int64)v29 + 24) & -(__int64)(v29 != 0LL)),
          (const struct REGION_CORE *)(v37 + 24));
      }
      else
      {
        v40 = (Win32kRS *)((v37 + 24) & -(__int64)(v37 != 0));
        v39 = (Win32kRS *)(v30 & -(__int64)(v29 != 0LL));
        RGNCOREOBJ::vCopy(&v40, &v39);
      }
      v13 = RGNOBJ::bOutline((RGNOBJ *)&v37, (struct EPATHOBJ *)v43, (const struct EXFORMOBJR *)&v41);
    }
    else
    {
      EngSetLastError(8u);
      v13 = 0;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v37);
  }
  RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v34);
  if ( !v13 )
  {
    PATHMEMOBJ::~PATHMEMOBJ((PATHMEMOBJ *)v43, v14, v15, v16);
    return 0LL;
  }
  v36 = 0LL;
  RGNMEMOBJ::vCreate((RGNMEMOBJ *)&v36, (struct EPATHOBJ *)v43, 1u, 0LL);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v36);
  if ( !v36 || (v35 = 0LL, RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v35, 112LL, v17, v18), !v35) )
  {
    EngSetLastError(8u);
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v36);
    goto LABEL_18;
  }
  RGNMEMOBJ::iReduce((RGNMEMOBJ *)&v35, (struct RGNOBJ *)&v36, v22, v23);
  RGNOBJ::vTighten((RGNOBJ *)&v35, v24);
  if ( (*((_DWORD *)v35 + 13) & 0xF8000000) != 0 && (*((_DWORD *)v35 + 13) & 0xF8000000) != -134217728
    || (*((_DWORD *)v35 + 16) & 0xF8000000) != 0 && (*((_DWORD *)v35 + 16) & 0xF8000000) != -134217728
    || (*((_DWORD *)v35 + 15) & 0xF8000000) != 0 && (*((_DWORD *)v35 + 15) & 0xF8000000) != -134217728
    || (*((_DWORD *)v35 + 14) & 0xF8000000) != 0 && (*((_DWORD *)v35 + 14) & 0xF8000000) != -134217728 )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v35);
    v25 = 0LL;
  }
  else
  {
    v25 = RGNOBJ::hrgnAssociate(&v35);
    if ( !v25 )
    {
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v35);
    }
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v36);
  EPATHOBJ::vUnlock((EPATHOBJ *)v43, v26, v27, v28);
  if ( v46 )
  {
    PopThreadGuardedObject(v45);
  }
  return v25;
}
