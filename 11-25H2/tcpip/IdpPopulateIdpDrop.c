/*
 * XREFs of IdpPopulateIdpDrop @ 0x140282278
 * Callers:
 *     IdpFireDiagEvent @ 0x140282148 (IdpFireDiagEvent.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x140111540 (WfpErrorToNtStatus.c)
 */

__int64 __fastcall IdpPopulateIdpDrop(unsigned __int16 *a1, unsigned __int16 a2, unsigned int a3, _DWORD *a4)
{
  _OWORD *v4; // rcx
  int v5; // ecx
  __int64 result; // rax
  __int64 v7; // r9
  int v8; // edx

  if ( !a1 )
  {
    *a4 = 1;
    goto LABEL_12;
  }
  switch ( *a1 | (a2 << 16) )
  {
    case 8:
      *a4 = 0;
      a4[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      v5 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      goto LABEL_10;
    case 10:
      *a4 = 1;
      *(_OWORD *)(a4 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      v4 = *(_OWORD **)(*((_QWORD *)a1 + 1) + 8LL);
      goto LABEL_6;
    case 65544:
      *a4 = 0;
      a4[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      v5 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
LABEL_10:
      a4[5] = v5;
      goto LABEL_12;
  }
  *a4 = 1;
  *(_OWORD *)(a4 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
  v4 = *(_OWORD **)(*((_QWORD *)a1 + 1) + 24LL);
LABEL_6:
  *(_OWORD *)(a4 + 5) = *v4;
LABEL_12:
  result = WfpErrorToNtStatus(a3);
  *(_DWORD *)(v7 + 36) = result;
  *(_DWORD *)(v7 + 40) = v8;
  return result;
}
