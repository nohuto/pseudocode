/*
 * XREFs of ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18044B320
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x18044A5F0 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetStateFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        __int64 a2,
        unsigned int *a3)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  int v5; // edi
  int v6; // ebx
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 *v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 0;
  v10 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, __int64, GUID *, __int64 **))lpVtbl->GetAt)(
         a1,
         a2,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v10);
  if ( v6 >= 0 )
  {
    v7 = v10;
    (*(void (__fastcall **)(__int64 *, unsigned int *))(*v10 + 96))(v10, a3);
    v8 = *v7;
    v11 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(v8 + 72))(v7, &v11);
    if ( v6 >= 0 )
    {
      if ( (v11 & 0x40) != 0 )
      {
        v5 = 16;
      }
      else if ( (v11 & 0x80u) == 0 )
      {
        v5 = (v11 & 0x100) != 0 ? 128 : 256;
      }
      *a3 |= v5;
    }
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  return (unsigned int)v6;
}
