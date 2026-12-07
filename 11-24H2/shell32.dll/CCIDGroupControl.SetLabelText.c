/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ
 *     __security_check_cookie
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
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v14; // r9
  __int64 v15; // rbp
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  WCHAR pszMenu[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    v4 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    *v4 = 0LL;
    _AllocString<CTCoAllocPolicy>(v6, v5, a2, v4);
    DirectUI::Element::SetAccName((__int64)(this - 25), (__int64)a2);
    CCIDGroupControl::SetLabelColor((CCIDGroupControl *)(this - 25));
  }
  v7 = pszMenu;
  v8 = 260LL;
  do
  {
    if ( v8 == -2147483386 )
    {
      break;
    }
    v9 = *(WCHAR *)((char *)v7 + (char *)a2 - (char *)pszMenu);
    if ( !v9 )
    {
      break;
    }
    *v7++ = v9;
    --v8;
  }
  while ( v8 );
  v10 = v7 - 1;
  if ( v8 )
  {
    v10 = v7;
  }
  *v10 = 0;
  SHStripMneumonicW(pszMenu);
  v11 = (__int64)this[2];
  if ( v11 )
  {
    v12 = StrToID(v11);
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)(this - 25), v12);
    v15 = (__int64)Descendent;
    if ( Descendent )
    {
      DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a2, v14);
      if ( v8 )
      {
        DirectUI::Element::SetAccName(v15, (__int64)pszMenu);
      }
    }
  }
  v16 = (__int64)this[3];
  if ( v16 )
  {
    if ( v8 )
    {
      v17 = StrToID(v16);
      v18 = DirectUI::Element::FindDescendent((__int64)(this - 25), v17);
      if ( v18 )
      {
        DirectUI::Element::SetAccName(v18, (__int64)pszMenu);
      }
    }
  }
  return 0LL;
}
