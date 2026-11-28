/*
 * XREFs of ?s_PropEnumProcEx@CWindowPropStore@@CAHPEAUHWND__@@PEAGPEAX_K@Z @ 0x180144320
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::s_PropEnumProcEx(HWND a1, const WCHAR *a2, HANDLE a3, HDSA *a4)
{
  unsigned int v5; // ebx
  int v7; // edi
  PROPERTYKEY pkey; // [rsp+20h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  v7 = 0;
  memset(&pkey, 0, sizeof(pkey));
  if ( !GlobalGetAtomNameW((ATOM)a2, Buffer, 260)
    && PSPropertyKeyFromString(a2, &pkey) >= 0
    && DSA_InsertItem(*a4, 0x7FFFFFFF, &pkey) == -1 )
  {
    v7 = -2147024882;
  }
  LOBYTE(v5) = v7 == 0;
  return v5;
}
