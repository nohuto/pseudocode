/*
 * XREFs of ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 * Callers:
 *     NtUserGetRawPointerDeviceData
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerRawDataInternal(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        const struct tagPOINTER_DEVICE_PROPERTY *a6,
        unsigned int a7,
        int *a8)
{
  struct _LIST_ENTRY *v8; // rsi
  unsigned int v10; // r14d
  __int16 v11; // di
  unsigned int v12; // ebx
  __int64 ThreadPointerHookData; // r10
  __int64 v14; // rdx

  v8 = (struct _LIST_ENTRY *)((char *)a2 + 1224);
  v10 = a4;
  v11 = a3;
  v12 = 0;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1224, (unsigned __int16)a3, a3, a4);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData((CTouchProcessor *)this, v8, v11)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0
    && (v14 = *(_QWORD *)(ThreadPointerHookData + 24)) != 0 )
  {
    LOBYTE(v12) = (unsigned int)CTouchProcessor::GetPointerRawDataWithHistory(this, v14, v10, a5, a6, a7, a8) != 0;
    return v12;
  }
  else
  {
    UserSetLastError(87);
    return 0LL;
  }
}
