/*
 * XREFs of RtlpCopyLegacyContextArm
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyLegacyContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCopyLegacyContextArm(__int64 a1, PCONTEXT a2, int a3, PCONTEXT a4)
{
  DWORD64 *p_Dr1; // rcx
  __int64 v5; // r10
  DWORD64 *v6; // rax
  __int128 v7; // xmm1
  __int64 result; // rax

  LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
  if ( (a3 & 0x40000000) != 0 )
  {
    LODWORD(a2->P1Home) = LODWORD(a4->P1Home) ^ (a3 ^ LODWORD(a4->P1Home)) & 0x67FFFFFF;
  }
  if ( (a3 & 0x200001) == 0x200001 )
  {
    *(_DWORD *)&a2->SegGs = *(_DWORD *)&a4->SegGs;
    *(_DWORD *)&a2->SegCs = *(_DWORD *)&a4->SegCs;
    *(_DWORD *)&a2->SegEs = *(_DWORD *)&a4->SegEs;
    a2->EFlags = a4->EFlags;
  }
  if ( (a3 & 0x200002) == 0x200002 )
  {
    *(_OWORD *)((char *)&a2->P1Home + 4) = *(_OWORD *)((char *)&a4->P1Home + 4);
    *(_OWORD *)((char *)&a2->P3Home + 4) = *(_OWORD *)((char *)&a4->P3Home + 4);
    *(_OWORD *)((char *)&a2->P5Home + 4) = *(_OWORD *)((char *)&a4->P5Home + 4);
    a2->MxCsr = a4->MxCsr;
  }
  if ( (a3 & 0x200004) == 0x200004 )
  {
    p_Dr1 = &a4->Dr1;
    v5 = 2LL;
    LODWORD(a2->Dr0) = a4->Dr0;
    v6 = &a2->Dr1;
    do
    {
      *(_OWORD *)v6 = *(_OWORD *)p_Dr1;
      *((_OWORD *)v6 + 1) = *((_OWORD *)p_Dr1 + 1);
      *((_OWORD *)v6 + 2) = *((_OWORD *)p_Dr1 + 2);
      *((_OWORD *)v6 + 3) = *((_OWORD *)p_Dr1 + 3);
      *((_OWORD *)v6 + 4) = *((_OWORD *)p_Dr1 + 4);
      *((_OWORD *)v6 + 5) = *((_OWORD *)p_Dr1 + 5);
      *((_OWORD *)v6 + 6) = *((_OWORD *)p_Dr1 + 6);
      v6 += 16;
      v7 = *((_OWORD *)p_Dr1 + 7);
      p_Dr1 += 16;
      *((_OWORD *)v6 - 1) = v7;
      --v5;
    }
    while ( v5 );
  }
  result = 2097160LL;
  if ( (a3 & 0x200008) == 0x200008 )
  {
    a2->Legacy[3] = a4->Legacy[3];
    a2->Legacy[4] = a4->Legacy[4];
    a2->Legacy[5] = a4->Legacy[5];
    a2->Legacy[6] = a4->Legacy[6];
    LODWORD(a2->Legacy[7].Low) = a4->Legacy[7].Low;
    result = HIDWORD(a4->Legacy[7].Low);
    HIDWORD(a2->Legacy[7].Low) = result;
  }
  return result;
}
