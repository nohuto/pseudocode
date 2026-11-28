/*
 * XREFs of ZippCdeGetOffsetToData @ 0x180363E84
 * Callers:
 *     ZipCdeExtract @ 0x1803636CC (ZipCdeExtract.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZippCdeGetOffsetToLfh @ 0x180363F3C (ZippCdeGetOffsetToLfh.c)
 *     ZippCdeReadLfh @ 0x1803642DC (ZippCdeReadLfh.c)
 */

__int64 __fastcall ZippCdeGetOffsetToData(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // rcx
  unsigned __int64 OffsetToLfh; // rdi
  int Lfh; // eax
  int v9; // edx
  int v10; // r10d
  unsigned int v11; // r10d

  v4 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v10 = -2147024809;
    goto LABEL_11;
  }
  OffsetToLfh = ZippCdeGetOffsetToLfh();
  if ( *(_DWORD *)(v6 + 120) != 67324752 )
  {
    Lfh = ZippCdeReadLfh(*(_QWORD *)v6, v5, OffsetToLfh, *(_QWORD *)(v6 + 176), v6 + 120);
    if ( Lfh < 0 )
    {
      v9 = Lfh;
LABEL_12:
      LogErrorFxn(a1, v9);
      return v11;
    }
  }
  a1 = *(unsigned __int16 *)(v4 + 154);
  if ( ~(a1 + (unsigned __int64)*(unsigned __int16 *)(v4 + 152) + 30) < OffsetToLfh )
  {
    v10 = -2147024883;
LABEL_11:
    v9 = v10;
    goto LABEL_12;
  }
  v11 = 0;
  *a3 = a1 + *(unsigned __int16 *)(v4 + 152) + 30LL + OffsetToLfh;
  return v11;
}
