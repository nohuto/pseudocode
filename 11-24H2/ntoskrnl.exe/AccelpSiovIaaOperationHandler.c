/*
 * XREFs of AccelpSiovIaaOperationHandler
 * Callers:
 *     AccelpSiovInternalOperationHandler
 * Callees:
 *     AccelpSiovCompressionDecompression
 *     AccelpSiovIaaQueryCompletionInformation
 *     AccelpSiovSetCompressionWorkspace
 *     IaaBuildDescriptorCommon
 *     IaaGetStatusFromCompletionRecord
 */

__int64 __fastcall AccelpSiovIaaOperationHandler(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // r10
  int v15; // r11d
  unsigned int v16; // r10d
  unsigned int v17; // ecx
  __int64 result; // rax
  __int64 v19; // r8
  __int64 v20; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)a1;
  v5 = 87;
  if ( !v4 )
  {
    *a2 = 64;
    a2[1] = 64;
    a2[2] = 64;
    goto LABEL_32;
  }
  v6 = v4 - 3;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      result = AccelpSiovIaaQueryCompletionInformation(
                 *(_QWORD *)(a1 + 24),
                 *(_QWORD *)(a1 + 32),
                 *(_DWORD *)(a1 + 48),
                 *(_DWORD *)(*(_QWORD *)a2 + 24LL),
                 *(_QWORD *)a2);
LABEL_26:
      if ( (int)result < 0 )
      {
        return result;
      }
      goto LABEL_32;
    }
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 != 1 )
            {
              return 3221225659LL;
            }
            v12 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 24LL);
            if ( !v12 )
            {
              return 3221225485LL;
            }
            v13 = *(_QWORD *)(a1 + 24);
            IaaBuildDescriptorCommon(
              67,
              (int *)v13,
              *(_QWORD *)(a1 + 32),
              *(int *)(a1 + 16) < 0,
              *(_DWORD *)(a1 + 16) & 0xFFFFF,
              (unsigned __int8)*(_QWORD *)(*(_QWORD *)(v2 + 16) + 192LL) >> 7,
              (*(_QWORD *)(*(_QWORD *)(v2 + 16) + 192LL) & 0x400LL) != 0);
            *(_WORD *)(v13 + 38) |= 0x11u;
            *(_QWORD *)(v13 + 24) = v12 + 13640;
            *(_QWORD *)(v13 + 16) = v14;
            *(_DWORD *)(v13 + 32) = v15;
            *(_DWORD *)(v13 + 48) = 1280;
            goto LABEL_32;
          }
          v16 = a2[2];
          if ( *(_DWORD *)(a1 + 60) == 6 )
          {
            v17 = 1631;
          }
          else
          {
            if ( *(_DWORD *)(a1 + 60) != 7 )
            {
              return 3221225485LL;
            }
            v17 = 5439;
          }
          if ( *(_DWORD *)(a1 + 64) != 1 || *(_DWORD *)(a1 + 68) != 1 )
          {
            v17 += 17600;
          }
          a2[2] = v17;
          if ( v16 < v17 )
          {
            return 3221225507LL;
          }
          if ( !*(_QWORD *)a2 )
          {
            return 3221225485LL;
          }
          result = AccelpSiovSetCompressionWorkspace(
                     *(unsigned int **)a2,
                     v17,
                     *(_OWORD **)(a1 + 48),
                     *(_DWORD *)(a1 + 56),
                     *(_DWORD *)(a1 + 60),
                     *(_DWORD *)(a1 + 64),
                     *(_DWORD *)(a1 + 68));
          goto LABEL_26;
        }
      }
      result = AccelpSiovCompressionDecompression(
                 (int *)a1,
                 *(int *)(a1 + 16) < 0,
                 *(_DWORD *)(a1 + 16) & 0xFFFFF,
                 (unsigned __int8)*(_QWORD *)(*(_QWORD *)(v2 + 16) + 192LL) >> 7,
                 (*(_QWORD *)(*(_QWORD *)(v2 + 16) + 192LL) & 0x400LL) != 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      v5 = 67 - (*(_DWORD *)a1 != 11);
    }
    else
    {
      IaaBuildDescriptorCommon(
        0,
        *(int **)(a1 + 24),
        *(_QWORD *)(a1 + 32),
        *(int *)(a1 + 16) < 0,
        *(_DWORD *)(a1 + 16) & 0xFFFFF,
        0,
        0);
      v5 = 0;
    }
LABEL_32:
    v19 = *(_QWORD *)(a1 + 40);
    v20 = *(_QWORD *)(a1 + 24);
    if ( v5 && v5 != 66 && v5 != 67 )
    {
      if ( v5 != 87 )
      {
        return 3221225659LL;
      }
      return 0LL;
    }
    if ( (v19 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      if ( (v19 & 1) != 0 )
      {
        if ( !v5 )
        {
          return 3221225659LL;
        }
        *(_BYTE *)(v20 + 4) &= ~2u;
      }
      if ( (v19 & 2) != 0 )
      {
        if ( !v5 )
        {
          return 3221225659LL;
        }
        *(_BYTE *)(v20 + 5) &= ~1u;
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  result = IaaGetStatusFromCompletionRecord(*(_BYTE **)(a1 + 32));
  if ( (int)result >= 0 && (_DWORD)result != 259 )
  {
    goto LABEL_32;
  }
  return result;
}
