/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1801BA840
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x18001658C (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x180360218 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, const unsigned __int16 *a2)
{
  char **v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR *v7; // rcx
  __int64 v8; // rbx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  LPVOID v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v14; // r9
  DirectUI::Element *v15; // rbp
  LPVOID v16; // rcx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  WCHAR pszMenu[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    v4 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    *v4 = 0LL;
    _AllocString<CTCoAllocPolicy>(v6, v5, a2, v4);
    DirectUI::Element::SetAccName((DirectUI::Element *)(this - 25), a2);
    CCIDGroupControl::SetLabelColor((CCIDGroupControl *)(this - 25));
  }
  v7 = pszMenu;
  v8 = 260LL;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v7 + (char *)a2 - (char *)pszMenu);
    if ( !v9 )
      break;
    *v7++ = v9;
    --v8;
  }
  while ( v8 );
  v10 = v7 - 1;
  if ( v8 )
    v10 = v7;
  *v10 = 0;
  SHStripMneumonicW(pszMenu);
  v11 = this[2];
  if ( v11 )
  {
    v12 = StrToID(v11);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v12);
    v15 = Descendent;
    if ( Descendent )
    {
      DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a2, v14);
      if ( v8 )
        DirectUI::Element::SetAccName(v15, pszMenu);
    }
  }
  v16 = this[3];
  if ( v16 )
  {
    if ( v8 )
    {
      v17 = StrToID(v16);
      v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v17);
      if ( v18 )
        DirectUI::Element::SetAccName(v18, pszMenu);
    }
  }
  return 0LL;
}
