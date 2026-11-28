/*
 * XREFs of ??0future_error@std@@QEAA@W4future_errc@1@@Z @ 0x180173DA0
 * Callers:
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x180178A3C (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180059C64 (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

__int64 __fastcall std::future_error::future_error(__int64 a1, int a2)
{
  __int64 result; // rax

  std::logic_error::logic_error((std::logic_error *)a1, (const char *)&MultiByteStr);
  *(_QWORD *)a1 = &std::future_error::`vftable';
  *(_QWORD *)(a1 + 32) = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
  result = a1;
  *(_DWORD *)(a1 + 24) = a2;
  return result;
}
