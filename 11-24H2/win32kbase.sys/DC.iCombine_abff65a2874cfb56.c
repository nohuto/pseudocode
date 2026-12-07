/*
 * XREFs of ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 * Callers:
 *     GreIntersectClipRect
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1PATHMEMOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCloseFigure@EPATHOBJ@@QEAA_NXZ
 *     ?bMoveTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall DC::iCombine(DC *this, struct EXFORMOBJR *a2, struct _RECTL *a3, int a4)
{
  LONG left; // r9d
  LONG top; // edx
  ULONG_PTR v9; // rsi
  unsigned int v10; // ebx
  ULONG_PTR *v12; // rcx
  LONG v13; // ecx
  LONG cx; // r8d
  LONG v15; // edx
  LONG cy; // r9d
  _DWORD *v17; // rbx
  __int64 v18; // r8
  char *v19; // r10
  LONG v20; // r8d
  int v21; // eax
  ULONG_PTR v23; // [rsp+20h] [rbp-E0h] BYREF
  ULONG_PTR v24; // [rsp+28h] [rbp-D8h] BYREF
  ULONG_PTR v25; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v26; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v27[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  _QWORD v29[4]; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+B0h] [rbp-50h]
  struct _RECTL v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int16 v33; // [rsp+D8h] [rbp-28h]
  _DWORD v34[2]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v35[3]; // [rsp+E8h] [rbp-18h] BYREF
  LONG bottom; // [rsp+F4h] [rbp-Ch]
  LONG v37; // [rsp+F8h] [rbp-8h]
  LONG v38; // [rsp+FCh] [rbp-4h]

  left = a3->left;
  top = a3->top;
  v35[0] = a3->right;
  v35[2] = v35[0];
  bottom = a3->bottom;
  v38 = bottom;
  v34[0] = left;
  v34[1] = top;
  v35[1] = top;
  v37 = left;
  PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v27);
  if ( !v28 )
  {
    goto LABEL_32;
  }
  *(_QWORD *)&v31.right = 1LL;
  v32 = 0LL;
  *(_QWORD *)&v31.left = v34;
  v33 = 0;
  if ( !PATH_CORE::bMoveTo(v28 + 24, (__int64)a2, (__int64)&v31) )
  {
    goto LABEL_33;
  }
  v32 = 0LL;
  v33 = 0;
  *(_QWORD *)&v31.left = v35;
  *(_QWORD *)&v31.right = 3LL;
  if ( !EPATHOBJ::bPolyLineTo((__int64)v27, a2, (__int64)&v31, 3) || !EPATHOBJ::bCloseFigure((EPATHOBJ *)v27) )
  {
    goto LABEL_33;
  }
  v24 = 0LL;
  RGNMEMOBJ::vCreate((RGNMEMOBJ *)&v24, (struct EPATHOBJ *)v27, 1u, 0LL);
  if ( !v24 )
  {
LABEL_32:
    EngSetLastError(8u);
LABEL_33:
    PATHMEMOBJ::~PATHMEMOBJ((PATHMEMOBJ *)v27);
    return 0LL;
  }
  v9 = *((_QWORD *)this + 20);
  v10 = 0;
  DC::vReleaseRao(this);
  if ( v9 )
  {
    v23 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v23, 0x70u);
    if ( v23 )
    {
      v25 = v9;
      v10 = RGNOBJ::iCombine((RGNOBJ *)&v23, (struct RGNOBJ *)&v25, (struct RGNOBJ *)&v24, a4);
      if ( !v10 )
      {
        v12 = &v23;
        goto LABEL_12;
      }
      ++*(_DWORD *)(v23 + 76);
      *((_QWORD *)this + 20) = v23;
      if ( (*(_DWORD *)(v25 + 76))-- == 1 )
      {
        v12 = &v25;
LABEL_12:
        RGNOBJ::vDeleteRGNOBJ(v12);
      }
    }
LABEL_28:
    RGNOBJ::vDeleteRGNOBJ(&v24);
    goto LABEL_29;
  }
  if ( a4 != 1 )
  {
    RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v23);
    v26 = 0LL;
    if ( v23 )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v25);
      if ( !v25 )
      {
        goto LABEL_25;
      }
      DC::vGet_sizlWindow(this, &v26);
      v13 = 0;
      cx = v26.cx;
      v15 = 0;
      cy = v26.cy;
      v17 = (_DWORD *)*((_QWORD *)this + 6);
      v31.left = 0;
      v31.top = 0;
      *(struct tagSIZE *)&v31.right = v26;
      if ( *((_QWORD *)this + 62) )
      {
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v26);
        if ( (v17[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          v31.left += v17[644];
          v31.right += v17[644];
          v31.top += v17[645];
          v31.bottom += v17[645];
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *(_QWORD *)&v26,
          v18);
        cy = v31.bottom;
        cx = v31.right;
        v15 = v31.top;
        v13 = v31.left;
      }
      v19 = (char *)this + 1024;
      if ( (*((_DWORD *)this + 10) & 1) == 0 )
      {
        v19 = (char *)this + 1016;
      }
      v20 = cx - *(_DWORD *)v19;
      v31.left = v13 - *(_DWORD *)v19;
      v21 = *((_DWORD *)v19 + 1);
      v31.right = v20;
      v31.top = v15 - v21;
      v31.bottom = cy - v21;
      RGNOBJ::vSet((RGNOBJ *)&v25, &v31);
      v10 = RGNOBJ::iCombine((RGNOBJ *)&v23, (struct RGNOBJ *)&v25, (struct RGNOBJ *)&v24, a4);
      if ( v10 )
      {
        ++*(_DWORD *)(v23 + 76);
        *((_QWORD *)this + 20) = v23;
      }
      else
      {
LABEL_25:
        RGNOBJ::vDeleteRGNOBJ(&v23);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v25);
    }
    goto LABEL_28;
  }
  ++*(_DWORD *)(v24 + 76);
  *((_QWORD *)this + 20) = v24;
  v10 = RGNOBJ::iComplexity((RGNOBJ *)&v24);
LABEL_29:
  EPATHOBJ::vUnlock((EPATHOBJ *)v27);
  if ( v30 )
  {
    PopThreadGuardedObject(v29);
  }
  return v10;
}
