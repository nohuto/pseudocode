/*
 * XREFs of Menus::DeferUMenuDestroy
 * Callers:
 *     Menus::DestroyMenuTree
 * Callees:
 *     <none>
 */

__int64 __fastcall Menus::DeferUMenuDestroy(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi

  result = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(result + 20944) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v4 + 5536) )
    {
      if ( !*(_DWORD *)(a1 + 136) )
      {
        HMLockObject(a1);
        *(_DWORD *)(a1 + 136) = 1;
        result = *(_QWORD *)(v4 + 5544);
        *(_QWORD *)(a1 + 128) = result;
        *(_QWORD *)(v4 + 5544) = a1;
      }
    }
  }
  return result;
}
