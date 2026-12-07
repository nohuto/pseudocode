/*
 * XREFs of wil::details::lambda_call__lambda_c02086f0dc5c1b9219cbf6fea3f7886e___::_lambda_call__lambda_c02086f0dc5c1b9219cbf6fea3f7886e___
 * Callers:
 *     _CAudioDeviceGraph::Initialize_::_1_::dtor$3
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_c02086f0dc5c1b9219cbf6fea3f7886e___::_lambda_call__lambda_c02086f0dc5c1b9219cbf6fea3f7886e___(
        _BYTE *a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD *)a1;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
    if ( v2 )
    {
      *(_QWORD *)(v1 + 144) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
