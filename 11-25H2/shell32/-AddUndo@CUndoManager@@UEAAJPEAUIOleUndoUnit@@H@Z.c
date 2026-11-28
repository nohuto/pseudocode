/*
 * XREFs of ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180309620
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180159810 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801B8E10 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803094D0 (-Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::AddUndo(int **this, struct IOleUndoUnit *a2, int a3)
{
  unsigned int v5; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v10; // [rsp+28h] [rbp-20h]

  if ( this[25] )
  {
    return (unsigned int)CUndoManager::Add((CUndoManager *)this, a2);
  }
  else
  {
    v5 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)(this + 2), a2);
    if ( a3 )
      CCommonParentUndoUnit::DiscardFrom(this + 13, 0LL);
    if ( !*((_BYTE *)this + 224) )
    {
      dwItem1_6 = 0;
      v10 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    }
  }
  return v5;
}
