/*
 * XREFs of ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z @ 0x1802ABD40
 * Callers:
 *     ?Execute@CPlayExecute@@UEAAJXZ @ 0x1802A2820 (-Execute@CPlayExecute@@UEAAJXZ.c)
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A4FF0 (-GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall _GetMediaTypeFlags(struct IPropertyBag *a1, enum WALK_CB_FLAGS *a2)
{
  HRESULT result; // eax
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  value = 0;
  result = PSPropertyBag_ReadDWORD(a1, L"MediaTypeFlags", &value);
  if ( result >= 0 )
    *(_DWORD *)a2 = value;
  return result;
}
