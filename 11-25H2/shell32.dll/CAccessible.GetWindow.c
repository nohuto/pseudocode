/*
 * XREFs of ?GetWindow@CAccessible@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::GetWindow(CAccessible *this, HWND *a2)
{
  __int64 v3; // rax
  HWND v4; // rcx

  *a2 = 0LL;
  if ( ((*((_DWORD *)this + 28) >> 1) & 7) == 1 )
  {
    v4 = (HWND)*((_QWORD *)this + 4);
  }
  else
  {
    if ( ((*((_DWORD *)this + 28) >> 1) & 7) == 2 )
    {
      v3 = *((_QWORD *)this + 8);
    }
    else
    {
      if ( ((*((_DWORD *)this + 28) >> 1) & 7) != 4 )
      {
        return 2147500037LL;
      }
      v3 = *((_QWORD *)this + 11);
    }
    v4 = *(HWND *)(v3 + 16);
  }
  *a2 = v4;
  return v4 == 0LL ? 0x80004005 : 0;
}
