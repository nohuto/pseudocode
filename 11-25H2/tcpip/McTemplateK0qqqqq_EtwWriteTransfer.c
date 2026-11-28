/*
 * XREFs of McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18
 * Callers:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14000CA10 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140036CE0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     OlmProcessRscStateChange @ 0x140037FE0 (OlmProcessRscStateChange.c)
 *     IppTimeout @ 0x1400448D0 (IppTimeout.c)
 *     IppTimerEvaluateMode @ 0x140044CAC (IppTimerEvaluateMode.c)
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D52BC (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     TcpUpdateBacklogTcbSend @ 0x140109DF8 (TcpUpdateBacklogTcbSend.c)
 *     IppCreateSubInterface @ 0x14010FBC4 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x140110084 (IppDeleteSubInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140115220 (IppCleanupInterfaceWorkerRoutine.c)
 *     FlPnpEvent @ 0x14011A14C (FlPnpEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 McTemplateK0qqqqq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 4LL;
  v8 = &v18;
  v11 = 4LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6LL, v7);
}
