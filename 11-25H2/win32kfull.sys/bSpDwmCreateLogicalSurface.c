/*
 * XREFs of ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 * Callers:
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 * Callees:
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?vUpdateDpiScaling@DWMSPRITE@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     bFToL
 *     SFMLOGICALSURFACEREF_vDestructor
 *     UserGetHwndProcess
 */

__int64 __fastcall bSpDwmCreateLogicalSurface(
        _QWORD *a1,
        struct DWMSPRITE *a2,
        struct SFMLOGICALSURFACE *a3,
        struct tagSIZE *a4,
        struct SFMLOGICALSURFACE **a5)
{
  unsigned int v5; // esi
  struct SFMLOGICALSURFACE *v8; // r14
  int v10; // r12d
  int v11; // edi
  __int64 v12; // rcx
  int v13; // edx
  int v14; // eax
  __int64 HLSURFClone; // rax
  __int64 v16; // rdx
  HDEV v17; // rdx
  HDEV v18; // rdx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 HwndProcess; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  HDEV v25; // rdx
  HDEV v26; // rdx
  __int64 v27; // rax
  LONG cy; // ebx
  float v29; // xmm2_4
  double v30; // xmm0_8
  double v31; // xmm0_8
  unsigned int v32; // r8d
  __int64 v34; // [rsp+38h] [rbp-C8h]
  _OWORD v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct SFMLOGICALSURFACE *v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+68h] [rbp-98h]
  _BYTE v38[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h]
  _BYTE v40[96]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = 0;
  v8 = a3;
  v10 = 1;
  v11 = 0;
  memset(v35, 0, sizeof(v35));
  PushThreadGuardedObject(
    (__int64)v35,
    (__int64)v35,
    (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
  v36 = 0LL;
  v37 = 0;
  if ( a4 )
  {
    v12 = *((_QWORD *)a3 + 23);
    if ( v12 || (*((_DWORD *)a3 + 61) & 1) != 0 )
    {
      v13 = 0;
      v14 = 0;
      if ( v12 )
      {
        v13 = *(_DWORD *)(v12 + 36);
        v14 = *(_DWORD *)(v12 + 32);
      }
      if ( a4->cx == v14 && a4->cy == v13 )
      {
        goto LABEL_15;
      }
      *((_DWORD *)a2 + 16) = *((_DWORD *)a2 + 14);
      *((_DWORD *)a2 + 17) = *((_DWORD *)a2 + 15);
      v8 = *a5;
      if ( *a5 == a3 )
      {
        ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v40);
        HLSURFClone = SFMLOGICALSURFACE::CreateHLSURFClone(a1, a3, 0, 1, 1);
        if ( HLSURFClone )
        {
          LOBYTE(v16) = 18;
          v36 = (struct SFMLOGICALSURFACE *)HmgLock(HLSURFClone, v16);
        }
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v40);
        v8 = v36;
        if ( !v36 )
        {
          goto LABEL_17;
        }
        DWMSPRITE::SetLogicalSurface(a2, v17, 0LL);
        DWMSPRITE::SetLogicalSurface(a2, v18, v8);
        *a5 = v8;
      }
    }
    else if ( *a5 != a3 )
    {
      v8 = *a5;
    }
    v11 = 1;
LABEL_15:
    if ( v11 )
    {
      if ( a4 )
      {
        DWMSPRITE::vUpdateDpiScaling(a2, 0LL);
        if ( (*((_DWORD *)a2 + 37) & 0x20) != 0 )
        {
          cy = a4->cy;
          v29 = *((float *)a2 + 36);
          *(_QWORD *)&v30 = COERCE_UNSIGNED_INT((float)a4->cx);
          *(float *)&v30 = *(float *)&v30 * *((float *)a2 + 35);
          bFToL(v30, (int *)a4, 6u);
          *(_QWORD *)&v31 = COERCE_UNSIGNED_INT((float)cy);
          *(float *)&v31 = *(float *)&v31 * v29;
          bFToL(v31, &a4->cy, v32);
        }
      }
      SpCreateSurface((__int64)v38, (SIZEL)a1, (LONG *)a4);
      v20 = v39;
      if ( v39 )
      {
        SFMLOGICALSURFACE::SetShape(v8, a1, (struct _SURFOBJ *)(v39 + 24));
        *((_DWORD *)v8 + 63) |= 8u;
        v21 = *((_QWORD *)a2 + 5);
        *((_DWORD *)a2 + 16) = a4->cx + *((_DWORD *)a2 + 14);
        *((_DWORD *)a2 + 17) = a4->cy + *((_DWORD *)a2 + 15);
        HwndProcess = UserGetHwndProcess(v21);
        SURFACE::vAppContainerOwner(v20, HwndProcess);
        v20 = v39;
      }
      else
      {
        v10 = 0;
      }
      if ( v20 )
      {
        DEC_SHARE_REF_CNT(v20);
      }
      PopThreadGuardedObject((__int64)v38);
    }
    v5 = v10;
LABEL_17:
    SFMLOGICALSURFACEREF_vDestructor((__int64)v35);
    PopThreadGuardedObject((__int64)v35);
    return v5;
  }
  v8 = *a5;
  if ( *a5 != a3 )
  {
LABEL_14:
    v11 = 0;
    goto LABEL_15;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v40);
  v23 = SFMLOGICALSURFACE::CreateHLSURFClone(a1, a3, 0, 1, 1);
  if ( v23 )
  {
    LOBYTE(v24) = 18;
    v36 = (struct SFMLOGICALSURFACE *)HmgLock(v23, v24);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v40);
  v8 = v36;
  if ( v36 )
  {
    DWMSPRITE::SetLogicalSurface(a2, v25, 0LL);
    DWMSPRITE::SetLogicalSurface(a2, v26, v8);
    v27 = (*((_QWORD *)a3 + 23) - 24LL) & -(__int64)(*((_QWORD *)a3 + 23) != 0LL);
    v34 = v27;
    if ( v27 )
    {
      INC_SHARE_REF_CNT(v27);
      SFMLOGICALSURFACE::SetShape(a3, a1, 0LL);
      SFMLOGICALSURFACE::SetShape(v8, a1, (struct _SURFOBJ *)(v34 + 24));
      *((_DWORD *)v8 + 63) |= 8u;
      DEC_SHARE_REF_CNT(v34);
    }
    *a5 = v8;
    goto LABEL_14;
  }
  SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v35);
  return 0LL;
}
