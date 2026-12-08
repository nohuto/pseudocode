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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rcx
  SURFACE *v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // r9
  unsigned int v27; // r14d
  char v28; // al
  __int64 v29; // r11
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  struct SURFACE *v33; // r14
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r8
  int v38; // r12d
  struct _BASEOBJECT *v39; // rcx
  struct _BASEOBJECT *v40; // rax
  struct _BASEOBJECT *v41; // rbx
  bool IsDefault; // al
  DC *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  struct HOBJ__ *v51; // r13
  __int64 v52; // r9
  int v53; // eax
  _BOOL8 v54; // r8
  DC *v55; // rdx
  unsigned int v56; // ecx
  int v57; // ecx
  unsigned int v58; // ecx
  int v59; // eax
  unsigned int *v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  DC *v67; // rcx
  DC *v68; // rbx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r11
  struct Gre::Base::SESSION_GLOBALS *v74; // rbx
  __int64 v75; // r9
  int v76; // eax
  struct _BASEOBJECT *v77; // rcx
  bool v78; // zf
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // [rsp+28h] [rbp-49h] BYREF
  struct HOBJ__ *v82; // [rsp+30h] [rbp-41h]
  struct _BASEOBJECT *v83; // [rsp+38h] [rbp-39h] BYREF
  _ERESOURCE *v84[2]; // [rsp+40h] [rbp-31h] BYREF
  _OWORD v85[2]; // [rsp+50h] [rbp-21h] BYREF
  SURFACE *v86; // [rsp+70h] [rbp-1h]
  struct Gre::Base::SESSION_GLOBALS *v87; // [rsp+78h] [rbp+7h]
  _OWORD v88[2]; // [rsp+80h] [rbp+Fh] BYREF
  struct _BASEOBJECT *v89; // [rsp+A0h] [rbp+2Fh]
  __int64 v90; // [rsp+E0h] [rbp+6Fh] BYREF

  v82 = 0LL;
  memset(v85, 0, sizeof(v85));
  PushThreadGuardedObject(
    v85,
    (__int64)v85,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v8 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)a2 + 2);
  v87 = v8;
  v86 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v81, v9, v10, v11);
  LOBYTE(v12) = 5;
  v86 = (SURFACE *)HmgShareLockCheck(a3, v12, v13, v14);
  if ( !v86 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 5;
LABEL_16:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v81,
      v15);
    SURFREF::~SURFREF((SURFREF *)v85);
    return a1;
  }
  SEMOBJEXORSHARED<2>::SEMOBJEXORSHARED<2>((__int64)v84, (_ERESOURCE **)v8, (a4 & 2) != 0);
  GreAcquireHmgrSemaphore(v17, v16, v18, v19);
  v20 = *(_QWORD **)a2;
  v21 = v86;
  LODWORD(v90) = 1;
  v83 = 0LL;
  v22 = v20[6];
  v23 = HmgPentryFromPobj(v20);
  v26 = *(_QWORD **)a2;
  v27 = *(_DWORD *)(v23 + 8) & 0xFFFFFFFE;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 32LL) != 1 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 6;
    goto LABEL_58;
  }
  if ( *((_DWORD *)v21 + 42) && !SURFACE::bStockSurface(v21) && *((_QWORD *)v21 + 20) != *v26 )
  {
    *(_QWORD *)a1 = v73;
    *(_BYTE *)(a1 + 8) = 7;
    goto LABEL_58;
  }
  v28 = GSBIsCompatible(&v83, *((_QWORD *)v21 + 16), (__int64)v21, v26[6]);
  if ( v28 )
  {
    *(_QWORD *)a1 = v29;
LABEL_79:
    *(_BYTE *)(a1 + 8) = v28;
    goto LABEL_58;
  }
  v28 = GSBIsSurfaceAllowedInDC((__int64)v21, *(_QWORD *)(*(_QWORD *)a2 + 48LL), v25, (__int64)v26);
  if ( v28 )
  {
    *(_QWORD *)a1 = 0LL;
    goto LABEL_79;
  }
  if ( v27 && (*((_DWORD *)v21 + 28) & 0x800) != 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 9;
    goto LABEL_58;
  }
  if ( (a4 & 4) == 0 && !v27 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 10;
LABEL_58:
    MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)&v90, v24, v25, (__int64)v26);
    SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(v84, v71, v72);
    goto LABEL_16;
  }
  v33 = XDCOBJ::pSurfaceEff(a2, v24, v25, (__int64)v26);
  if ( (*((_DWORD *)v33 + 28) & 0x4000000) != 0
    && (*((_DWORD *)v21 + 28) & 0x4000000) != 0
    && !_bittest((const signed __int32 *)v33 + 29, 9u)
    || (a4 & 1) != 0 )
  {
    v38 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 108LL);
    if ( (v38 & 7) != 0 )
    {
      DC::dwSetLayout(*(DC **)a2, -1, 0);
    }
    v39 = v83;
    if ( *((struct _BASEOBJECT **)v21 + 16) != v83 )
    {
      *((_DWORD *)v21 + 28) |= 0x8000000u;
      *((_QWORD *)v21 + 16) = v39;
      if ( v39 )
      {
        HmgIncrementShareReferenceCount(v39);
      }
    }
    if ( (*((_DWORD *)v33 + 28) & 0x1000000) != 0 )
    {
      v82 = *(struct HOBJ__ **)v33;
    }
    v40 = (struct _BASEOBJECT *)*((_QWORD *)v33 + 4);
    v83 = v40;
    if ( (struct _BASEOBJECT *)a3 == v40 )
    {
      v41 = v40;
    }
    else
    {
      IsDefault = SURFACE::bIsDefault(v21, v30, v31, v32);
      v43 = *(DC **)a2;
      if ( IsDefault )
      {
        DC::pSurface(v43, 0LL);
      }
      else
      {
        DC::pSurface(v43, v21);
        if ( (*(_DWORD *)v21 & 0x800000) != 0 && _bittest16((const signed __int16 *)v21 + 51, 9u)
          || !*((_WORD *)v21 + 50) && *((_DWORD *)v21 + 54) )
        {
          *(_DWORD *)(*(_QWORD *)a2 + 36LL) |= 0x10000u;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)a2 + 36LL) &= ~0x10000u;
        }
      }
      *(_QWORD *)(*(_QWORD *)a2 + 512LL) = *((_QWORD *)v21 + 7);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) |= 0xFu;
      if ( SURFACE::bIsDefault(v33, v44, v45, v46) )
      {
        v51 = v82;
      }
      else
      {
        if ( (*((_DWORD *)v33 + 28) & 0x10) != 0 && (int)IsvMirrorIncludeNotifySupported(v48, v47, v49, v50) >= 0 )
        {
          vMirrorIncludeNotifyWrap((__int64)a2, (__int64)v33, 0LL, v50);
        }
        SURFACE::vDec_cRef(v33, v47, v49, v50);
        v51 = v82;
        if ( !*((_DWORD *)v33 + 42) )
        {
          v48 = 0LL;
          if ( v82 )
          {
            v51 = *(struct HOBJ__ **)v33;
          }
          if ( (*((_DWORD *)v33 + 28) & 0x8000000) != 0 )
          {
            v80 = *((_QWORD *)v33 + 16);
            *((_QWORD *)v33 + 16) = 0LL;
            v90 = v80;
            XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v90, v47, v49, v50);
          }
          *((_DWORD *)v33 + 28) &= ~0x8000000u;
        }
      }
      if ( (int)IsvMirrorIncludeNotifySupported(v48, v47, v49, v50) >= 0 )
      {
        vMirrorIncludeNotifyWrap((__int64)a2, (__int64)v21, 1LL, v52);
      }
      v53 = *((_DWORD *)v21 + 28);
      v54 = (v53 & 0x4000) != 0 || (v53 & 0x800010) != 0 && (*(_DWORD *)(v22 + 40) & 1) != 0;
      v55 = *(DC **)a2;
      v56 = *(_DWORD *)(*(_QWORD *)a2 + 36LL) | 0x200;
      if ( !v54 )
      {
        v56 = *(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xFFFFFDFF;
      }
      *((_DWORD *)v55 + 9) = v56;
      v57 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
      if ( (v57 & 0x200) != 0 && (*((_DWORD *)v21 + 28) & 0x200) != 0 )
      {
        v58 = v57 | 0x8000;
      }
      else
      {
        v58 = v57 & 0xFFFF7FFF;
      }
      *(_DWORD *)(*(_QWORD *)a2 + 36LL) = v58;
      if ( !SURFACE::bIsDefault(v21, (__int64)v55, v54, 512LL) )
      {
        HmgIncrementShareReferenceCount(v21);
        ++*((_DWORD *)v21 + 42);
        if ( !SURFACE::bStockSurface(v21) )
        {
          *((_QWORD *)v21 + 20) = **(_QWORD **)a2;
          *((_QWORD *)v21 + 6) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
        }
      }
      v59 = SURFACE::bDIBSection(v21);
      *v60 = *v60 & 0xFFFFFFFE | (v59 != 0);
      if ( (unsigned int)SURFACE::bDIBSection(v21) )
      {
        v62 = *((_QWORD *)v21 + 25);
      }
      else
      {
        v62 = 0LL;
      }
      *(_QWORD *)(v61 + 24) = v62;
      HmgDecrementShareReferenceCountEx(v86, 0LL);
      v86 = 0LL;
      GreReleaseHmgrSemaphore(v64, v63, v65, v66);
      v67 = *(DC **)a2;
      LODWORD(v90) = 0;
      DC::bSetDefaultRegion(v67);
      v68 = *(DC **)a2;
      RIMLockShared((PULONG_PTR)(*(_QWORD *)a2 + 1112LL));
      DC::vUpdate_VisRect(*(DC **)a2, *(struct REGION **)(*(_QWORD *)a2 + 1136LL), v69, v70);
      CPushLock::ReleaseLock((PULONG_PTR)v68 + 139);
      if ( v51 )
      {
        memset(v88, 0, sizeof(v88));
        PushThreadGuardedObject(
          v88,
          (__int64)v88,
          (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
        v74 = v87;
        v89 = HmgShareLockCheck2(v87, v51, 5);
        v76 = SURFACE::bDeleteSurface((__int64)v89, 0LL, 0LL, v75);
        v77 = v89;
        v78 = v76 == 0;
        v79 = *((_QWORD *)v74 + 376);
        if ( !v78 )
        {
          v77 = 0LL;
        }
        v89 = v77;
        v41 = *(struct _BASEOBJECT **)(v79 + 168);
        if ( v77 )
        {
          HmgDecrementShareReferenceCountEx(v77, 0LL);
        }
        PopThreadGuardedObject(v88);
      }
      else
      {
        v41 = v83;
      }
    }
    if ( (v38 & 7) != 0 )
    {
      DC::dwSetLayout(*(DC **)a2, -1, v38);
    }
    *(_QWORD *)a1 = v41;
    *(_BYTE *)(a1 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 11;
  }
  MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)&v90, v30, v31, v32);
  SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(v84, v34, v35);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v81,
    v36);
  if ( v86 )
  {
    HmgDecrementShareReferenceCountEx(v86, 0LL);
  }
  PopThreadGuardedObject(v85);
  return a1;
}
