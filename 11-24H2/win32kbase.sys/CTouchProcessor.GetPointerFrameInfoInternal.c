/*
 * XREFs of ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 * Callers:
 *     NtUserGetPointerInfoList
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameInfoInternal(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned __int8 *a9)
{
  struct _LIST_ENTRY *v9; // rsi
  unsigned int v11; // ebx
  __int16 v12; // di
  __int64 ThreadPointerHookData; // r10
  __int64 v14; // rdx
  int v16; // ecx

  v9 = (struct _LIST_ENTRY *)((char *)a2 + 1224);
  v11 = a4;
  v12 = a3;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1224, (unsigned __int16)a3, a3, a4);
  if ( !ThreadPointerHookData )
  {
    ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(this, v9, v12);
    if ( !ThreadPointerHookData )
    {
      goto LABEL_13;
    }
  }
  if ( (*(_DWORD *)(ThreadPointerHookData + 48) & 8) != 0 )
  {
    goto LABEL_13;
  }
  v14 = *(_QWORD *)(ThreadPointerHookData + 24);
  if ( !v14 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(ThreadPointerHookData + 48) & 1) != 0 )
  {
    if ( v11 != 1 && v11 != *(_DWORD *)(ThreadPointerHookData + 20) )
    {
      v16 = 1629;
      goto LABEL_10;
    }
    if ( (unsigned int)CTouchProcessor::GetPointerFrameDataWithHistory((PERESOURCE *)this, v14, v11, a5, a6, a7, a8, a9) )
    {
      return 1LL;
    }
LABEL_13:
    v16 = 87;
    goto LABEL_10;
  }
  v16 = 5;
LABEL_10:
  UserSetLastError(v16);
  return 0LL;
}
