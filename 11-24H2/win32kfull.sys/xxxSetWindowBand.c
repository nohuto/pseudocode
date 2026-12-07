/*
 * XREFs of ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 * Callers:
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     NtUserSetWindowBand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _BeginDeferWindowPos
 *     _lambda_febfd44819ec4f1448c7d434538d8b97_::operator()
 *     CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall xxxSetWindowBand(struct tagWND *a1, _QWORD *a2, int a3, int a4)
{
  struct tagWND *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagSMWP *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  int v16; // [rsp+20h] [rbp-50h] BYREF
  struct tagSMWP *v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+90h] [rbp+20h] BYREF
  int v22; // [rsp+98h] [rbp+28h] BYREF

  v22 = a4;
  v21 = a3;
  v17 = 0LL;
  v16 = 19;
  if ( (a4 & 4) != 0 )
  {
    v16 = 394263;
  }
  v20[0] = &v17;
  v20[1] = &v16;
  v20[2] = &v21;
  v20[3] = &v22;
  v17 = (struct tagSMWP *)BeginDeferWindowPos(0LL, (__int64)a2);
  if ( !v17 )
  {
    return 0LL;
  }
  lambda_febfd44819ec4f1448c7d434538d8b97_::operator()((__int64)v20, a1, a2);
  if ( !v17 )
  {
    return 0LL;
  }
  v6 = *(struct tagWND **)(*((_QWORD *)a1 + 2) + 1688LL);
  v18[0] = (__int64)v20;
  if ( !v6 )
  {
    v6 = a1;
  }
  v18[1] = (__int64)&v21;
  CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___(v6, v18);
  v9 = v17;
  if ( !v17 )
  {
    return 0LL;
  }
  v10 = PtiCurrent(v8, v7);
  Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v9, BugCheckParameter3);
  v11 = xxxEndDeferWindowPosEx(v17, 1LL);
  v14 = PtiCurrent(v13, v12);
  Win32HM_UnlockFromThread<0>((ULONG_PTR)v14, BugCheckParameter3);
  return v11;
}
