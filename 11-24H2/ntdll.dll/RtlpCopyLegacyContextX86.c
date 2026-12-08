/*
 * XREFs of RtlpCopyLegacyContextX86
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyLegacyContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCopyLegacyContextX86(__int64 a1, __int64 a2, int a3, PCONTEXT a4)
{
  __int64 result; // rax
  __int128 *v5; // rdx
  __int128 *v6; // r9
  __int128 v7; // xmm0

  *(_DWORD *)a2 = a3 & 0x67FFFFFF;
  if ( (a3 & 0x40000000) != 0 )
  {
    *(_DWORD *)a2 = LODWORD(a4->P1Home) ^ (a3 ^ LODWORD(a4->P1Home)) & 0x67FFFFFF;
  }
  if ( (a3 & 0x10001) == 0x10001 )
  {
    *(_DWORD *)(a2 + 180) = HIDWORD(a4->Rdi);
    *(_QWORD *)(a2 + 184) = a4->R8;
    *(_QWORD *)(a2 + 192) = a4->R9;
    *(_DWORD *)(a2 + 200) = a4->R10;
  }
  if ( (a3 & 0x10002) == 0x10002 )
  {
    *(_DWORD *)(a2 + 156) = HIDWORD(a4->Rsp);
    *(_QWORD *)(a2 + 160) = a4->Rbp;
    *(_QWORD *)(a2 + 168) = a4->Rsi;
    *(_DWORD *)(a2 + 176) = a4->Rdi;
  }
  if ( (a3 & 0x10004) == 0x10004 )
  {
    *(_DWORD *)(a2 + 140) = HIDWORD(a4->Rdx);
    *(_QWORD *)(a2 + 144) = a4->Rbx;
    *(_DWORD *)(a2 + 152) = a4->Rsp;
  }
  if ( (a3 & 0x10008) == 0x10008 )
  {
    *(_OWORD *)(a2 + 28) = *(_OWORD *)((char *)&a4->P4Home + 4);
    *(_OWORD *)(a2 + 44) = *(_OWORD *)((char *)&a4->P6Home + 4);
    *(_OWORD *)(a2 + 60) = *(_OWORD *)&a4->SegEs;
    *(_OWORD *)(a2 + 76) = *(_OWORD *)((char *)&a4->Dr0 + 4);
    *(_OWORD *)(a2 + 92) = *(_OWORD *)((char *)&a4->Dr2 + 4);
    *(_OWORD *)(a2 + 108) = *(_OWORD *)((char *)&a4->Dr6 + 4);
    *(_OWORD *)(a2 + 124) = *(_OWORD *)((char *)&a4->Rax + 4);
  }
  result = a3 & 0x10010;
  if ( (_DWORD)result == 65552 )
  {
    *(_DWORD *)(a2 + 4) = HIDWORD(a4->P1Home);
    *(_QWORD *)(a2 + 8) = a4->P2Home;
    *(_QWORD *)(a2 + 16) = a4->P3Home;
    result = LODWORD(a4->P4Home);
    *(_DWORD *)(a2 + 24) = result;
  }
  if ( (a3 & 0x10020) == 0x10020 )
  {
    v5 = (__int128 *)(a2 + 204);
    result = 2LL;
    v6 = (__int128 *)((char *)&a4->R10 + 4);
    do
    {
      v5 += 8;
      v7 = *v6;
      v6 += 8;
      *(v5 - 8) = v7;
      *(v5 - 7) = *(v6 - 7);
      *(v5 - 6) = *(v6 - 6);
      *(v5 - 5) = *(v6 - 5);
      *(v5 - 4) = *(v6 - 4);
      *(v5 - 3) = *(v6 - 3);
      *(v5 - 2) = *(v6 - 2);
      *(v5 - 1) = *(v6 - 1);
      --result;
    }
    while ( result );
    *v5 = *v6;
    v5[1] = v6[1];
  }
  return result;
}
