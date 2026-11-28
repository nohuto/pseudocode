/*
 * XREFs of ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x1802528D4
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180252700 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_DoDropOperation(CCDBurn *this, const ITEMIDLIST *a2, struct IDataObject *a3, int a4)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  ppv = 0LL;
  v8 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 >= 0 )
  {
    v8 = SHFileOperationEx(
           2 - (unsigned int)(a4 != 0),
           a3,
           0LL,
           ppv,
           a4 == 0 ? 0x20000 : 0,
           *((_QWORD *)this + 88),
           0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
