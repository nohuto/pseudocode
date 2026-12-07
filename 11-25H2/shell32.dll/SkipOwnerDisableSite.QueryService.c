/*
 * XREFs of ?QueryService@SkipOwnerDisableSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall SkipOwnerDisableSite::QueryService(
        SkipOwnerDisableSite *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  IUnknown *v10; // rcx

  *a4 = 0LL;
  if ( _(a2, qword_1806AA848) )
  {
    return (**(__int64 (__fastcall ***)(__int64, __int64, void **))v7)(v7, v8, v6);
  }
  v10 = *(IUnknown **)(v7 + 24);
  if ( v10 )
  {
    return IUnknown_QueryService(v10, a2, v5, v6);
  }
  else
  {
    return -2147467262;
  }
}
