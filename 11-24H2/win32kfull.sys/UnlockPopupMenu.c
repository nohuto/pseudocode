/*
 * XREFs of UnlockPopupMenu
 * Callers:
 *     MNFreePopup
 *     xxxMNKeyDown
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 */

__int64 __fastcall UnlockPopupMenu(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*a2 )
  {
    return 0LL;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v5, *a2);
  UnlockPopupMenuWindow((__int64)v5);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v5, v4);
  return HMAssignmentUnlock((__int64)a2);
}
