/*
 * XREFs of ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x18040E11C
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18040E520 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180018F90 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x18040C184 (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEnumeratedDropListControl::_GetFilterCondPropVars(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2,
        struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v9; // [rsp+24h] [rbp-3Ch] BYREF
  enum tagCONDITION_OPERATION v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  struct ICondition *v13; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v14; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IFilterCondition *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v12);
  if ( v6 < 0 )
    goto LABEL_16;
  v8 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 64LL))(v12, &v8);
  if ( v6 < 0 )
    goto LABEL_16;
  v6 = -2147467259;
  if ( v8 )
    goto LABEL_16;
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 **))(*(_QWORD *)v12 + 72LL))(
         v12,
         &GUID_00000100_0000_0000_c000_000000000046,
         &v11);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( (unsigned int)NextObject<ICondition>(v11, &v14) )
    {
      v6 = -2147467259;
    }
    else
    {
      v13 = 0LL;
      if ( (unsigned int)NextObject<ICondition>(v11, &v13)
        || (v9 = COP_IMPLICIT, v10 = COP_IMPLICIT, v6 = SHGetComparisonInfo(v14, 0LL, &v9, a3), v6 >= 0)
        && (v6 = SHGetComparisonInfo(v13, 0LL, &v10, a4), v6 >= 0)
        && (v9 != COP_GREATERTHANOREQUAL || v10 != COP_LESSTHAN) )
      {
        v6 = -2147467259;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  if ( v6 < 0 )
  {
LABEL_16:
    PropVariantClear(a3);
    PropVariantClear(a4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  return (unsigned int)v6;
}
