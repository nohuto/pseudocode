/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x180180AB8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487_____lambda_bcbb7e4b6593598590769be8d81de487___ @ 0x18017ED08 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcbb7e4b65935.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int64 result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1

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
  LOBYTE(v2) = *(_BYTE *)(a2 + 72);
  v3 = *(_OWORD *)(a2 + 80);
  *(_BYTE *)(a1 + 64) = 0;
  v4 = *(_OWORD *)(a2 + 96);
  *(_BYTE *)(a1 + 72) = v2;
  LOBYTE(v2) = *(_BYTE *)(a2 + 73);
  *(_OWORD *)(a1 + 80) = v3;
  *(_BYTE *)(a1 + 73) = v2;
  v5 = *(_OWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 74) = *(_BYTE *)(a2 + 74);
  LOBYTE(v2) = *(_BYTE *)(a2 + 75);
  *(_OWORD *)(a1 + 96) = v4;
  *(_BYTE *)(a1 + 75) = v2;
  result = a1;
  v7 = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 112) = v5;
  v8 = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(a1 + 128) = v7;
  v9 = *(_OWORD *)(a2 + 160);
  *(_OWORD *)(a1 + 144) = v8;
  *(_QWORD *)&v8 = *(_QWORD *)(a2 + 176);
  *(_OWORD *)(a1 + 160) = v9;
  *(_QWORD *)(a1 + 176) = v8;
  return result;
}
