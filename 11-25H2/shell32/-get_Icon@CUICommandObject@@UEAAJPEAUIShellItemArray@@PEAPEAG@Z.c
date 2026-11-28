/*
 * XREFs of ?get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B0650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1802AD9AC (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommandObject::get_Icon(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v3; // rsi
  __int64 v4; // rax
  __int64 result; // rax
  enum SHSTOCKICONID v7; // ebx
  unsigned int v8; // edi
  const unsigned __int16 *v9; // rax
  CUICommandObject *v10; // rcx
  enum SHSTOCKICONID v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-24h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 16;
  v4 = *((_QWORD *)this - 2);
  v12 = 0;
  v11 = SIID_DOCNOASSOC;
  result = (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned int *, enum SHSTOCKICONID *))(v4 + 64))(
             (char *)this - 16,
             a2,
             &v12,
             &v11);
  if ( (int)result >= 0 )
  {
    v7 = v11;
    v8 = v12;
    v9 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 48LL))(v3, 1LL);
    return CUICommandObject::_GetString(v10, v9, v8, a3, 0, 1, v7);
  }
  return result;
}
