/*
 * XREFs of xxxSetMenuItemInfo
 * Callers:
 *     NtUserThunkedMenuItemInfo
 *     xxxLoadSysMenu
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     MakeMenuRtoL
 *     MNLookUpItem
 *     UserSetLastError
 */

__int64 __fastcall xxxSetMenuItemInfo(__int64 **a1, unsigned int a2, int a3, __int64 a4, unsigned __int16 *a5)
{
  struct tagTHREADINFO *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 *v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // r14
  __int64 v15; // rbx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 *v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h]
  int v25; // [rsp+90h] [rbp+30h] BYREF

  v9 = PtiCurrent();
  v22 = (__int64 *)gSmartObjNullRef;
  v23 = *((_QWORD *)v9 + 221);
  *((_QWORD *)v9 + 221) = &v23;
  v24 = 0LL;
  v20 = *v22;
  v10 = a1[2];
  if ( !v10 )
  {
    v10 = (__int64 *)**a1;
  }
  v12 = (__int64 *)MNLookUpItem(v10, a2, a3, &v20);
  v24 = 0LL;
  v13 = 1;
  v14 = v20;
  if ( v20 != *v22 )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v22);
    if ( v14 )
    {
      v22 = *(__int64 **)(v14 + 152);
      ++*((_DWORD *)v22 + 2);
    }
    else
    {
      v22 = (__int64 *)gSmartObjNullRef;
    }
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(a4 + 8) & 0x2000) != 0 || (v13 = 0, (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x20) != 0) )
      {
        v19 = a1[2];
        if ( !v19 )
        {
          v19 = (__int64 *)**a1;
        }
        MakeMenuRtoL((__int64)v19, v13);
      }
    }
    v15 = v24;
    if ( !v24 )
    {
      v15 = *v22;
    }
    v16 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v16, v15, (__int64 *)BugCheckParameter3);
    v25 = 0;
    v13 = SetLPITEMInfoNoRedraw((struct tagMENU ***)&v22, v12, a4, a5, &v25);
    if ( v25 )
    {
      xxxRedrawForSetLPITEMInfo(&v22, v12);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  }
  else if ( a3 || a2 != 61744 )
  {
    UserSetLastError(1456);
    v13 = 0;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v22, v11);
  return v13;
}
