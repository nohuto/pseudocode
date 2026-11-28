/*
 * XREFs of ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x180560240
 * Callers:
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180561DA0 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801BE410 (-Release@CFolderItem@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct _ITEMID_CHILD *__fastcall CFolderItem::_GetIDListFromVariant(const struct tagVARIANT *a1)
{
  __int64 v1; // rbx
  __m128i *llVal; // rax
  __m128i v3; // xmm1
  int v4; // ecx
  int (__fastcall ****v5)(_QWORD, GUID *, CFolderItem **); // xmm1_8
  int (__fastcall ***v6)(_QWORD, GUID *, CFolderItem **); // rcx
  CFolderItem *v8; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    if ( a1->vt == 16396 && (llVal = (__m128i *)a1->llVal) != 0LL )
      v3 = *llVal;
    else
      v3 = *(__m128i *)&a1->vt;
    v4 = (unsigned __int16)_mm_cvtsi128_si32(v3);
    if ( v4 == 9 )
    {
      v6 = (int (__fastcall ***)(_QWORD, GUID *, CFolderItem **))v3.m128i_i64[1];
    }
    else
    {
      if ( v4 != 16393 )
        return (struct _ITEMID_CHILD *)v1;
      v5 = (int (__fastcall ****)(_QWORD, GUID *, CFolderItem **))_mm_srli_si128(v3, 8).m128i_u64[0];
      if ( !v5 )
        return (struct _ITEMID_CHILD *)v1;
      v6 = *v5;
    }
    v8 = 0LL;
    if ( v6 && (**v6)(v6, &CLSID_ShellFolderItem, &v8) >= 0 )
    {
      v1 = *((_QWORD *)v8 + 12);
      CFolderItem::Release(v8);
    }
  }
  return (struct _ITEMID_CHILD *)v1;
}
