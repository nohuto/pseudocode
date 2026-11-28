/*
 * XREFs of ?SetTheme@CListViewHost@@UEAAJPEBG0@Z @ 0x180153D70
 * Callers:
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180153CB0 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::SetTheme(CListViewHost *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  HWND v5; // rcx

  v3 = -2147467259;
  if ( (*((_BYTE *)this + 1000) & 0x20) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 105);
    if ( v5 )
    {
      v3 = 0;
      SetWindowTheme(v5, a2, a3);
    }
  }
  return v3;
}
