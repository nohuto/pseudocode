/*
 * XREFs of wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___ @ 0x1802D7E70
 * Callers:
 *     _PassThroughDropTarget::Drop_::_1_::dtor$2 @ 0x1805EEDFD (_PassThroughDropTarget--Drop_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 48LL))(**(_QWORD **)a1, 0LL);
  }
  return result;
}
