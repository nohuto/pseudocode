/*
 * XREFs of ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetObjectFromBindCtx(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v6 = -2147467262;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))a1->lpVtbl->GetObjectParam)(
         a1,
         a2,
         &v8) >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
