/*
 * XREFs of ?_Change_array@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@_K1@Z @ 0x1800ABB34
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z @ 0x1800AB948 (--$_Emplace_reallocate@AEBV-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@-$vector@.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rbx
  __int64 *v9; // rsi
  __int64 *v10; // rcx
  const struct std::nothrow_t *v11; // rdx
  __int64 result; // rax
  __int64 *v13; // r8
  char *v14; // rcx

  v4 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(__int64 **)(a1 + 8);
    while ( v4 != v9 )
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4++);
    v10 = *(__int64 **)a1;
    v11 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v11 >= 0x1000 )
    {
      v13 = (__int64 *)*(v10 - 1);
      v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
      v14 = (char *)((char *)v10 - (char *)v13);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v11);
        __debugbreak();
        JUMPOUT(0x1800ABBE7LL);
      }
      v10 = v13;
    }
    operator delete(v10, v11);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
