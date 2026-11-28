/*
 * XREFs of ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801D5630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054EEE0 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18054FE0C (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderItem::get_Type(CFolderItem *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  const OLECHAR *bstrVal; // rcx
  __int64 v7; // rdi
  VARIANTARG pvarg; // [rsp+28h] [rbp-30h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = SysAllocString(L"Type");
    if ( CFolderItem::ExtendedProperty(this, v5, &pvarg) < 0 || (bstrVal = pvarg.bstrVal, pvarg.vt != 8) )
      bstrVal = &pszStart;
    *a2 = SysAllocString(bstrVal);
    VariantClear(&pvarg);
    v7 = (__int64)*a2;
    SysFreeString(v5);
    return v7 == 0 ? 0x8007000E : 0;
  }
  return result;
}
