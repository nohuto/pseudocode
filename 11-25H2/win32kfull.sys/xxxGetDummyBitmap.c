/*
 * XREFs of ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

HSURF __fastcall xxxGetDummyBitmap(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  void *v4; // rbx
  void *ClipboardData; // rbp
  struct tagCLIP *ClipFormat; // rax
  HSURF result; // rax
  struct tagCLIP *v8; // rax
  __int64 v9; // rbx
  struct tagTHREADINFO *v10; // rax
  HSURF v11; // rbx
  struct tagCLIP *v12; // rax
  struct tagCLIP *v13; // rsi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  ClipboardData = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 7004LL) & 1) != 0 )
  {
    ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)a1, 9u, (__int64)a2);
  }
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      result = (HSURF)xxxGetClipboardData((struct tagTHREADINFO **)a1, 0x11u, (__int64)a2);
      v4 = result;
      if ( result )
      {
        *(_DWORD *)a2 = 17;
        *((_QWORD *)a2 + 1) = ClipboardData;
        return result;
      }
    }
  }
  v8 = FindClipFormat(a1, 8u, 1);
  if ( v8 && *((_QWORD *)v8 + 1) != 2LL )
  {
    v4 = xxxGetClipboardData((struct tagTHREADINFO **)a1, 8u, (__int64)a2);
  }
  if ( !v4 )
  {
    return 0LL;
  }
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v9 = HMValidateHandleNoRip((__int64)v4, 6);
  if ( !v9 )
  {
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    return 0LL;
  }
  v10 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v10, v9, (__int64 *)BugCheckParameter3);
  v11 = xxxDIBtoBMP((struct tagBITMAPINFO *)(v9 + 20), (__int64)ClipboardData, *(_DWORD *)(v9 + 16));
  if ( v11 )
  {
    v12 = FindClipFormat(a1, 2u, 1);
    v13 = v12;
    if ( v12 )
    {
      UT_FreeCBFormat(v12);
      *((_QWORD *)v13 + 1) = v11;
      GreSetBitmapOwner((__int64)v11, 0LL);
      *(_DWORD *)a2 = 2;
    }
    else
    {
      GreDeleteObject((__int64)v11);
      v11 = 0LL;
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  return v11;
}
