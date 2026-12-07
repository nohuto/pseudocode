/*
 * XREFs of EfsXtsAesEnc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsXtsAesEnc(__int64 a1, UCHAR *a2, UCHAR *a3, _QWORD *a4, __int64 a5, ULONG cbInput)
{
  __int64 v6; // rcx
  void *v7; // rcx
  UCHAR v9[24]; // [rsp+50h] [rbp-18h] BYREF

  v6 = a5;
  LODWORD(a5) = 0;
  if ( *(_DWORD *)(v6 + 80) == 3 )
  {
    ExRaiseStatus(STATUS_NOT_SUPPORTED);
  }
  v7 = *(void **)(v6 + 88);
  *(_QWORD *)v9 = *a4;
  return BCryptEncrypt(v7, a2, cbInput, 0LL, v9, 8u, a3, cbInput, (ULONG *)&a5, 0);
}
