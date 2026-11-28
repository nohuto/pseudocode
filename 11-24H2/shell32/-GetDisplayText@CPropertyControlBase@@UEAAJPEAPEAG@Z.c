/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180016270
 * Callers:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x1800160C0 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x18040CB30 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800163C0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800169C0 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  CIconListControl *v4; // rcx
  int (*v5)(CIconListControl *__hidden, const struct _GUID *, void **); // rax
  int Value; // eax
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  HRESULT v11; // eax
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = (CPropertyControlBase *)((char *)this - 72);
  v5 = *(int (**)(CIconListControl *__hidden, const struct _GUID *, void **))(*(_QWORD *)v4 + 128LL);
  if ( v5 == CIconListControl::v_GetValue )
  {
    Value = CIconListControl::v_GetValue(v4, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v12);
  }
  else if ( v5 == CTextPropertyControl::v_GetValue )
  {
    Value = CTextPropertyControl::v_GetValue(v4, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v12);
  }
  else
  {
    Value = ((__int64 (__fastcall *)(CIconListControl *, GUID *, void **))v5)(
              v4,
              &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
              &v12);
  }
  v7 = Value;
  if ( Value >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v7 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &pvar);
    if ( v7 >= 0 )
    {
      v9 = *((_QWORD *)this + 2);
      if ( v9 )
      {
        v10 = *((unsigned int *)this + 17);
        LODWORD(v10) = v10 | 0x800;
        if ( (*((_BYTE *)this + 72) & 8) == 0 )
          v10 = *((unsigned int *)this + 17);
        v11 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 176LL))(
                v9,
                &pvar,
                v10,
                a2);
      }
      else
      {
        v11 = PropVariantToStringAlloc(&pvar, a2);
      }
      v7 = v11;
      PropVariantClear(&pvar);
    }
  }
  if ( v12 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v7;
}
