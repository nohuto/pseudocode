/*
 * XREFs of ??R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z @ 0x1803524B0
 * Callers:
 *     ??R_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@QEBAJXZ @ 0x180352238 (--R_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@QEBAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edi
  __int64 result; // rax

  v5 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 32LL)
                                                                              + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 32LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = v5 + ***(_DWORD ***)(a1 + 24);
  return result;
}
