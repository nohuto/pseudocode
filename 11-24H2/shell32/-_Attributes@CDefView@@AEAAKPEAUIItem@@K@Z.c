/*
 * XREFs of ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z @ 0x1802ECCE8
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DB720 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_Attributes(CDefView *this, struct IItem *a2)
{
  __int64 v2; // rax
  ULONG v3; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  v2 = *(_QWORD *)a2;
  v3 = 0;
  v6 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v2 + 24))(
         a2,
         0LL,
         &PKEY_SFGAOFlags,
         &propvarIn,
         &v6) >= 0 )
  {
    pulRet = 0;
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v3 = pulRet & 0x20480000;
    PropVariantClear(&propvarIn);
  }
  return v3;
}
