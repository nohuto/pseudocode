/*
 * XREFs of ?MouseDwelled@CEdgeInvoker@@UEAAJUtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@@Z @ 0x18037A510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeInvoker::MouseDwelled(
        CEdgeInvoker *this,
        struct tagPOINT a2,
        enum EDGEUI_INPUTNOTIFICATION *a3)
{
  struct tagPOINT v5; // r8

  *((_BYTE *)this + 49) = 0;
  v5 = a2;
  LOBYTE(a2.x) = 1;
  if ( (*(int (__fastcall **)(char *, struct tagPOINT, struct tagPOINT))(*((_QWORD *)this - 4) + 56LL))(
         (char *)this - 32,
         a2,
         v5) >= 0
    && *((_BYTE *)this + 48) )
  {
    *(_DWORD *)a3 = 1;
  }
  return 0LL;
}
