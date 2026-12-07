/*
 * XREFs of xxxHiliteMenuItem
 * Callers:
 *     NtUserHiliteMenuItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     xxxMNInvertItem
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxHiliteMenuItem(_QWORD *a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  char v4; // si
  int TopLevelMenuIndex; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  HDC *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a4;
  TopLevelMenuIndex = a3;
  if ( (a4 & 0x400) == 0 )
  {
    TopLevelMenuIndex = UT_FindTopLevelMenuIndex((__int64)a2, a3);
  }
  v8 = **a2;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 40LL) & 1) == 0 )
  {
    xxxMNRecomputeBarIfNeeded((__int64)a1, a2, v8, a4);
  }
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v11, 0LL);
  xxxMNInvertItem(v11, a2, TopLevelMenuIndex, a1, v4 & 0x80);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v11, v9);
  return 1LL;
}
