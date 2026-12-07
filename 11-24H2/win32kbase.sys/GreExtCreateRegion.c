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

unsigned __int64 __fastcall GreExtCreateRegion(_DWORD *a1, unsigned int a2, struct _RECTL *a3)
{
  unsigned int right; // ebx
  const struct _RECTL *v6; // r9
  struct REGION_CORE *v8; // rdx
  const struct EXFORMOBJ *v9; // r9
  int v10; // ebx
  struct REGION_CORE *v11; // rdx
  unsigned __int64 v12; // rbx
  struct OBJECT *v13; // rbx
  unsigned __int64 v14; // rsi
  unsigned int sizeScan; // eax
  struct OBJECT *v16; // [rsp+20h] [rbp-E0h] BYREF
  struct OBJECT *v17; // [rsp+28h] [rbp-D8h] BYREF
  ULONG_PTR v18; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v19; // [rsp+38h] [rbp-C8h] BYREF
  __m128 *v20; // [rsp+40h] [rbp-C0h] BYREF
  Win32kRS *v21; // [rsp+48h] [rbp-B8h] BYREF
  Win32kRS *v22; // [rsp+50h] [rbp-B0h] BYREF
  float *v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  _BYTE v25[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  _QWORD v27[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v28; // [rsp+E0h] [rbp-20h]
  __m128 v29; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v30; // [rsp+100h] [rbp+0h]
  int v31; // [rsp+110h] [rbp+10h]

  right = a3->right;
  if ( a3->left != 32 || right > 0xFFFFFFD || 16 * (right + 2) > a2 )
  {
    return 0LL;
  }
  v16 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v16, 0x70u);
  if ( !v16 || !(unsigned int)RGNOBJ::bSet((RGNOBJ *)&v16, right, a3 + 2, v6) )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
    EngSetLastError(8u);
    return 0LL;
  }
  if ( !a1 || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v16) == 1 )
  {
LABEL_34:
    RGNOBJ::vTighten((RGNOBJ *)&v16, v8);
    if ( (*((_DWORD *)v16 + 13) & 0xF8000000) != 0 && (*((_DWORD *)v16 + 13) & 0xF8000000) != -134217728
      || (*((_DWORD *)v16 + 16) & 0xF8000000) != 0 && (*((_DWORD *)v16 + 16) & 0xF8000000) != -134217728
      || (*((_DWORD *)v16 + 15) & 0xF8000000) != 0 && (*((_DWORD *)v16 + 15) & 0xF8000000) != -134217728
      || (*((_DWORD *)v16 + 14) & 0xF8000000) != 0 && (*((_DWORD *)v16 + 14) & 0xF8000000) != -134217728 )
    {
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
      return 0LL;
    }
    else
    {
      v12 = RGNOBJ::hrgnAssociate(&v16);
      if ( !v12 )
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
      }
    }
    return v12;
  }
  v29 = 0LL;
  v31 = 0;
  v30 = 0LL;
  vConvertXformToMatrix(a1, &v29);
  DWORD2(v30) *= 16;
  HIDWORD(v30) *= 16;
  v20 = &v29;
  v29 = _mm_mul_ps(v29, (__m128)_xmm);
  *((float *)&v30 + 1) = *((float *)&v30 + 1) * 16.0;
  *(float *)&v30 = *(float *)&v30 * 16.0;
  EXFORMOBJ::vComputeAccelFlags((float **)&v20, 8);
  if ( !v20 )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
    return 0LL;
  }
  if ( (v20[2].m128_i8[0] & 0x43) == 0x43 )
  {
    goto LABEL_34;
  }
  PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v25);
  if ( !v26 )
  {
    EngSetLastError(8u);
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
LABEL_18:
    EPATHOBJ::vUnlock((EPATHOBJ *)v25);
    if ( v28 )
    {
      PopThreadGuardedObject(v27);
    }
    return 0LL;
  }
  v23 = (float *)v20;
  v24 = 1;
  if ( qword_1402ADA58 )
  {
    v10 = Win32kRS::RegionCore_fill_path_with_outline(
            (Win32kRS *)(((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL)),
            (const struct REGION_CORE *)v25,
            (struct EPATHOBJ *)&v23,
            v9);
  }
  else
  {
    v13 = v16;
    v14 = (unsigned __int64)v16 + 24;
    sizeScan = REGION_CORE::get_sizeScan((struct OBJECT *)((char *)v16 + 24));
    v19 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v19, sizeScan);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v19);
    if ( v19 )
    {
      if ( qword_1402ADA58 )
      {
        Win32kRS::RegionCore_vCopy(
          (Win32kRS *)((v19 + 24) & -(__int64)(v19 != 0)),
          (struct REGION_CORE *)(((unsigned __int64)v13 + 24) & -(__int64)(v13 != 0LL)),
          (const struct REGION_CORE *)(v19 + 24));
      }
      else
      {
        v22 = (Win32kRS *)((v19 + 24) & -(__int64)(v19 != 0));
        v21 = (Win32kRS *)(v14 & -(__int64)(v13 != 0LL));
        RGNCOREOBJ::vCopy(&v22, &v21);
      }
      v10 = RGNOBJ::bOutline((RGNOBJ *)&v19, (struct EPATHOBJ *)v25, (const struct EXFORMOBJR *)&v23);
    }
    else
    {
      EngSetLastError(8u);
      v10 = 0;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v19);
  }
  RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
  if ( !v10 )
  {
    PATHMEMOBJ::~PATHMEMOBJ((PATHMEMOBJ *)v25);
    return 0LL;
  }
  v18 = 0LL;
  RGNMEMOBJ::vCreate((RGNMEMOBJ *)&v18, (struct EPATHOBJ *)v25, 1u, 0LL);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v18);
  if ( !v18 || (v17 = 0LL, RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v17, 0x70u), !v17) )
  {
    EngSetLastError(8u);
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v18);
    goto LABEL_18;
  }
  RGNMEMOBJ::iReduce((RGNMEMOBJ *)&v17, (struct RGNOBJ *)&v18);
  RGNOBJ::vTighten((RGNOBJ *)&v17, v11);
  if ( (*((_DWORD *)v17 + 13) & 0xF8000000) != 0 && (*((_DWORD *)v17 + 13) & 0xF8000000) != -134217728
    || (*((_DWORD *)v17 + 16) & 0xF8000000) != 0 && (*((_DWORD *)v17 + 16) & 0xF8000000) != -134217728
    || (*((_DWORD *)v17 + 15) & 0xF8000000) != 0 && (*((_DWORD *)v17 + 15) & 0xF8000000) != -134217728
    || (*((_DWORD *)v17 + 14) & 0xF8000000) != 0 && (*((_DWORD *)v17 + 14) & 0xF8000000) != -134217728 )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v17);
    v12 = 0LL;
  }
  else
  {
    v12 = RGNOBJ::hrgnAssociate(&v17);
    if ( !v12 )
    {
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v17);
    }
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v18);
  EPATHOBJ::vUnlock((EPATHOBJ *)v25);
  if ( v28 )
  {
    PopThreadGuardedObject(v27);
  }
  return v12;
}
