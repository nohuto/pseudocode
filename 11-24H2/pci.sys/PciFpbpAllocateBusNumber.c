/*
 * XREFs of PciFpbpAllocateBusNumber
 * Callers:
 *     PciFpbpRequestBusNumbers
 * Callees:
 *     PciFpbpChangeBusNumberRange
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 *     PciFpbResourceDescriptorMaximumIndex
 */

__int64 __fastcall PciFpbpAllocateBusNumber(
        _DWORD *a1,
        unsigned int *a2,
        char a3,
        unsigned int a4,
        unsigned int *a5,
        char a6)
{
  char v6; // di
  RTL_BITMAP *v7; // r14
  unsigned __int64 v12; // rax
  unsigned int NextConsecutiveRange; // eax
  unsigned int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (RTL_BITMAP *)(a1 + 8);
  if ( a6 )
  {
    v12 = PciFpbResourceDescriptorMaximumIndex(a1 + 8);
  }
  else
  {
    v12 = 0LL;
  }
  v19 = v12;
  if ( a2 )
  {
    v12 = *a2;
    v19 = v12;
  }
  NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v7, v12, &v19, v6);
  v14 = NextConsecutiveRange;
  if ( !NextConsecutiveRange || a3 && NextConsecutiveRange < a4 )
  {
    return 3221225473LL;
  }
  while ( 1 )
  {
    v15 = v19;
    if ( v14 < a4 )
    {
      if ( !v6 )
      {
        goto LABEL_20;
      }
    }
    else
    {
      if ( !a3 )
      {
        goto LABEL_23;
      }
      v16 = *a2;
      if ( !v6 )
      {
        if ( v19 == v16 )
        {
          goto LABEL_25;
        }
LABEL_20:
        v17 = v14 + v19;
        goto LABEL_17;
      }
      if ( v19 + v14 - 1LL == v16 )
      {
        goto LABEL_24;
      }
    }
    if ( !v19 )
    {
      break;
    }
    v17 = v19 - 1;
LABEL_17:
    v19 = v17;
    v14 = PciFpbResourceDescriptorFindNextConsecutiveRange(v7, v17, &v19, v6);
    if ( !v14 )
    {
      v15 = v19;
      goto LABEL_22;
    }
  }
  v14 = 0;
LABEL_22:
  if ( a4 )
  {
    return 3221225473LL;
  }
LABEL_23:
  if ( !v6 )
  {
    goto LABEL_25;
  }
LABEL_24:
  v15 += v14 - a4;
LABEL_25:
  if ( a5 )
  {
    *a5 = v15;
  }
  return PciFpbpChangeBusNumberRange(a1, v15, v15 + a4 - 1, 0);
}
