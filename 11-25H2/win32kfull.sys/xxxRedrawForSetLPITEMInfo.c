/*
 * XREFs of ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNGetPopupFromMenu
 *     MNIspItemValid
 *     xxxMNUpdateShownMenu
 */

_QWORD *__fastcall xxxRedrawForSetLPITEMInfo(__int64 **a1, __int64 *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF

  v4 = PtiCurrent();
  v10 = gSmartObjNullRef;
  v11 = *((_QWORD *)v4 + 221);
  *((_QWORD *)v4 + 221) = &v11;
  v5 = (__int64)a1[2];
  if ( !v5 )
  {
    v5 = **a1;
  }
  v7 = MNGetPopupFromMenu(v5, 0LL);
  if ( v7 != *(_QWORD *)v10 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(&v10);
    if ( v7 )
    {
      v10 = *(_QWORD *)(v7 + 88);
      ++*(_DWORD *)(v10 + 8);
    }
    else
    {
      v10 = gSmartObjNullRef;
    }
  }
  if ( !*(_QWORD *)v10 )
  {
    goto LABEL_19;
  }
  xxxMNUpdateShownMenu(&v10, a2, 1);
  v9 = (__int64)a1[2];
  if ( !v9 )
  {
    v9 = **a1;
  }
  if ( MNIspItemValid(v9, (__int64)a2) )
  {
LABEL_19:
    if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x100) != 0
      && *(_DWORD *)(*a2 + 8) == 61536
      && *(_QWORD *)(**a1 + 80) )
    {
      DwmUpdateCloseButton(*(struct tagWND **)(**a1 + 80), 1);
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v10, v6);
}
