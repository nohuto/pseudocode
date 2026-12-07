/*
 * XREFs of _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 * Callers:
 *     CleanupKeyboardLayouts
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     _HMPheFromObject
 *     DestroyKL
 *     HMMarkObjectDestroy
 *     HMUnlockObject
 */

__int64 __fastcall lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = *(_QWORD **)(a2 + 16);
  if ( (_QWORD *)v3[2] != v3 )
  {
    do
    {
      v5 = (_QWORD *)v3[2];
      DestroyKL(v3, a2, a3);
      v3 = v5;
    }
    while ( (_QWORD *)v5[2] != v5 );
  }
  if ( (*(_BYTE *)(HMPheFromObject((int *)a2, a2, a3) + 25) & 1) == 0 )
  {
    HMMarkObjectDestroy((int *)a2, v6);
  }
  HYDRA_HINT(0x8000LL, v6);
  result = HMUnlockObject(a2, v7, v8);
  if ( result )
  {
    return DestroyKL(v3, v10, v11);
  }
  return result;
}
