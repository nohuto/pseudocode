/*
 * XREFs of HalpAllocateAdapterCallbackV3
 * Callers:
 *     HalpBuildScatterGatherList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalMapTransferEx
 */

__int64 __fastcall HalpAllocateAdapterCallbackV3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG v5; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r9
  ULONG v13; // [rsp+90h] [rbp+18h] BYREF

  v5 = *(_DWORD *)(a4 + 40);
  v7 = *(_QWORD *)(a4 + 8);
  v8 = *(_QWORD *)(a4 + 160);
  v9 = *(_QWORD *)(a4 + 120);
  v10 = *(_QWORD *)(a4 + 144);
  *(_QWORD *)(a4 + 24) = a3;
  v11 = *(_QWORD *)(a4 + 32);
  v13 = v5;
  HalMapTransferEx(
    v10,
    v7,
    a3,
    v11 - *(unsigned int *)(v7 + 44) - *(_QWORD *)(v7 + 32),
    0,
    &v13,
    *(_BYTE *)(a4 + 152),
    (_DWORD *)v8,
    *(_DWORD *)(a4 + 156),
    0LL,
    0LL);
  *(_QWORD *)(v8 + 8) = a4;
  if ( v9 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  return 3LL;
}
