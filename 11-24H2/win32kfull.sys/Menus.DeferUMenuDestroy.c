/*
 * XREFs of Menus::DeferUMenuDestroy
 * Callers:
 *     Menus::DestroyMenuTree
 * Callees:
 *     <none>
 */

__int64 __fastcall Menus::DeferUMenuDestroy(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = W32GetUserSessionState(a1);
  if ( !*(_DWORD *)(result + 20944) )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v3 + 5536) )
    {
      if ( !*(_DWORD *)(a1 + 136) )
      {
        HMLockObject(a1);
        *(_DWORD *)(a1 + 136) = 1;
        result = *(_QWORD *)(v3 + 5544);
        *(_QWORD *)(a1 + 128) = result;
        *(_QWORD *)(v3 + 5544) = a1;
      }
    }
  }
  return result;
}
