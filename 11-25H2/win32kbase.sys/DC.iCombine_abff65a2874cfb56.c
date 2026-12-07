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

__int64 __fastcall DC::iCombine(DC *this, struct EXFORMOBJR *a2, struct _RECTL *a3, unsigned int a4)
{
  __int64 left; // r9
  __int64 top; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG_PTR v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  ULONG_PTR *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  LONG v25; // ecx
  LONG cx; // r8d
  LONG v27; // edx
  LONG cy; // r9d
  _DWORD *v29; // rbx
  __int64 v30; // r8
  char *v31; // r10
  LONG v32; // r8d
  int v33; // eax
  ULONG_PTR v35; // [rsp+20h] [rbp-E0h] BYREF
  ULONG_PTR v36; // [rsp+28h] [rbp-D8h] BYREF
  ULONG_PTR v37; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v38; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v39[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h]
  _QWORD v41[4]; // [rsp+90h] [rbp-70h] BYREF
  int v42; // [rsp+B0h] [rbp-50h]
  struct _RECTL v43; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  __int16 v45; // [rsp+D8h] [rbp-28h]
  _DWORD v46[2]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v47[3]; // [rsp+E8h] [rbp-18h] BYREF
  LONG bottom; // [rsp+F4h] [rbp-Ch]
  int v49; // [rsp+F8h] [rbp-8h]
  LONG v50; // [rsp+FCh] [rbp-4h]

  left = (unsigned int)a3->left;
  top = (unsigned int)a3->top;
  v47[0] = a3->right;
  v47[2] = v47[0];
  bottom = a3->bottom;
  v50 = bottom;
  v46[0] = left;
  v46[1] = top;
  v47[1] = top;
  v49 = left;
  PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v39, top, (__int64)a3, left);
  if ( !v40 )
  {
    goto LABEL_32;
  }
  *(_QWORD *)&v43.right = 1LL;
  v44 = 0LL;
  *(_QWORD *)&v43.left = v46;
  v45 = 0;
  if ( !PATH_CORE::bMoveTo(v40 + 24, (__int64)a2, (__int64)&v43) )
  {
    goto LABEL_33;
  }
  v44 = 0LL;
  v45 = 0;
  *(_QWORD *)&v43.left = v47;
  *(_QWORD *)&v43.right = 3LL;
  if ( !EPATHOBJ::bPolyLineTo((__int64)v39, a2, (__int64)&v43, 3) || !EPATHOBJ::bCloseFigure((EPATHOBJ *)v39) )
  {
    goto LABEL_33;
  }
  v36 = 0LL;
  RGNMEMOBJ::vCreate((RGNMEMOBJ *)&v36, (struct EPATHOBJ *)v39, 1u, 0LL);
  if ( !v36 )
  {
LABEL_32:
    EngSetLastError(8u);
LABEL_33:
    PATHMEMOBJ::~PATHMEMOBJ((PATHMEMOBJ *)v39, v9, v10, v11);
    return 0LL;
  }
  v12 = *((_QWORD *)this + 20);
  v13 = 0;
  DC::vReleaseRao(this);
  if ( v12 )
  {
    v35 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v35, 112LL, v15, v16);
    if ( v35 )
    {
      v37 = v12;
      v13 = RGNOBJ::iCombine((RGNOBJ *)&v35, (struct RGNOBJ *)&v37, (struct RGNOBJ *)&v36, a4);
      if ( !v13 )
      {
        v18 = &v35;
        goto LABEL_12;
      }
      ++*(_DWORD *)(v35 + 76);
      *((_QWORD *)this + 20) = v35;
      if ( (*(_DWORD *)(v37 + 76))-- == 1 )
      {
        v18 = &v37;
LABEL_12:
        RGNOBJ::vDeleteRGNOBJ(v18);
      }
    }
LABEL_28:
    RGNOBJ::vDeleteRGNOBJ(&v36);
    goto LABEL_29;
  }
  if ( a4 != 1 )
  {
    RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v35, v14, v15, v16);
    v38 = 0LL;
    if ( v35 )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v37, v22, v23, v24);
      if ( !v37 )
      {
        goto LABEL_25;
      }
      DC::vGet_sizlWindow(this, &v38);
      v25 = 0;
      cx = v38.cx;
      v27 = 0;
      cy = v38.cy;
      v29 = (_DWORD *)*((_QWORD *)this + 6);
      v43.left = 0;
      v43.top = 0;
      *(struct tagSIZE *)&v43.right = v38;
      if ( *((_QWORD *)this + 62) )
      {
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v38, 0LL, (unsigned int)v38.cx, (unsigned int)v38.cy);
        if ( (v29[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          v43.left += v29[644];
          v43.right += v29[644];
          v43.top += v29[645];
          v43.bottom += v29[645];
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *(_QWORD *)&v38,
          v30);
        cy = v43.bottom;
        cx = v43.right;
        v27 = v43.top;
        v25 = v43.left;
      }
      v31 = (char *)this + 1024;
      if ( (*((_DWORD *)this + 10) & 1) == 0 )
      {
        v31 = (char *)this + 1016;
      }
      v32 = cx - *(_DWORD *)v31;
      v43.left = v25 - *(_DWORD *)v31;
      v33 = *((_DWORD *)v31 + 1);
      v43.right = v32;
      v43.top = v27 - v33;
      v43.bottom = cy - v33;
      RGNOBJ::vSet((RGNOBJ *)&v37, &v43);
      v13 = RGNOBJ::iCombine((RGNOBJ *)&v35, (struct RGNOBJ *)&v37, (struct RGNOBJ *)&v36, a4);
      if ( v13 )
      {
        ++*(_DWORD *)(v35 + 76);
        *((_QWORD *)this + 20) = v35;
      }
      else
      {
LABEL_25:
        RGNOBJ::vDeleteRGNOBJ(&v35);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v37);
    }
    goto LABEL_28;
  }
  ++*(_DWORD *)(v36 + 76);
  *((_QWORD *)this + 20) = v36;
  v13 = RGNOBJ::iComplexity((RGNOBJ *)&v36);
LABEL_29:
  EPATHOBJ::vUnlock((EPATHOBJ *)v39, v19, v20, v21);
  if ( v42 )
  {
    PopThreadGuardedObject(v41);
  }
  return v13;
}
