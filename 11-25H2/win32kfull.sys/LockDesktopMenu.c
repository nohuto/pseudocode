/*
 * XREFs of LockDesktopMenu
 * Callers:
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     xxxLoadSysDesktopMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall LockDesktopMenu(__int64 a1, __int64 **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdx
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v13, (__int64)a2);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)a2)
    && *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL)
    && *(_QWORD *)(*(_QWORD *)(**a2 + 88) + 16LL) )
  {
    *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) |= 0x40u;
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 40LL) + 56LL) + 16LL);
    v6 = (__int64)a2[2];
    if ( !v6 )
    {
      v6 = **a2;
    }
    HMChangeOwnerProcess(v6, v5);
    v7 = *(_QWORD *)(*(_QWORD *)(**a2 + 88) + 16LL);
    v14 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v13, v7);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13[0] + 40LL) + 40LL) |= 0x40u;
    v8 = v14;
    if ( !v14 )
    {
      v8 = *(_QWORD *)v13[0];
    }
    HMChangeOwnerProcess(v8, v5);
    v9 = a2[2];
    if ( !v9 )
    {
      v9 = (__int64 *)**a2;
    }
    v12[0] = a1;
    v12[1] = v9;
    HMAssignmentLock((__int64)v12, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v13, v10);
    return 1LL;
  }
  else
  {
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v13, v4);
    return 0LL;
  }
}
