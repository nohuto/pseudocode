/*
 * XREFs of PcipCtrlQueryDeviceResources @ 0x1400266E4
 * Callers:
 *     PciCtrlQueryDeviceResources @ 0x14002612C (PciCtrlQueryDeviceResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PcipCtrlQueryDeviceResources(ULONGLONG a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  _BYTE *v3; // r14
  ULONGLONG v5; // rbp
  unsigned int v6; // esi
  unsigned int v7; // edi
  __int64 result; // rax
  ULONGLONG v9; // rdx
  ULONGLONG Start; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (_BYTE *)(a1 + 240);
  Start = 0LL;
  v5 = a1;
  v6 = 0;
  v7 = *(_BYTE *)(a1 + 52) != 0 ? 2 : 6;
  do
  {
    LOBYTE(a1) = *v3;
    result = (unsigned int)(a1 - 1);
    if ( ((*v3 - 1) & 0xF9) == 0 && (_BYTE)a1 != 5 )
    {
      v9 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(v5 + 20 * (v6 + 12LL)), &Start);
      a1 = Start;
      if ( *v3 == 1 )
      {
        a1 = Start | 1;
        Start |= 1uLL;
      }
      result = v2++;
      *(_QWORD *)&a2[2 * result + 2] = a1;
      *(_QWORD *)&a2[2 * result + 14] = v9;
    }
    ++v6;
    v3 += 20;
  }
  while ( v6 < v7 );
  *a2 = v2;
  return result;
}
