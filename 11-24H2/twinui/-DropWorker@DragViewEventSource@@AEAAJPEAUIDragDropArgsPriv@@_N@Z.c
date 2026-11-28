/*
 * XREFs of ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801CCF64
 * Callers:
 *     ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801CC6A0 (-Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801CCF50 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___ @ 0x1801CBCF4 (DragViewEventSource--_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801CD320 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801CD8CC (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::reset @ 0x1801CDDE8 (wil--details--lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___--reset.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DropWorker(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2, char a3)
{
  __int64 result; // rax
  DragViewEventSource *v5; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-29h] BYREF
  int v11; // [rsp+24h] [rbp-25h] BYREF
  struct IDragDropArgsPriv *v12; // [rsp+28h] [rbp-21h] BYREF
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v15[4]; // [rsp+50h] [rbp+7h] BYREF
  char v16; // [rsp+70h] [rbp+27h]
  struct _GUID v17; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  char v19; // [rsp+C0h] [rbp+77h] BYREF

  v19 = a3;
  v12 = a2;
  result = DragViewEventSource::GetOperationType(this);
  if ( (_DWORD)result )
  {
    v17 = 0LL;
    OperationId = DragViewEventSource::_GetOperationId(v5, v12, &v17);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F9,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      return v7;
    }
    v10 = 0;
    v15[0] = this;
    v15[1] = &v17;
    v15[2] = &v12;
    v15[3] = &v10;
    v16 = 1;
    v13 = 0LL;
    v11 = 0;
    v8 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, __int64 *, int *))(*(_QWORD *)v12 + 24LL))(
           v12,
           &v13,
           &v11);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v14[0] = &v19;
      v14[1] = &v17;
      v14[2] = &v13;
      v8 = DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(this, (__int64)v14);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 539LL;
    }
    else
    {
      v9 = 525LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::reset(v15);
    return v7;
  }
  return result;
}
