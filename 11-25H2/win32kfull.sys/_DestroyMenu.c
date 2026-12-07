/*
 * XREFs of _DestroyMenu
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     MNFreeItem
 *     NtUserDestroyMenu
 *     xxxCreateWindowEx
 *     xxxGetSystemMenu
 *     xxxLoadSysDesktopMenu
 *     xxxSetSystemMenu
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     MNFreeItem
 */

__int64 __fastcall DestroyMenu(struct _HEAD *a1)
{
  _QWORD *v2; // rsi
  int i; // edi
  __int64 v4; // rdx
  __int64 v5; // rdi
  bool v6; // zf
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v11, a1);
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v2 = (_QWORD *)*((_QWORD *)a1 + 11);
    for ( i = *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL); i; --i )
    {
      MNFreeItem((__int64)a1, v2, 1);
      v2 += 12;
    }
    if ( *((_QWORD *)a1 + 11) )
    {
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 12));
      Win32FreePool(*((void **)a1 + 11));
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 32LL) = 0LL;
      *((_QWORD *)a1 + 11) = 0LL;
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL) = 0;
    }
    v4 = *((_QWORD *)a1 + 3);
    v12 = 0LL;
    LockObjectAssignment((__int64)&v12, v4);
    HMAssignmentUnlock((__int64)a1 + 80);
    v5 = *((_QWORD *)a1 + 19);
    *(_QWORD *)v5 = 0LL;
    v6 = *(_DWORD *)(v5 + 8) == 0;
    *(_BYTE *)(v5 + 12) = 1;
    if ( v6 )
    {
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v5);
    }
    HMFreeObject((__int64)a1);
    DeferrableUnlockObjectAssignment<tagDESKTOP>(&v12);
    if ( v11 )
    {
      *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20952) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v11);
  }
  return 1LL;
}
