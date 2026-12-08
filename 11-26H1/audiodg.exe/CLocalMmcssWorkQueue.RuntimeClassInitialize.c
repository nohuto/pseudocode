/*
 * XREFs of ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCLocalMmcssWorkQueue@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCLocalMmcssWorkQueue@@AEAPEBG@Z
 * Callees:
 *     ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 *     McTemplateU0pqq_EtwEventWriteTransfer
 *     wil::details::lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___::_lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___
 *     wil::scope_exit__lambda_0505d24f02b4ad8752ac316b0745d757___
 */

__int64 __fastcall CLocalMmcssWorkQueue::RuntimeClassInitialize(DWORD *this, const unsigned __int16 *a2)
{
  int *v2; // rdi
  HRESULT WorkQueue; // eax
  unsigned __int32 v6; // ebx
  _QWORD *v7; // rax
  int v8; // eax
  DWORD v9; // ecx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD taskId; // [rsp+60h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = (int *)(this + 4);
  WorkQueue = RtwqAllocateWorkQueue(RTWQ_MULTITHREADED_WORKQUEUE, this + 4);
  v6 = WorkQueue;
  if ( WorkQueue >= 0 )
  {
    v7 = lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(&v16, (__int64)this);
    wil::scope_exit__lambda_0505d24f02b4ad8752ac316b0745d757___((__int64)v13, v7);
    v8 = CLocalMmcssWorkQueue::RegisterWorkQueueWithMmcss((CLocalMmcssWorkQueue *)this, a2);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = *v2;
      taskId = 0;
      RtwqGetWorkQueueMMCSSTaskId(v9, &taskId);
      if ( (byte_1400E5EC1 & 8) != 0 )
      {
        LODWORD(v12) = taskId;
        McTemplateU0pqq_EtwEventWriteTransfer(v10, &AudioCore_Pump_CreateLocalWorkQueue, (__int64)this, *v2, v12);
      }
      v13[8] = 0;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        253LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::details::lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___::_lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___(v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      246LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)WorkQueue);
  }
  return v6;
}
