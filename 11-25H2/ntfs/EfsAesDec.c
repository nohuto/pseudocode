/*
 * XREFs of EfsAesDec @ 0x140035270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsAesDec(__int64 a1, UCHAR *a2, __int128 *a3, __int64 a4, ULONG cbInput)
{
  __int128 v5; // xmm0
  void *v6; // rcx
  ULONG cbIV; // eax
  UCHAR v9[24]; // [rsp+50h] [rbp-18h] BYREF
  ULONG v10; // [rsp+80h] [rbp+18h] BYREF

  v5 = *a3;
  v6 = *(void **)(a4 + 88);
  v10 = 0;
  cbIV = *(_DWORD *)(a4 + 96);
  *(_OWORD *)v9 = v5;
  return BCryptDecrypt(v6, a2, cbInput, 0LL, v9, cbIV, a2, cbInput, &v10, 0);
}
