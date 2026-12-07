/*
 * XREFs of IopProcessIoRingEntry
 * Callers:
 *     NtSubmitIoRing
 * Callees:
 *     IopIoRingDispatchCancel
 *     IopIoRingDispatchComplete
 *     IopIoRingDispatchFlush
 *     IopIoRingDispatchRead
 *     IopIoRingDispatchReadScatter
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingDispatchRegisterFiles
 *     IopIoRingDispatchWrite
 *     IopIoRingDispatchWriteGather
 *     IopIoRingSetupCompletionWait
 *     IopIoRingWaitForCompletionEvent
 */

int __fastcall IopProcessIoRingEntry(_QWORD *a1, _DWORD *a2, _BYTE *a3)
{
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (a2[1] & 1) != 0 )
  {
    v10 = 0;
    IopIoRingSetupCompletionWait((__int64)a1, 0, 0xFFFFFFFF, 0, &v10);
    if ( v10 )
    {
      IopIoRingWaitForCompletionEvent((__int64)a1, 0, 0, 0LL);
      *a3 = 1;
    }
  }
  ++a1[14];
  if ( (a2[1] & 0xFFFFFFFE) != 0 && (unsigned int)(*a2 - 2) > 1 )
  {
    v6 = -1069154303;
LABEL_26:
    v7 = (__int64)a2;
    v8 = (__int64)a1;
    return IopIoRingDispatchComplete(v8, v7, v6);
  }
  if ( !*a2 )
  {
    v6 = 0;
    goto LABEL_26;
  }
  v7 = (__int64)a2;
  switch ( *a2 )
  {
    case 1:
      return IopIoRingDispatchRead(a1, (__int64)a2);
    case 2:
      return IopIoRingDispatchRegisterFiles((__int64)a1, (__int64)a2);
    case 3:
      return IopIoRingDispatchRegisterBuffers((__int64)a1, (__int64)a2);
    case 4:
      return IopIoRingDispatchCancel((__int64)a1, (__int64)a2);
    case 5:
      return IopIoRingDispatchWrite((__int64)a1, (__int64)a2);
    case 6:
      return IopIoRingDispatchFlush(a1, (__int64)a2);
    case 7:
      return IopIoRingDispatchReadScatter(a1, (__int64)a2);
  }
  v8 = (__int64)a1;
  if ( *a2 == 8 )
  {
    return IopIoRingDispatchWriteGather(a1, (__int64)a2);
  }
  v6 = -1073741822;
  return IopIoRingDispatchComplete(v8, v7, v6);
}
