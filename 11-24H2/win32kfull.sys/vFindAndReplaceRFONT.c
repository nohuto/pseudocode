/*
 * XREFs of ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 * Callers:
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall vFindAndReplaceRFONT(struct PDEVOBJ *this, _LIST_ENTRY **a2, _LIST_ENTRY **a3)
{
  __int64 SessionState; // rax
  PDEVOBJ *v7; // rcx
  struct _LIST_ENTRY *v8; // rax
  struct _LIST_ENTRY *v9; // r9
  PDEVOBJ *v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  int v12; // edx
  struct _LIST_ENTRY *v13; // r8
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  SessionState = W32GetSessionState((_DWORD)this, (_DWORD)a2);
  SEMOBJ<18>::SEMOBJ<18>(&v14, *(_QWORD *)(SessionState + 96) + 4872LL);
  PDEVOBJ::prfntActive(this);
  while ( 1 )
  {
    v8 = PDEVOBJ::prfntActive(v7);
    if ( v9 == v8 )
    {
      break;
    }
    if ( v9[-36].Flink == *a2 )
    {
      v9[-36].Flink = *a3;
    }
    if ( v9[-36].Blink == *a2 )
    {
      v9[-36].Blink = *a3;
    }
    v7 = this;
  }
  PDEVOBJ::prfntInactive(this);
  while ( 1 )
  {
    v11 = PDEVOBJ::prfntInactive(v10);
    if ( v13 == v11 )
    {
      break;
    }
    if ( v13[-36].Flink == *a2 )
    {
      v13[-36].Flink = *a3;
    }
    if ( v13[-36].Blink == *a2 )
    {
      v13[-36].Blink = *a3;
    }
    v10 = this;
  }
  SEMOBJ<18>::vUnlock(&v14, v12);
}
