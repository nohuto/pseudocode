/*
 * XREFs of MNFlushDestroyedPopups
 * Callers:
 *     xxxMNEndMenuState
 *     xxxMNLoop
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNFreePopup
 */

_QWORD *__fastcall MNFlushDestroyedPopups(_DWORD *a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rax
  _DWORD *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+40h] [rbp-10h] BYREF

  v2 = PtiCurrent();
  v9 = gSmartObjNullRef;
  v10 = *((_QWORD *)v2 + 221);
  *((_QWORD *)v2 + 221) = &v10;
  v3 = PtiCurrent();
  v11 = (__int64 *)gSmartObjNullRef;
  v4 = a1;
  v12 = *((_QWORD *)v3 + 221);
  *((_QWORD *)v3 + 221) = &v12;
LABEL_2:
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v9, (__int64)v4);
  while ( *(_QWORD *)(*(_QWORD *)v9 + 72LL) )
  {
    v4 = *(_DWORD **)(*(_QWORD *)v9 + 72LL);
    if ( (*v4 & 0x8000) == 0 )
    {
      goto LABEL_2;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v11, (__int64)v4);
    *(_QWORD *)(*(_QWORD *)v9 + 72LL) = *(_QWORD *)(*v11 + 72);
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v13, *v11);
    MNFreePopup(v13);
    v8 = (__int64 *)*v11;
    if ( (*(_DWORD *)*v11 & 0x40000000) != 0 )
    {
      *(_DWORD *)v8 &= ~0x20000000u;
    }
    else
    {
      FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(v8);
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v11, v5);
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v9, v6);
}
