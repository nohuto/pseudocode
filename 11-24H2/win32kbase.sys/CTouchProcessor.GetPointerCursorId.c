/*
 * XREFs of ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 * Callers:
 *     NtUserGetPointerCursorId
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 *     _guard_dispatch_icall
 *     ApiSetDoesPointerHaveSingleCursor
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerCursorId(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        unsigned int *a4)
{
  struct _LIST_ENTRY *v5; // r14
  unsigned __int16 v6; // bp
  _LIST_ENTRY *ThreadPointerData; // rbx
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 Flink_low; // rcx
  __int64 Blink; // rbx
  __int64 (__fastcall *v17)(struct _LIST_ENTRY *, _QWORD); // rax

  v5 = (struct _LIST_ENTRY *)((char *)a2 + 1224);
  v6 = a3;
  ThreadPointerData = 0LL;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 48) + 6528LL);
  if ( !v9 )
  {
    goto LABEL_4;
  }
  if ( v9() < 0 )
  {
    goto LABEL_3;
  }
  v17 = *(__int64 (__fastcall **)(struct _LIST_ENTRY *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                               v11,
                                                                               v10,
                                                                               v12,
                                                                               v13)
                                                                           + 48)
                                                               + 6536LL);
  if ( !v17 )
  {
LABEL_4:
    ThreadPointerData = CTouchProcessor::FindThreadPointerData(this, v5, v6);
    if ( !ThreadPointerData )
    {
      goto LABEL_13;
    }
    goto LABEL_5;
  }
  ThreadPointerData = (_LIST_ENTRY *)v17(v5, v6);
LABEL_3:
  if ( !ThreadPointerData )
  {
    goto LABEL_4;
  }
LABEL_5:
  Flink_low = LODWORD(ThreadPointerData[3].Flink);
  if ( (Flink_low & 8) == 0 )
  {
    Blink = (__int64)ThreadPointerData[1].Blink;
    if ( Blink )
    {
      if ( (unsigned int)ApiSetDoesPointerHaveSingleCursor(Flink_low, v10, v12, v13) )
      {
        *a4 = 0;
        return 1LL;
      }
      if ( (unsigned int)CTouchProcessor::GetPointerCursorIdFromMsgData((PERESOURCE *)this, Blink, a4) )
      {
        return 1LL;
      }
    }
  }
LABEL_13:
  UserSetLastError(87);
  return 0LL;
}
