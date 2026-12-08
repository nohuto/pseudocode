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

__int64 __fastcall xxxSetMenuItemInfo(__int64 **a1, __int64 a2, int a3, __int64 a4, unsigned __int16 *a5)
{
  unsigned int v7; // r12d
  struct tagTHREADINFO *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rdx
  struct _HEAD **v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 *v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF
  __int64 v25; // [rsp+58h] [rbp-8h]
  int v26; // [rsp+90h] [rbp+30h] BYREF

  v7 = a2;
  v9 = PtiCurrent((__int64)a1, a2);
  v23 = (__int64 *)gSmartObjNullRef;
  v24 = *((_QWORD *)v9 + 221);
  *((_QWORD *)v9 + 221) = &v24;
  v25 = 0LL;
  v21 = *v23;
  v10 = a1[2];
  if ( !v10 )
  {
    v10 = (__int64 *)**a1;
  }
  v12 = (struct _HEAD **)MNLookUpItem(v10, v7, a3, &v21);
  v25 = 0LL;
  v13 = 1;
  v14 = v21;
  v15 = *v23;
  if ( v21 != *v23 )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v23);
    if ( v14 )
    {
      v23 = *(__int64 **)(v14 + 152);
      ++*((_DWORD *)v23 + 2);
    }
    else
    {
      v15 = gSmartObjNullRef;
      v23 = (__int64 *)gSmartObjNullRef;
    }
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(a4 + 8) & 0x2000) != 0
        || (v13 = 0, v15 = *(unsigned int *)(*(_QWORD *)(**a1 + 40) + 40LL), (v15 & 0x20) != 0) )
      {
        v20 = a1[2];
        if ( !v20 )
        {
          v20 = (__int64 *)**a1;
        }
        MakeMenuRtoL((__int64)v20, v13);
      }
    }
    v16 = v25;
    if ( !v25 )
    {
      v16 = *v23;
    }
    v17 = PtiCurrent(v15, v11);
    Win32HM_LockIntoThread<1>((__int64)v17, v16, (__int64 *)BugCheckParameter3);
    v26 = 0;
    v13 = SetLPITEMInfoNoRedraw((struct tagMENU ***)&v23, v12, a4, a5, &v26);
    if ( v26 )
    {
      xxxRedrawForSetLPITEMInfo(&v23, (__int64 *)v12);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  }
  else if ( a3 || v7 != 61744 )
  {
    UserSetLastError(1456);
    v13 = 0;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v23, v11);
  return v13;
}
