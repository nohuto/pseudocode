/*
 * XREFs of xxxCalcMenuBar
 * Callers:
 *     NtUserCalcMenuBar
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxMenuBarCompute
 */

__int64 __fastcall xxxCalcMenuBar(__int64 a1, __int64 a2, int a3, unsigned int a4, _DWORD *a5)
{
  int v8; // esi
  __int64 v9; // rdx
  __int64 v11; // rbx
  struct tagTHREADINFO *v12; // rax
  unsigned int v13; // ebx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int64 *v18[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]

  v8 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v18, a2);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) != 0x40 && (v9 = *(_QWORD *)(a1 + 168)) != 0 )
  {
    v19 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v18, v9);
    v11 = v19;
    if ( !v19 )
    {
      v11 = *v18[0];
    }
    v12 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v12, v11, &BugCheckParameter3);
    *(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) |= 0x200u;
    xxxMenuBarCompute(v18, a1, a4, v8, a5[2] - *a5 - v8 - a3);
    v13 = *(_DWORD *)(*v18[0] + 68);
    *(_DWORD *)(*(_QWORD *)(v17 + 40) + 40LL) &= ~0x200u;
    v14 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v14, &BugCheckParameter3);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v18, v15);
    return v13;
  }
  else
  {
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v18, v9);
    return 0LL;
  }
}
