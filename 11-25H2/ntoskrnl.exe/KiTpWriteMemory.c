/*
 * XREFs of KiTpWriteMemory
 * Callers:
 *     KiTpWriteBreakpoint
 * Callees:
 *     __security_check_cookie
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KiStackAttachProcess
 *     KiTpWriteUmMemory
 *     KiUnstackDetachProcess
 *     MmDbgCopyMemory
 */

__int64 __fastcall KiTpWriteMemory(_KPROCESS *a1, char a2, void *a3, char *a4)
{
  int v8; // ebx
  bool v9; // r14
  __int64 v10; // rcx
  _OWORD v12[3]; // [rsp+30h] [rbp-68h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( a1 )
  {
    KiStackAttachProcess(a1, 0, (__int64)v12);
  }
  if ( a2 == 1 )
  {
    v8 = KiTpWriteUmMemory((unsigned __int64)a1, a3, a4);
  }
  else if ( (KiDynamicTraceEnabled & 4) != 0 )
  {
    v8 = MmDbgCopyMemory((char *)a3, a4, 1u, 1u, 129);
    if ( v8 < 0 )
    {
      v9 = KdEnterDebugger(0LL, 0LL);
      v8 = MmDbgCopyMemory((char *)a3, a4, 1u, 1u, 133);
      if ( v8 < 0 )
      {
        v8 = MmDbgCopyMemory((char *)a3, a4, 1u, 1u, 197);
      }
      LOBYTE(v10) = v9;
      KdExitDebugger(v10);
    }
  }
  else
  {
    v8 = -1073741790;
  }
  if ( a1 )
  {
    KiUnstackDetachProcess((__int64)v12, 0);
  }
  return (unsigned int)v8;
}
