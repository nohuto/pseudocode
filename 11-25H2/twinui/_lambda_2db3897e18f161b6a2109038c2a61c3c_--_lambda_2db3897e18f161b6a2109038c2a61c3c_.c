/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c_ @ 0x18017F9B8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c_____lambda_2db3897e18f161b6a2109038c2a61c3c___ @ 0x18017DCD0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2db3897e18f16.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  _QWORD *v4; // r8

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a2 + 32) = 1;
  v3 = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = v3;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_BYTE *)(a2 + 64) = 1;
  if ( a1 + 72 != a2 + 72 )
  {
    *(_QWORD *)(a1 + 72) = *v2;
    *v2 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  v4 = (_QWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( a1 + 96 != a2 + 96 )
  {
    *(_QWORD *)(a1 + 96) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  return a1;
}
