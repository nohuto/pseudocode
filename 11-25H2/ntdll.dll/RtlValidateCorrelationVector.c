/*
 * XREFs of RtlValidateCorrelationVector
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorEndPosition
 *     RtlpGetLastContiguosBase64Position
 *     strncmp
 */

DWORD RtlValidateCorrelationVector(PCORRELATION_VECTOR Vector)
{
  _BYTE *v2; // rcx
  int LastContiguosBase64Position; // esi
  int CorrelationVectorEndPosition; // eax
  bool v5; // zf
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rbp
  int v9; // ecx
  __int64 v10; // r8
  CHAR *v12; // rdx

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(v2);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v5 = LastContiguosBase64Position == 15;
  }
  else
  {
    if ( Vector->Version != 2 )
    {
      goto LABEL_8;
    }
    v5 = LastContiguosBase64Position == 21;
  }
  if ( !v5 )
  {
    return -1073741811;
  }
LABEL_8:
  v6 = LastContiguosBase64Position + 1;
  v7 = v6;
  if ( Vector->Vector[v6] != 46 )
  {
    return -1073741811;
  }
  v8 = CorrelationVectorEndPosition;
  while ( v7 < v8 )
  {
    if ( Vector->Vector[v7] == 46 )
    {
      ++v6;
      ++v7;
      v9 = 0;
      v10 = v6;
      if ( v7 < v8 )
      {
        v12 = &Vector->Vector[v7];
        do
        {
          if ( (unsigned __int8)(*v12 - 48) > 9u )
          {
            break;
          }
          ++v6;
          ++v7;
          ++v12;
          ++v9;
        }
        while ( v7 < v8 );
        if ( v9 && v9 <= 10 && (v9 != 10 || strncmp(&Vector->Vector[v10], "2147483647", 0xAuLL) <= 0) )
        {
          continue;
        }
      }
    }
    return -1073741811;
  }
  return 0;
}
