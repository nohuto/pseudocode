/*
 * XREFs of ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GreSelectBitmap
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJEXORSHARED@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??1?$SEMOBJEXORSHARED@$01@@QEAA@XZ
 *     ??1MLOCKOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?bIsDefault@SURFACE@@QEBA_NXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 *     ?GSBIsCompatible@@YA?AW4GSBStatus@GSBResult@@PEAPEAVPALETTE@@PEAV3@PEAVSURFACE@@PEAUHDEV__@@@Z
 *     ?GSBIsSurfaceAllowedInDC@@YA?AW4GSBStatus@GSBResult@@PEAVSURFACE@@PEAUHDEV__@@@Z
 *     ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     GreAcquireHmgrSemaphore
 *     GreReleaseHmgrSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     HmgPentryFromPobj
 *     HmgShareLockCheck
 *     IsvMirrorIncludeNotifySupported
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     RIMLockShared
 *     vMirrorIncludeNotifyWrap
 */

__int64 __fastcall GrepSelectBitmap(__int64 a1, XDCOBJ *a2, __int64 a3, char a4)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  SURFACE *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // r9
  unsigned int v16; // r14d
  char v17; // al
  __int64 v18; // r11
  struct SURFACE *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r8
  int v24; // r12d
  struct _BASEOBJECT *v25; // rcx
  struct _BASEOBJECT *v26; // rax
  struct _BASEOBJECT *v27; // rbx
  bool IsDefault; // al
  DC *v29; // rcx
  struct HOBJ__ *v30; // r13
  int v31; // eax
  BOOL v32; // r8d
  unsigned int v33; // ecx
  int v34; // ecx
  unsigned int v35; // ecx
  int v36; // eax
  unsigned int *v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  DC *v41; // rcx
  DC *v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r11
  struct Gre::Base::SESSION_GLOBALS *v46; // rbx
  int v47; // eax
  struct _BASEOBJECT *v48; // rcx
  bool v49; // zf
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // [rsp+28h] [rbp-49h] BYREF
  struct HOBJ__ *v53; // [rsp+30h] [rbp-41h]
  struct _BASEOBJECT *v54; // [rsp+38h] [rbp-39h] BYREF
  _ERESOURCE *v55[2]; // [rsp+40h] [rbp-31h] BYREF
  _OWORD v56[2]; // [rsp+50h] [rbp-21h] BYREF
  SURFACE *v57; // [rsp+70h] [rbp-1h]
  struct Gre::Base::SESSION_GLOBALS *v58; // [rsp+78h] [rbp+7h]
  _OWORD v59[2]; // [rsp+80h] [rbp+Fh] BYREF
  struct _BASEOBJECT *v60; // [rsp+A0h] [rbp+2Fh]
  __int64 v61; // [rsp+E0h] [rbp+6Fh] BYREF

  v53 = 0LL;
  memset(v56, 0, sizeof(v56));
  PushThreadGuardedObject(
    v56,
    (__int64)v56,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v8 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a2 + 2);
  v58 = v8;
  v57 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v52);
  v57 = (SURFACE *)HmgShareLockCheck(a3, 5);
  if ( !v57 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 5;
LABEL_16:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v52,
      v9);
    SURFREF::~SURFREF((SURFREF *)v56);
    return a1;
  }
  SEMOBJEXORSHARED<2>::SEMOBJEXORSHARED<2>((__int64)v55, (_ERESOURCE **)v8, (a4 & 2) != 0);
  GreAcquireHmgrSemaphore(v10);
  v11 = *(_QWORD **)a2;
  v12 = v57;
  LODWORD(v61) = 1;
  v54 = 0LL;
  v13 = v11[6];
  v14 = HmgPentryFromPobj(v11);
  v15 = *(_QWORD **)a2;
  v16 = *(_DWORD *)(v14 + 8) & 0xFFFFFFFE;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 32LL) != 1 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 6;
    goto LABEL_58;
  }
  if ( *((_DWORD *)v12 + 42) && !SURFACE::bStockSurface(v12) && *((_QWORD *)v12 + 20) != *v15 )
  {
    *(_QWORD *)a1 = v45;
    *(_BYTE *)(a1 + 8) = 7;
    goto LABEL_58;
  }
  v17 = GSBIsCompatible(&v54, *((_QWORD *)v12 + 16), (__int64)v12, v15[6]);
  if ( v17 )
  {
    *(_QWORD *)a1 = v18;
LABEL_79:
    *(_BYTE *)(a1 + 8) = v17;
    goto LABEL_58;
  }
  v17 = GSBIsSurfaceAllowedInDC((__int64)v12, *(_QWORD *)(*(_QWORD *)a2 + 48LL));
  if ( v17 )
  {
    *(_QWORD *)a1 = 0LL;
    goto LABEL_79;
  }
  if ( v16 && (*((_DWORD *)v12 + 28) & 0x800) != 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 9;
    goto LABEL_58;
  }
  if ( (a4 & 4) == 0 && !v16 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 10;
LABEL_58:
    MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)&v61);
    SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(v55, v43, v44);
    goto LABEL_16;
  }
  v19 = XDCOBJ::pSurfaceEff(a2);
  if ( (*((_DWORD *)v19 + 28) & 0x4000000) != 0
    && (*((_DWORD *)v12 + 28) & 0x4000000) != 0
    && !_bittest((const signed __int32 *)v19 + 29, 9u)
    || (a4 & 1) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 108LL);
    if ( (v24 & 7) != 0 )
    {
      DC::dwSetLayout(*(DC **)a2, -1, 0);
    }
    v25 = v54;
    if ( *((struct _BASEOBJECT **)v12 + 16) != v54 )
    {
      *((_DWORD *)v12 + 28) |= 0x8000000u;
      *((_QWORD *)v12 + 16) = v25;
      if ( v25 )
      {
        HmgIncrementShareReferenceCount(v25);
      }
    }
    if ( (*((_DWORD *)v19 + 28) & 0x1000000) != 0 )
    {
      v53 = *(struct HOBJ__ **)v19;
    }
    v26 = (struct _BASEOBJECT *)*((_QWORD *)v19 + 4);
    v54 = v26;
    if ( (struct _BASEOBJECT *)a3 == v26 )
    {
      v27 = v26;
    }
    else
    {
      IsDefault = SURFACE::bIsDefault(v12);
      v29 = *(DC **)a2;
      if ( IsDefault )
      {
        DC::pSurface(v29, 0LL);
      }
      else
      {
        DC::pSurface(v29, v12);
        if ( (*(_DWORD *)v12 & 0x800000) != 0 && _bittest16((const signed __int16 *)v12 + 51, 9u)
          || !*((_WORD *)v12 + 50) && *((_DWORD *)v12 + 54) )
        {
          *(_DWORD *)(*(_QWORD *)a2 + 36LL) |= 0x10000u;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)a2 + 36LL) &= ~0x10000u;
        }
      }
      *(_QWORD *)(*(_QWORD *)a2 + 512LL) = *((_QWORD *)v12 + 7);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) |= 0xFu;
      if ( SURFACE::bIsDefault(v19) )
      {
        v30 = v53;
      }
      else
      {
        if ( (*((_DWORD *)v19 + 28) & 0x10) != 0 && (int)IsvMirrorIncludeNotifySupported() >= 0 )
        {
          vMirrorIncludeNotifyWrap((__int64)a2, (__int64)v19, 0);
        }
        SURFACE::vDec_cRef(v19);
        v30 = v53;
        if ( !*((_DWORD *)v19 + 42) )
        {
          if ( v53 )
          {
            v30 = *(struct HOBJ__ **)v19;
          }
          if ( (*((_DWORD *)v19 + 28) & 0x8000000) != 0 )
          {
            v51 = *((_QWORD *)v19 + 16);
            *((_QWORD *)v19 + 16) = 0LL;
            v61 = v51;
            XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v61);
          }
          *((_DWORD *)v19 + 28) &= ~0x8000000u;
        }
      }
      if ( (int)IsvMirrorIncludeNotifySupported() >= 0 )
      {
        vMirrorIncludeNotifyWrap((__int64)a2, (__int64)v12, 1u);
      }
      v31 = *((_DWORD *)v12 + 28);
      v32 = (v31 & 0x4000) != 0 || (v31 & 0x800010) != 0 && (*(_DWORD *)(v13 + 40) & 1) != 0;
      v33 = *(_DWORD *)(*(_QWORD *)a2 + 36LL) | 0x200;
      if ( !v32 )
      {
        v33 = *(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xFFFFFDFF;
      }
      *(_DWORD *)(*(_QWORD *)a2 + 36LL) = v33;
      v34 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
      if ( (v34 & 0x200) != 0 && (*((_DWORD *)v12 + 28) & 0x200) != 0 )
      {
        v35 = v34 | 0x8000;
      }
      else
      {
        v35 = v34 & 0xFFFF7FFF;
      }
      *(_DWORD *)(*(_QWORD *)a2 + 36LL) = v35;
      if ( !SURFACE::bIsDefault(v12) )
      {
        HmgIncrementShareReferenceCount(v12);
        ++*((_DWORD *)v12 + 42);
        if ( !SURFACE::bStockSurface(v12) )
        {
          *((_QWORD *)v12 + 20) = **(_QWORD **)a2;
          *((_QWORD *)v12 + 6) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
        }
      }
      v36 = SURFACE::bDIBSection(v12);
      *v37 = *v37 & 0xFFFFFFFE | (v36 != 0);
      if ( (unsigned int)SURFACE::bDIBSection(v12) )
      {
        v39 = *((_QWORD *)v12 + 25);
      }
      else
      {
        v39 = 0LL;
      }
      *(_QWORD *)(v38 + 24) = v39;
      HmgDecrementShareReferenceCountEx(v57, 0LL);
      v57 = 0LL;
      GreReleaseHmgrSemaphore(v40);
      v41 = *(DC **)a2;
      LODWORD(v61) = 0;
      DC::bSetDefaultRegion(v41);
      v42 = *(DC **)a2;
      RIMLockShared((PULONG_PTR)(*(_QWORD *)a2 + 1112LL));
      DC::vUpdate_VisRect(*(DC **)a2, *(struct REGION **)(*(_QWORD *)a2 + 1136LL));
      CPushLock::ReleaseLock((PULONG_PTR)v42 + 139);
      if ( v30 )
      {
        memset(v59, 0, sizeof(v59));
        PushThreadGuardedObject(
          v59,
          (__int64)v59,
          (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
        v46 = v58;
        v60 = HmgShareLockCheck2(v58, v30, 5);
        v47 = SURFACE::bDeleteSurface((__int64)v60, 0, 0);
        v48 = v60;
        v49 = v47 == 0;
        v50 = *((_QWORD *)v46 + 376);
        if ( !v49 )
        {
          v48 = 0LL;
        }
        v60 = v48;
        v27 = *(struct _BASEOBJECT **)(v50 + 168);
        if ( v48 )
        {
          HmgDecrementShareReferenceCountEx(v48, 0LL);
        }
        PopThreadGuardedObject(v59);
      }
      else
      {
        v27 = v54;
      }
    }
    if ( (v24 & 7) != 0 )
    {
      DC::dwSetLayout(*(DC **)a2, -1, v24);
    }
    *(_QWORD *)a1 = v27;
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 11;
  }
  MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)&v61);
  SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(v55, v20, v21);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v52,
    v22);
  if ( v57 )
  {
    HmgDecrementShareReferenceCountEx(v57, 0LL);
  }
  PopThreadGuardedObject(v56);
  return a1;
}
