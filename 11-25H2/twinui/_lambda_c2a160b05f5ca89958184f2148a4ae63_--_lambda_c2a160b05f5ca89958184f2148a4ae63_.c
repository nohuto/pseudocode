/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63_ @ 0x180180308
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63_____lambda_c2a160b05f5ca89958184f2148a4ae63___ @ 0x18017E4F4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c2a160b05f5ca.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  int v4; // eax
  _QWORD *v5; // rdx

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 32) = 1;
  v3 = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v3;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 72) = 1;
  if ( a1 + 80 != a2 + 80 )
  {
    *(_QWORD *)(a1 + 80) = *v2;
    *v2 = 0LL;
  }
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_BYTE *)(a2 + 112) = 1;
  v4 = *(_DWORD *)(a2 + 120);
  v5 = (_QWORD *)(a2 + 128);
  *(_BYTE *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 120) = v4;
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( (_QWORD *)(a1 + 128) != v5 )
  {
    *(_QWORD *)(a1 + 128) = *v5;
    *v5 = 0LL;
  }
  return a1;
}
