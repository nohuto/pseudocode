/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18058C21C
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180150364 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18058C480 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058CAA8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180183C68 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CConditionEvaluator::DoesItemMatchCondition(struct ICondition **this, LONG *a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int DoesItemMatchConditionWorker; // ebx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   (CConditionEvaluator *)this,
                                   this[2],
                                   0,
                                   a2,
                                   (int *)((unsigned __int64)(this + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)this[6] >> 64)));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v5,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return DoesItemMatchConditionWorker;
}
