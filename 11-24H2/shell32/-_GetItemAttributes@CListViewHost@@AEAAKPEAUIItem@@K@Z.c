/*
 * XREFs of ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1800F3AB8
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetItemAttributes(CListViewHost *this, struct IItem *a2, int a3)
{
  __int64 v4; // rax
  ULONG v5; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  v4 = *(_QWORD *)a2;
  v5 = 0;
  v8 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v4 + 24))(
         a2,
         0LL,
         &PKEY_SFGAOFlags,
         &propvarIn,
         &v8) >= 0 )
  {
    pulRet = 0;
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v5 = a3 & pulRet;
    PropVariantClear(&propvarIn);
  }
  return v5;
}
