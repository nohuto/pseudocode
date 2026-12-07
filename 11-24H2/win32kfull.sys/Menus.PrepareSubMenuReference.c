/*
 * XREFs of Menus::PrepareSubMenuReference
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     UserSetLastError
 */

_QWORD *__fastcall Menus::PrepareSubMenuReference(__int64 a1, __int64 *a2, int a3)
{
  _QWORD *v6; // rbx
  int v7; // ecx
  _QWORD *result; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v6 = (_QWORD *)Win32AllocPoolZInit(40LL, 1953066325LL);
  if ( !v6 )
  {
    v7 = 8;
LABEL_3:
    UserSetLastError(v7);
    return 0LL;
  }
  if ( a2 )
  {
    v9 = *a2;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = ReferenceUMenuObject(v9);
  if ( !v10 )
  {
    Win32FreePool(v6);
    v7 = 1401;
    goto LABEL_3;
  }
  *v6 = 0LL;
  v6[1] = 0LL;
  *((_DWORD *)v6 + 9) = 0;
  v6[3] = v10;
  result = v6;
  v6[2] = a1;
  *((_DWORD *)v6 + 8) = a3;
  return result;
}
