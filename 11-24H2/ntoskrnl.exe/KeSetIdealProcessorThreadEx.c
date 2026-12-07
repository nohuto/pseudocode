/*
 * XREFs of KeSetIdealProcessorThreadEx
 * Callers:
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     KeSetIdealProcessorThread
 *     KeSetIdealProcessorThreadByNumber
 *     MiRevertProcessorMove
 *     MiSetIdealProcessorThread
 * Callees:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     EtwTraceIdealProcessor
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckForThreadDispatch
 */

__int64 __fastcall KeSetIdealProcessorThreadEx(struct _KTHREAD *a1, unsigned int a2, unsigned int *a3)
{
  unsigned int IdealProcessor; // r15d
  unsigned int UserIdealProcessor; // r14d
  char v8; // di
  __int64 v9; // rdx
  int v10; // ebp
  unsigned int v11; // r9d
  unsigned int v12; // edi
  char v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0;
  v14 = 0;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, (unsigned __int8 *)&v14);
  IdealProcessor = a1->IdealProcessor;
  UserIdealProcessor = a1->UserIdealProcessor;
  v8 = (a1->MiscFlags & 8) != 0 && a1 == KeGetCurrentThread();
  v10 = KiSetIdealProcessorThread(a1, a2, v8, &v15, v14);
  if ( v10 >= 0 && !v8 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0);
  }
  v11 = a1->IdealProcessor;
  v12 = a1->UserIdealProcessor;
  a1->ThreadLock = 0LL;
  if ( (xmmword_140FC7B10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor((__int64)a1, 0x546u, IdealProcessor, v11);
    if ( (xmmword_140FC7B10 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor((__int64)a1, 0x547u, UserIdealProcessor, v12);
    }
  }
  LOBYTE(v9) = v14;
  KiCheckForThreadDispatch(KeGetCurrentPrcb(), v9);
  if ( a3 )
  {
    *a3 = v15;
  }
  return (unsigned int)v10;
}
