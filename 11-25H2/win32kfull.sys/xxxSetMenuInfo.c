/*
 * XREFs of xxxSetMenuInfo
 * Callers:
 *     NtUserThunkedMenuInfo
 *     xxxLoadSysMenu
 *     xxxSetMenuInfo
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNGetpItemFromIndex
 *     MNGetPopupFromMenu
 *     xxxMNUpdateShownMenu
 *     xxxSetMenuInfo
 */

__int64 __fastcall xxxSetMenuInfo(__int64 **a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // r15d
  int v8; // r13d
  char v9; // r12
  __int64 *v10; // rcx
  unsigned int v11; // r14d
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rbx
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23[4]; // [rsp+40h] [rbp-20h] BYREF

  v4 = PtiCurrent();
  v20 = gSmartObjNullRef;
  v21 = *((_QWORD *)v4 + 221);
  v6 = 0;
  *((_QWORD *)v4 + 221) = &v21;
  v7 = 0;
  v8 = 0;
  v9 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    v7 = 1;
    v5 = (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL)) & 0xFC000000;
    *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) ^= v5;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    v7 = 1;
    v5 = *(unsigned int *)(a2 + 12);
    *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 52LL) = v5;
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) != 0 )
  {
    v8 = 1;
    v5 = *(_QWORD *)(**a1 + 40);
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(**a1 + 124) & 3) != 0 )
    {
      v9 = 5;
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    v5 = *(_QWORD *)(**a1 + 40);
    *(_DWORD *)(v5 + 48) = *(_DWORD *)(a2 + 24);
  }
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 )
  {
    v5 = *(_QWORD *)(**a1 + 40);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 32);
  }
  if ( *(int *)(a2 + 4) < 0 )
  {
    v10 = a1[2];
    v11 = 0;
    if ( !v10 )
    {
      v10 = (__int64 *)**a1;
    }
    if ( *(_DWORD *)(v10[5] + 44) )
    {
      v12 = v10[11];
    }
    else
    {
      v12 = 0LL;
    }
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      do
      {
        if ( !v12 )
        {
          break;
        }
        v13 = *(_QWORD *)(v12 + 16);
        if ( v13 )
        {
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v23, v13);
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v12 + 16));
          xxxSetMenuInfo((__int64 **)v23, a2);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v23, v15);
        }
        v16 = a1[2];
        ++v11;
        if ( !v16 )
        {
          v16 = (__int64 *)**a1;
        }
        v12 = MNGetpItemFromIndex((__int64)v16, v11);
        v5 = **a1;
      }
      while ( v11 < *(_DWORD *)(*(_QWORD *)(v5 + 40) + 44LL) );
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(**a1 + 64) = v6;
    *(_DWORD *)(**a1 + 68) = v6;
  }
  else if ( !v8 )
  {
    goto LABEL_30;
  }
  v17 = a1[2];
  if ( !v17 )
  {
    v17 = (__int64 *)**a1;
  }
  v18 = MNGetPopupFromMenu((__int64)v17, 0LL);
  if ( v18 != *(_QWORD *)v20 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(&v20);
    if ( v18 )
    {
      v20 = *(_QWORD *)(v18 + 88);
      ++*(_DWORD *)(v20 + 8);
    }
    else
    {
      v20 = gSmartObjNullRef;
    }
  }
  if ( *(_QWORD *)v20 )
  {
    xxxMNUpdateShownMenu(&v20, 0LL, v9);
  }
LABEL_30:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v20, v5);
  return 1LL;
}
