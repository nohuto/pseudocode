/*
 * XREFs of ?deallocate@?$allocator@_W@std@@QEAAXQEA_W_K@Z @ 0x1800C96A0
 * Callers:
 *     _std::vector_wchar_t_std::allocator_wchar_t___::_Reallocate_0__::_1_::catch$0 @ 0x18037CDAB (_std--vector_wchar_t_std--allocator_wchar_t___--_Reallocate_0__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<wchar_t>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  const struct std::nothrow_t *v4; // rdx
  _BYTE *v5; // rcx
  const struct std::nothrow_t *v6; // rdx

  v4 = (const struct std::nothrow_t *)(2 * a3);
  if ( (unsigned __int64)(2 * a3) >= 0x1000 )
  {
    v5 = (_BYTE *)*((_QWORD *)a2 - 1);
    v6 = (const struct std::nothrow_t *)((char *)v4 + 39);
    if ( (unsigned __int64)(a2 - v5 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v6);
      __debugbreak();
      JUMPOUT(0x1800C96EELL);
    }
    operator delete(v5, v6);
  }
  else
  {
    operator delete(a2, v4);
  }
}
