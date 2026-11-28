/*
 * XREFs of ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804DAFDC
 * Callers:
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804DB0A0 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComBSTR::WriteToStream(BSTR *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  UINT v6; // eax
  UINT v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  v8 = 0;
  if ( *this )
    v6 = SysStringByteLen(*this) + 2;
  else
    v6 = 0;
  v7 = v6;
  result = ((__int64 (__fastcall *)(struct IStream *, UINT *, __int64, int *))a2->lpVtbl->Write)(a2, &v7, 4LL, &v8);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      return ((unsigned int (__fastcall *)(struct IStream *, BSTR, _QWORD, int *))a2->lpVtbl->Write)(a2, *this, v7, &v8);
    return v2;
  }
  return result;
}
