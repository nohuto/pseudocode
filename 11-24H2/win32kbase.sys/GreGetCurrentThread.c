/*
 * XREFs of ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 * Callers:
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bIncludeSprites@SURFACE@@SAHXZ
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_KPEAT_LARGE_INTEGER@@@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 *     ?vClearIncludeSprites@SURFACE@@SAXXZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vSetIncludeSprites@SURFACE@@SAXXZ
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     bConstructGET
 *     EngUpdateDeviceSurface
 *     GreCreateSemaphoreInternal
 *     GreDecNonRBLockCount
 *     GreIncNonRBLockCount
 *     GreSetRegionOwner
 *     HmgAllocateObjectAttr
 *     HmgAllocFast
 *     HmgFreeDcAttrFastOpt
 *     HmgFreeObjectAttr
 *     HmgInsertObjectInternal
 *     HmgSetOwner
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     <none>
 */

struct _GRETHREAD *GreGetCurrentThread(void)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread && (v1 = *CurrentThreadWin32Thread) != 0 )
  {
    return (struct _GRETHREAD *)(v1 + 8);
  }
  else
  {
    return 0LL;
  }
}
