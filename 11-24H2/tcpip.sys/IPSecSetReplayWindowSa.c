/*
 * XREFs of IPSecSetReplayWindowSa
 * Callers:
 *     IPSecCheckReplayPostAuth
 * Callees:
 *     IPsecInsertNewSeqRange
 *     IPsecOptionalMergeSeqRangeWithNextRange
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  __int64 inserted; // rbx
  __int64 *v5; // r10
  unsigned int v6; // r8d
  __int64 *v7; // rax
  unsigned int v8; // r11d
  unsigned int v9; // edx
  int v10; // ecx

  inserted = 0LL;
  if ( *(_DWORD *)(a2 + 168) )
  {
    v5 = *(__int64 **)(a2 + 512);
    v6 = 0;
    v7 = (__int64 *)*v5;
    v8 = *((_DWORD *)v5 + 2);
    while ( 1 )
    {
      if ( v6 >= v8 )
      {
LABEL_13:
        inserted = IPsecInsertNewSeqRange(*(__int64 ***)(a2 + 512), v5, a1);
        goto LABEL_10;
      }
      v9 = *((_DWORD *)v7 + 2);
      if ( a1 == v9 - 1 )
      {
        break;
      }
      v10 = *((_DWORD *)v7 + 3) + 1;
      if ( a1 == v10 )
      {
        *((_DWORD *)v7 + 3) = v10;
        if ( *v7 )
        {
          IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 512), v7);
        }
        goto LABEL_10;
      }
      if ( a1 < v9 )
      {
        goto LABEL_13;
      }
      v5 = v7;
      ++v6;
      v7 = (__int64 *)*v7;
    }
    *((_DWORD *)v7 + 2) = v9 - 1;
    if ( v6 )
    {
      IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 512), v5);
    }
LABEL_10:
    if ( inserted )
    {
      WfpReportErrorIPSec(inserted, "IPSecSetReplayWindowSa", 3120LL);
    }
  }
  return inserted;
}
