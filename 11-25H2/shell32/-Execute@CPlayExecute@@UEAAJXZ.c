/*
 * XREFs of ?Execute@CPlayExecute@@UEAAJXZ @ 0x1802A4330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z @ 0x1802AD4F0 (-_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z.c)
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802AEC28 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 */

__int64 __fastcall CPlayExecute::Execute(CPlayExecute *this)
{
  struct IPropertyBag *v2; // rcx
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  _DWORD v6[4]; // [rsp+40h] [rbp-118h] BYREF
  CHAR pszDst[80]; // [rsp+50h] [rbp-108h] BYREF
  WCHAR value[80]; // [rsp+A0h] [rbp-B8h] BYREF

  v2 = (struct IPropertyBag *)*((_QWORD *)this + 13);
  v6[0] = 0;
  result = _GetMediaTypeFlags(v2, (enum WALK_CB_FLAGS *)v6);
  if ( (int)result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(*((IPropertyBag **)this + 13), L"VerbToInvoke", value, 80) < 0 )
    {
      return _OnPlay(*((_QWORD *)this - 1), *((_QWORD *)this + 11), v4, v6[0], 0LL);
    }
    else if ( SHUnicodeToAnsi(value, pszDst, 80) )
    {
      if ( StrCmpICW(*((LPCWSTR *)this + 14), L"Windows.playmusic") )
        StrCmpICW(*((LPCWSTR *)this + 14), L"Windows.slideshow");
      return _OnPlay(*((_QWORD *)this - 1), *((_QWORD *)this + 11), v5, v6[0], pszDst);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
