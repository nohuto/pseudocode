/*
 * XREFs of ?ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804D9F00
 * Callers:
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804DA0A4 (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComBSTR::ReadFromStream(BSTR *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v6; // eax
  struct IStreamVtbl *v7; // rcx
  int v8; // r15d
  int v9; // edi
  unsigned int v10; // edx
  BSTR v11; // rax
  struct IStreamVtbl *v12; // rax
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+34h] [rbp-1Ch] BYREF
  __int16 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  SysFreeString(*this);
  *this = 0LL;
  lpVtbl = a2->lpVtbl;
  v16 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(a2, 0LL, 1LL, &v16);
  v7 = a2->lpVtbl;
  v8 = v6;
  v14 = 0;
  v13 = 0;
  v9 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, int *))v7->Read)(a2, &v13, 4LL, &v14);
  if ( v9 < 0 )
    goto LABEL_18;
  if ( v14 != 4 || (v10 = v13, v13 < 2) )
  {
    v9 = -2147467259;
    goto LABEL_18;
  }
  if ( v13 > 0x100000 )
  {
    v9 = -2147024891;
    goto LABEL_18;
  }
  v13 -= 2;
  v11 = SysAllocStringByteLen(0LL, v10 - 2);
  *this = v11;
  if ( !v11 )
  {
    v9 = -2147024882;
    goto LABEL_18;
  }
  v9 = ((__int64 (__fastcall *)(struct IStream *, BSTR, _QWORD, int *))a2->lpVtbl->Read)(a2, v11, v13, &v14);
  if ( v9 < 0 )
    goto LABEL_15;
  if ( v14 != v13 )
  {
LABEL_14:
    v9 = -2147467259;
    goto LABEL_15;
  }
  v12 = a2->lpVtbl;
  v15 = 0;
  v9 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, int *))v12->Read)(a2, &v15, 2LL, &v14);
  if ( v9 < 0 )
  {
LABEL_15:
    SysFreeString(*this);
    *this = 0LL;
LABEL_18:
    if ( v8 >= 0 )
      ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v16, 0LL, 0LL);
    return (unsigned int)v9;
  }
  if ( v14 != 2 )
    goto LABEL_14;
  return (unsigned int)v9;
}
