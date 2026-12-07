/*
 * XREFs of xxxLoadSysMenu
 * Callers:
 *     xxxGetSystemMenu
 *     xxxLoadSysDesktopMenu
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     xxxClientLoadMenu
 *     xxxSetMenuInfo
 *     xxxSetMenuItemInfo
 */

__int64 __fastcall xxxLoadSysMenu(int a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 *v14[3]; // [rsp+38h] [rbp-59h] BYREF
  char *v15[2]; // [rsp+50h] [rbp-41h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-31h] BYREF
  _DWORD v17[3]; // [rsp+70h] [rbp-21h] BYREF
  __int128 v18; // [rsp+7Ch] [rbp-15h]
  __int64 v19; // [rsp+8Ch] [rbp-5h]
  int v20; // [rsp+94h] [rbp+3h]
  _DWORD v21[18]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v22; // [rsp+E0h] [rbp+4Fh]

  v19 = 0LL;
  v20 = 0;
  v18 = 0LL;
  memset_0(v21, 0, 0x50uLL);
  v15[1] = (char *)(unsigned __int16)a1;
  v15[0] = 0LL;
  result = xxxClientLoadMenu(0LL, v15);
  v5 = result;
  if ( result )
  {
    v6 = PtiCurrent(v4, v3);
    Win32HM_LockIntoThread<0>((__int64)v6, v5, BugCheckParameter3);
    v17[0] = 40;
    v17[1] = -2147483632;
    v17[2] = 0x4000000;
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
    xxxSetMenuInfo(v14, (__int64)v17);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v14, v7);
    v21[0] = 80;
    v21[1] = 128;
    v22 = 8LL;
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
    xxxSetMenuItemInfo(v14, 61536LL, 0, (__int64)v21, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v14, v8);
    if ( a1 != 48 )
    {
      v22 = 11LL;
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
      xxxSetMenuItemInfo(v14, 61472LL, 0, (__int64)v21, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v14, v10);
      v22 = 10LL;
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
      xxxSetMenuItemInfo(v14, 61488LL, 0, (__int64)v21, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v14, v11);
      v22 = 9LL;
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v14, v5);
      xxxSetMenuItemInfo(v14, 61728LL, 0, (__int64)v21, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v14, v12);
    }
    if ( !Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v9)
      || (*(_BYTE *)(_HMPheFromObject(v5) + 25) & 1) != 0 )
    {
      v5 = 0LL;
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v13);
    return v5;
  }
  return result;
}
