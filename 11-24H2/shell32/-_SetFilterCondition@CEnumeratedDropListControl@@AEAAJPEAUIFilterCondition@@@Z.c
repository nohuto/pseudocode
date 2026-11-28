/*
 * XREFs of ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18040E520
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x180410720 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x18040E11C (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIAN.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x18040E6EC (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x180410300 (-v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumeratedDropListControl::_SetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2)
{
  signed int FilterCondPropVars; // ebx
  BOOL v4; // edi
  unsigned int v5; // esi
  CEnumeratedDropListControl *v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-49h] BYREF
  struct IFilterCondition *v9; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT v12; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT propvar1; // [rsp+88h] [rbp+Fh] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  memset(&v12, 0, sizeof(v12));
  FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(this, a2, &propvar1, &v12);
  if ( FilterCondPropVars >= 0 )
  {
    v8 = 0;
    FilterCondPropVars = CEnumeratedDropListControl::v_GetValueCount(this, &v8);
    if ( FilterCondPropVars >= 0 )
    {
      v4 = 0;
      v5 = 0;
      while ( !v4 )
      {
        if ( v5 < v8 )
        {
          v9 = 0LL;
          FilterCondPropVars = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IFilterCondition **))(**((_QWORD **)this + 46) + 40LL))(
                                 *((_QWORD *)this + 46),
                                 v5,
                                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                                 &v9);
          if ( FilterCondPropVars >= 0 )
          {
            memset(&propvar2, 0, sizeof(propvar2));
            memset(&pvar, 0, sizeof(pvar));
            FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(v6, v9, &propvar2, &pvar);
            if ( FilterCondPropVars >= 0 )
            {
              if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) >= 0
                && PropVariantCompareEx(&v12, &pvar, PVCU_DEFAULT, 0) <= 0 )
              {
                FilterCondPropVars = CDropListControlBase::_SetIndex(this, 1, v5);
                v4 = FilterCondPropVars >= 0;
              }
              PropVariantClear(&propvar2);
              PropVariantClear(&pvar);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
          ++v5;
          if ( FilterCondPropVars >= 0 )
            continue;
        }
        if ( FilterCondPropVars < 0 )
          goto LABEL_15;
        break;
      }
      FilterCondPropVars = !v4 ? 0x80004005 : 0;
    }
LABEL_15:
    PropVariantClear(&v12);
    PropVariantClear(&propvar1);
  }
  return (unsigned int)FilterCondPropVars;
}
