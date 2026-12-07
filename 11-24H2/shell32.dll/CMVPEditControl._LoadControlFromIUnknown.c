/*
 * XREFs of ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z
 *     ?v_Cancel@CMVPEditControl@@EEAAXXZ
 *     ?v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPEditControl::_LoadControlFromIUnknown(IUnknown **this, struct IUnknown *a2)
{
  int PropVariant; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  const struct _GUID *v6; // rcx
  struct IAggregateMultipleValues *v8; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  IUnknown_Set(this + 47, a2);
  PropVariant = 0;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v8 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct IAggregateMultipleValues **))lpVtbl->QueryInterface)(
           a2,
           &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
           &v8) < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropVariant = IUnknown_GetPropVariant(a2, &pvar);
      if ( PropVariant >= 0 )
      {
        PropVariant = CAggregateMultipleValues_CreateInstance(v6, (void **)&v8);
        if ( PropVariant >= 0 )
        {
          PropVariant = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, PROPVARIANT *))(*(_QWORD *)v8 + 48LL))(
                          v8,
                          &pvar);
          if ( PropVariant >= 0 )
          {
            PropVariant = CMVPEditControl::_LoadControl((HWND *)this, v8);
          }
          (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)v8 + 16LL))(v8);
        }
        PropVariantClear(&pvar);
      }
    }
    else
    {
      PropVariant = CMVPEditControl::_LoadControl((HWND *)this, v8);
      (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)PropVariant;
}
