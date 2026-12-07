/*
 * XREFs of xxxCancelTracking
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     __security_check_cookie
 *     memset_0
 *     xxxCancelTrackingForThread
 */

void xxxCancelTracking()
{
  __int64 v0; // rdi
  tagTLBLOCK::_unnamed_type_list_ *v1; // rbx
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // ebp
  struct tagTHREADINFO *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD **v10; // r14
  _QWORD *i; // rsi
  _QWORD *v12; // r15
  int v13; // ebx
  __int64 v14; // rbx
  _QWORD *v15; // rsi
  Win32RawLockedW32Thread *v16; // rbx
  __int64 v17; // rbx
  struct tagTHREADINFO **v18; // r14
  _QWORD *v19; // rbp
  _QWORD *v20; // rsi
  struct tagTHREADINFO *v21; // rcx
  _QWORD v22[12]; // [rsp+20h] [rbp-278h] BYREF
  _QWORD v23[24]; // [rsp+80h] [rbp-218h] BYREF
  _QWORD v24[36]; // [rsp+140h] [rbp-158h] BYREF
  __int64 v25; // [rsp+260h] [rbp-38h] BYREF

  memset_0(v22, 0, sizeof(v22));
  v0 = 12LL;
  v1 = (tagTLBLOCK::_unnamed_type_list_ *)v24;
  v2 = 12LL;
  do
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_(v1);
    v1 = (tagTLBLOCK::_unnamed_type_list_ *)((char *)v1 + 24);
    --v2;
  }
  while ( v2 );
  v3 = v23;
  v4 = 12LL;
  do
  {
    Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v3);
    v3 += 2;
    --v4;
  }
  while ( v4 );
  v5 = 0;
  v6 = PtiCurrent();
  v10 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20328) + 176LL);
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = i - 98;
    if ( *(i - 8) )
    {
      if ( v5 < 0xC )
      {
        v17 = v5;
        Win32RawLockedW32Thread::ManualLock(&v24[3 * v5], (ULONG_PTR)(i - 98));
        Win32HM_LockIntoThread<0>((__int64)v6, *(_QWORD *)(v12[90] + 16LL), &v23[2 * v5++]);
        v22[v17] = v12;
      }
    }
  }
  v13 = v5 - 1;
  if ( (int)(v5 - 1) >= 0 )
  {
    v18 = (struct tagTHREADINFO **)&v22[v13];
    v19 = &v23[2 * v13];
    v20 = &v24[3 * v13];
    do
    {
      v21 = *v18;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)*v18 + 134, 0, 0) & 1) == 0 )
      {
        xxxCancelTrackingForThread(v21, v9);
      }
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v19, v9);
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v20, 0LL);
      v19 -= 2;
      v20 -= 3;
      --v18;
      --v13;
    }
    while ( v13 >= 0 );
  }
  v14 = 12LL;
  v15 = v24;
  do
  {
    v15 -= 2;
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v15, v9);
    --v14;
  }
  while ( v14 );
  v16 = (Win32RawLockedW32Thread *)&v25;
  do
  {
    v16 = (Win32RawLockedW32Thread *)((char *)v16 - 24);
    Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v16, v9);
    --v0;
  }
  while ( v0 );
}
