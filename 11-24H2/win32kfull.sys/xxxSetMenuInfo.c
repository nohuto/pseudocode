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
  int v5; // r8d
  int v6; // r15d
  int v7; // r13d
  char v8; // r12
  __int64 *v9; // rcx
  unsigned int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rbx
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22[4]; // [rsp+40h] [rbp-20h] BYREF

  v4 = PtiCurrent((__int64)a1, a2);
  v19 = gSmartObjNullRef;
  v20 = *((_QWORD *)v4 + 221);
  v5 = 0;
  *((_QWORD *)v4 + 221) = &v20;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    v6 = 1;
    *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) ^= (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL)) & 0xFC000000;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    v6 = 1;
    *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 52LL) = *(_DWORD *)(a2 + 12);
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) != 0 )
  {
    v7 = 1;
    *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 24LL) = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(**a1 + 124) & 3) != 0 )
    {
      v8 = 5;
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 48LL) = *(_DWORD *)(a2 + 24);
  }
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 16LL) = *(_QWORD *)(a2 + 32);
  }
  if ( *(int *)(a2 + 4) < 0 )
  {
    v9 = a1[2];
    v10 = 0;
    if ( !v9 )
    {
      v9 = (__int64 *)**a1;
    }
    if ( *(_DWORD *)(v9[5] + 44) )
    {
      v11 = v9[11];
    }
    else
    {
      v11 = 0LL;
    }
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      do
      {
        if ( !v11 )
        {
          break;
        }
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 )
        {
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22, v12);
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v11 + 16));
          xxxSetMenuInfo((__int64 **)v22, a2);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v22, v14);
        }
        v15 = a1[2];
        ++v10;
        if ( !v15 )
        {
          v15 = (__int64 *)**a1;
        }
        v11 = MNGetpItemFromIndex((__int64)v15, v10);
      }
      while ( v10 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) );
    }
  }
  if ( v6 )
  {
    *(_DWORD *)(**a1 + 64) = v5;
    *(_DWORD *)(**a1 + 68) = v5;
  }
  else if ( !v7 )
  {
    goto LABEL_30;
  }
  v16 = a1[2];
  if ( !v16 )
  {
    v16 = (__int64 *)**a1;
  }
  v17 = MNGetPopupFromMenu((__int64)v16, 0LL);
  if ( v17 != *(_QWORD *)v19 )
  {
    SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(&v19);
    if ( v17 )
    {
      v19 = *(_QWORD *)(v17 + 88);
      ++*(_DWORD *)(v19 + 8);
    }
    else
    {
      v19 = gSmartObjNullRef;
    }
  }
  if ( *(_QWORD *)v19 )
  {
    xxxMNUpdateShownMenu(&v19, 0LL, v8);
  }
LABEL_30:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v19);
  return 1LL;
}
