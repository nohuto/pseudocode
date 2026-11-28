/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2_ @ 0x180353098
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2_____lambda_715ed22b9b510a2264f503cf468573e2___ @ 0x180352EAC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_715ed22b9b510.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rdx

  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 24) = 1;
  v2 = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = v2;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_BYTE *)(a2 + 56) = 1;
  v3 = *(_QWORD *)(a2 + 72);
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_BYTE *)(a2 + 88) = 1;
  LODWORD(v3) = *(_DWORD *)(a2 + 96);
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = v3;
  LOBYTE(v3) = *(_BYTE *)(a2 + 100);
  v4 = (_QWORD *)(a2 + 104);
  *(_BYTE *)(a1 + 100) = v3;
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (_QWORD *)(a1 + 104) != v4 )
  {
    *(_QWORD *)(a1 + 104) = *v4;
    *v4 = 0LL;
  }
  return a1;
}
