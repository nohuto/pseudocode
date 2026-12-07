/*
 * XREFs of LockPopupMenu
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNStartMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 */

__int64 __fastcall LockPopupMenu(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13[4]; // [rsp+40h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v13, *a2);
  UnlockPopupMenuWindow((__int64)v13, v6);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v13, v7);
  if ( !SmartObjStackRef<tagMENU>::operator==(a3) )
  {
    v8 = **(_QWORD **)a3 + 80LL;
    v11[1] = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
    v11[0] = v8;
    HMAssignmentLock((__int64)v11, 0LL);
  }
  v9 = *(_QWORD *)(a3 + 16);
  if ( !v9 )
  {
    v9 = **(_QWORD **)a3;
  }
  v12[0] = a2;
  v12[1] = v9;
  return HMAssignmentLock((__int64)v12, 1LL);
}
