/*
 * XREFs of ?SetControlVisible@CAppControlHost@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetControlVisible(CAppControlHost *this, __int64 a2)
{
  char *v2; // rsi
  int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // ebx

  v2 = (char *)this - 320;
  v3 = a2;
  v4 = 0;
  LOBYTE(a2) = (_DWORD)a2 != 0;
  DirectUI::Element::SetVisible((__int64)this - 320, a2);
  v5 = v3 != 0 ? -1 : -3;
  if ( (unsigned int)DirectUI::Element::GetLayoutPos((__int64)v2) == v5 )
  {
    return 1;
  }
  else
  {
    DirectUI::Element::SetLayoutPos((__int64)v2, v5);
  }
  return v4;
}
