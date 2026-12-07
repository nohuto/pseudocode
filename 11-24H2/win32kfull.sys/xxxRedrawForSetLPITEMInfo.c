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
  __int64 v6; // rdi
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF

  v4 = PtiCurrent((__int64)a1, (__int64)a2);
  v9 = gSmartObjNullRef;
  v10 = *((_QWORD *)v4 + 221);
  *((_QWORD *)v4 + 221) = &v10;
  v5 = (__int64)a1[2];
  if ( !v5 )
  {
    v5 = **a1;
  }
  v6 = MNGetPopupFromMenu(v5, 0LL);
  if ( v6 != *(_QWORD *)v9 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(&v9);
    if ( v6 )
    {
      v9 = *(_QWORD *)(v6 + 88);
      ++*(_DWORD *)(v9 + 8);
    }
    else
    {
      v9 = gSmartObjNullRef;
    }
  }
  if ( !*(_QWORD *)v9 )
  {
    goto LABEL_19;
  }
  xxxMNUpdateShownMenu(&v9, a2, 1);
  v8 = (__int64)a1[2];
  if ( !v8 )
  {
    v8 = **a1;
  }
  if ( MNIspItemValid(v8, (__int64)a2) )
  {
LABEL_19:
    if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x100) != 0
      && *(_DWORD *)(*a2 + 8) == 61536
      && *(_QWORD *)(**a1 + 80) )
    {
      DwmUpdateCloseButton(*(struct tagWND **)(**a1 + 80), 1);
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v9);
}
