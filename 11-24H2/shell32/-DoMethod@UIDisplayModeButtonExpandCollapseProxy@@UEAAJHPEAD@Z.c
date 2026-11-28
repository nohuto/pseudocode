/*
 * XREFs of ?DoMethod@UIDisplayModeButtonExpandCollapseProxy@@UEAAJHPEAD@Z @ 0x180496A50
 * Callers:
 *     <none>
 * Callees:
 *     ?SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z @ 0x180497E28 (-SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall UIDisplayModeButtonExpandCollapseProxy::DoMethod(
        UIDisplayModeButtonExpandCollapseProxy *this,
        int a2,
        char *a3)
{
  DirectUI::Element *v4; // rcx
  int v6; // edx
  int v7; // edx
  _DWORD *v8; // rbx

  v4 = (DirectUI::Element *)*((_QWORD *)this + 1);
  if ( !v4 )
    return 2147500037LL;
  v6 = a2 - 17;
  if ( !v6 )
  {
    if ( DirectUI::Element::GetSelected(v4) )
      return 0LL;
    goto LABEL_11;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !DirectUI::Element::GetSelected(v4) )
      return 0LL;
LABEL_11:
    SendButtonClickEvent(*((struct DirectUI::Element **)this + 1));
    return 0LL;
  }
  if ( v7 != 1 )
    return 2147942487LL;
  v8 = *(_DWORD **)a3;
  *v8 = DirectUI::Element::GetSelected(v4);
  return 0LL;
}
