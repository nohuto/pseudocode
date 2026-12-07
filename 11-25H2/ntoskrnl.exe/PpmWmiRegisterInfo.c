/*
 * XREFs of PpmWmiRegisterInfo
 * Callers:
 *     PpmWmiDispatch
 * Callees:
 *     memset_0
 *     RtlStringCbPrintfW
 */

NTSTATUS __fastcall PpmWmiRegisterInfo(int a1, __int64 a2, unsigned int a3, _DWORD *a4, int *a5)
{
  int v5; // ebx
  NTSTATUS result; // eax
  __int64 v10; // r8
  int *v11; // rdx
  _DWORD *v12; // rcx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-18h]

  v5 = 332;
  if ( a3 >= 0x14C )
  {
    memset_0(a4, 0, 0x14CuLL);
    v10 = 8LL;
    v11 = &dword_14000B56C;
    a4[4] = 8;
    v12 = a4 + 11;
    do
    {
      *(_OWORD *)(v12 - 5) = *(_OWORD *)*(_QWORD *)(v11 - 3);
      v13 = *v11;
      v11 += 4;
      *(v12 - 1) = v13;
      *v12 = *(v11 - 5);
      v12[1] = 280;
      v12 += 8;
      --v10;
    }
    while ( v10 );
    *a4 = 332;
    *((_WORD *)a4 + 140) = 50;
    v14 = a1;
    result = RtlStringCbPrintfW((NTSTRSAFE_PWSTR)a4 + 141, a3 - 282, L"%s%d", L"PPM_Processor_", v14);
    if ( result >= 0 )
    {
      result = 0;
    }
  }
  else
  {
    if ( a3 >= 4 )
    {
      *a4 = 332;
      v5 = 4;
    }
    result = STATUS_BUFFER_TOO_SMALL;
  }
  *a5 = v5;
  return result;
}
