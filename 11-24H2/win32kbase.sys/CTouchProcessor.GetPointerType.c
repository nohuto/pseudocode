/*
 * XREFs of ?GetPointerType@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 * Callers:
 *     NtUserGetPointerType
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerType(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        unsigned int *a4)
{
  struct _LIST_ENTRY *v4; // rsi
  __int16 v7; // di
  __int64 ThreadPointerHookData; // r10

  v4 = (struct _LIST_ENTRY *)((char *)a2 + 1224);
  v7 = a3;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData(
                            (__int64)a2 + 1224,
                            (unsigned __int16)a3,
                            a3,
                            (__int64)a4);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(this, v4, v7)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0 )
  {
    if ( a4 )
    {
      *a4 = *(_DWORD *)(ThreadPointerHookData + 20);
    }
    if ( *(_QWORD *)(ThreadPointerHookData + 24) )
    {
      return 1LL;
    }
  }
  UserSetLastError(87);
  return 0LL;
}
