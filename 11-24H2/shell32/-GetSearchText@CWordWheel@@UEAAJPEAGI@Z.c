/*
 * XREFs of ?GetSearchText@CWordWheel@@UEAAJPEAGI@Z @ 0x18053CAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWordWheel::GetSearchText(CWordWheel *this, char *a2, unsigned int a3)
{
  char *v4; // r8

  v4 = (char *)&pszStart;
  if ( *((_QWORD *)this + 3) )
    v4 = (char *)*((_QWORD *)this + 3);
  return StringCchCopyW(a2, a3, v4);
}
