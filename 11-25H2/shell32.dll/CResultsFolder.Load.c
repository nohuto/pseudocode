/*
 * XREFs of ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SHPropertyBag_ReadBOOLDef
 */

__int64 __fastcall CResultsFolder::Load(CResultsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  BOOL v6; // [rsp+20h] [rbp-28h] BYREF
  BOOL v7; // [rsp+24h] [rbp-24h] BYREF
  BOOL v8; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  SHPropertyBag_ReadBOOLDef(a2, L"ShowAll", &v6, 0);
  if ( v6 )
  {
    *((_DWORD *)this + 6) |= 1u;
  }
  v7 = 0;
  SHPropertyBag_ReadBOOLDef(a2, L"NoChildDropTarget", &v7, 0);
  if ( v7 )
  {
    *((_DWORD *)this + 6) |= 2u;
  }
  v8 = 0;
  SHPropertyBag_ReadBOOLDef(a2, L"CustomContextMenu", &v8, 0);
  if ( v8 )
  {
    *((_DWORD *)this + 6) |= 4u;
  }
  return 0LL;
}
