/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x1801801B8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4_____lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x18017E5D0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2523032462d1e.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rdx

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 32) = 1;
  v2 = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = v2;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_BYTE *)(a2 + 64) = 1;
  v3 = *(_QWORD *)(a2 + 80);
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = v3;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_BYTE *)(a2 + 96) = 1;
  v4 = *(_QWORD *)(a2 + 104);
  v5 = (_QWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = v4;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (_QWORD *)(a1 + 112) != v5 )
  {
    *(_QWORD *)(a1 + 112) = *v5;
    *v5 = 0LL;
  }
  return a1;
}
