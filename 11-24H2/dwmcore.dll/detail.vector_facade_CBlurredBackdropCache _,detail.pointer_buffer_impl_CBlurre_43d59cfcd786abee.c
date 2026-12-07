/*
 * XREFs of ?clear_region@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@QEAA@XZ
 *     ?erase@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCBlurredBackdropCache@@@2@V?$basic_iterator@QEAVCBlurredBackdropCache@@@2@@Z
 * Callees:
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@QEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::clear_region(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbp
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a2 + a3;
  v7 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::size(a1);
  if ( v6 > v7 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  result = detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1);
  if ( v6 != v7 )
  {
    if ( a2 && (!result || a2 < 0 || v7 < a2) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    result = std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
               (__int64)v11,
               (const void *)(result + 8 * v6),
               result + 8 * v7,
               &v10,
               result,
               v7,
               a2);
  }
  if ( a3 )
  {
    result = *(_DWORD *)a1 & 3;
    if ( (*(_DWORD *)a1 & 3) == 0 )
    {
      goto LABEL_18;
    }
    v9 = result - 1;
    if ( !v9 )
    {
      result = detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1);
      *(_QWORD *)(result - 16) -= a3;
      return result;
    }
    result = v9 - 1;
    if ( result )
    {
      if ( result != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      if ( a3 != -1 )
      {
LABEL_18:
        *a1 = 2LL;
      }
    }
  }
  return result;
}
