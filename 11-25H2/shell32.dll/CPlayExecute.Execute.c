/*
 * XREFs of ?Execute@CPlayExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CPlayExecute::Execute(CPlayExecute *this)
{
  struct IPropertyBag *v2; // rcx
  int v3; // ebx
  HRESULT result; // eax
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // [rsp+28h] [rbp-130h]
  int v8[4]; // [rsp+40h] [rbp-118h] BYREF
  CHAR pszDst[80]; // [rsp+50h] [rbp-108h] BYREF
  WCHAR value[80]; // [rsp+A0h] [rbp-B8h] BYREF

  v2 = (struct IPropertyBag *)*((_QWORD *)this + 13);
  v3 = 0;
  v8[0] = 0;
  result = _GetMediaTypeFlags(v2, (enum WALK_CB_FLAGS *)v8);
  if ( result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(*((IPropertyBag **)this + 13), L"VerbToInvoke", value, 80) < 0 )
    {
      return _OnPlay(*((IUnknown **)this - 1), *((struct IShellItemArray **)this + 11), v5, v8[0], 0LL, v7, 0, 196611);
    }
    else if ( SHUnicodeToAnsi(value, pszDst, 80) )
    {
      if ( StrCmpICW(*((LPCWSTR *)this + 14), L"Windows.playmusic") )
      {
        if ( !StrCmpICW(*((LPCWSTR *)this + 14), L"Windows.slideshow") )
        {
          v3 = 15360;
        }
      }
      else
      {
        v3 = 15393;
      }
      return _OnPlay(
               *((IUnknown **)this - 1),
               *((struct IShellItemArray **)this + 11),
               v6,
               v8[0],
               pszDst,
               v7,
               v3,
               196611);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
