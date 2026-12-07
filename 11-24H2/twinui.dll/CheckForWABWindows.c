/*
 * XREFs of CheckForWABWindows
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CheckForWABWindows(HWND a1, HWND *a2)
{
  unsigned __int8 v4; // si
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == *a2 )
  {
    return 0;
  }
  else
  {
    v4 = 1;
    Window = GetWindow(a1, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( 1 )
    {
      if ( Ancestor == *a2 )
      {
        v10 = 0LL;
        if ( (int)CoreQueryWindowService(
                    (__int64)a1,
                    (__int64)&IID_IWABAccountsSettings,
                    (__int64)&GUID_d20b9b1a_d98a_4614_b864_569ab45cb262,
                    (__int64)&v10) >= 0 )
        {
          break;
        }
      }
      v7 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v7, 2u);
      if ( !Ancestor )
      {
        return v4;
      }
    }
    v8 = v10;
    v4 = 0;
    a2[1] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
