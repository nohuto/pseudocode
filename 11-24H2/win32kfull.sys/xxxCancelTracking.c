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
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebp
  struct tagTHREADINFO *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD **v11; // r14
  _QWORD *i; // rsi
  _QWORD *v13; // r15
  int v14; // ebx
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  Win32RawLockedW32Thread *v17; // rbx
  __int64 v18; // rbx
  struct tagTHREADINFO **v19; // r14
  _QWORD *v20; // rbp
  _QWORD *v21; // rsi
  struct tagTHREADINFO *v22; // rcx
  _QWORD v23[12]; // [rsp+20h] [rbp-278h] BYREF
  _QWORD v24[24]; // [rsp+80h] [rbp-218h] BYREF
  _QWORD v25[36]; // [rsp+140h] [rbp-158h] BYREF
  __int64 v26; // [rsp+260h] [rbp-38h] BYREF

  memset_0(v23, 0, sizeof(v23));
  v0 = 12LL;
  v1 = (tagTLBLOCK::_unnamed_type_list_ *)v25;
  v2 = 12LL;
  do
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_(v1);
    v1 = (tagTLBLOCK::_unnamed_type_list_ *)((char *)v1 + 24);
    --v2;
  }
  while ( v2 );
  v3 = v24;
  v4 = 12LL;
  do
  {
    Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v3);
    v3 += 2;
    --v4;
  }
  while ( v4 );
  v7 = 0;
  v8 = PtiCurrent(v6, v5);
  v11 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v9) + 20328) + 176LL);
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    v13 = i - 98;
    if ( *(i - 8) )
    {
      if ( v7 < 0xC )
      {
        v18 = v7;
        Win32RawLockedW32Thread::ManualLock(&v25[3 * v7], (ULONG_PTR)(i - 98));
        Win32HM_LockIntoThread<0>((__int64)v8, *(_QWORD *)(v13[90] + 16LL), &v24[2 * v7++]);
        v23[v18] = v13;
      }
    }
  }
  v14 = v7 - 1;
  if ( (int)(v7 - 1) >= 0 )
  {
    v19 = (struct tagTHREADINFO **)&v23[v14];
    v20 = &v24[2 * v14];
    v21 = &v25[3 * v14];
    do
    {
      v22 = *v19;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)*v19 + 134, 0, 0) & 1) == 0 )
      {
        xxxCancelTrackingForThread(v22);
      }
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v20, v10);
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v21, 0LL);
      v20 -= 2;
      v21 -= 3;
      --v19;
      --v14;
    }
    while ( v14 >= 0 );
  }
  v15 = 12LL;
  v16 = v25;
  do
  {
    v16 -= 2;
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v16, v10);
    --v15;
  }
  while ( v15 );
  v17 = (Win32RawLockedW32Thread *)&v26;
  do
  {
    v17 = (Win32RawLockedW32Thread *)((char *)v17 - 24);
    Win32RawLockedW32Thread::~Win32RawLockedW32Thread(v17, v10);
    --v0;
  }
  while ( v0 );
}
