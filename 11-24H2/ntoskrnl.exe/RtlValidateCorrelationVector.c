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
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v4; // rdx
  int LastContiguosBase64Position; // esi
  __int64 v6; // rdx
  int CorrelationVectorEndPosition; // eax
  bool v8; // zf
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rbp
  int v12; // ecx
  __int64 v13; // r8
  CHAR *v14; // rdx

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector, v1, v2) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(Vector, v4);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector, v6);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v8 = LastContiguosBase64Position == 15;
  }
  else
  {
    if ( Vector->Version != 2 )
    {
      goto LABEL_9;
    }
    v8 = LastContiguosBase64Position == 21;
  }
  if ( !v8 )
  {
    return -1073741811;
  }
LABEL_9:
  v9 = LastContiguosBase64Position + 1;
  v10 = v9;
  if ( Vector->Vector[v9] != 46 )
  {
    return -1073741811;
  }
  v11 = CorrelationVectorEndPosition;
  while ( v10 < v11 )
  {
    if ( Vector->Vector[v10] == 46 )
    {
      ++v9;
      ++v10;
      v12 = 0;
      v13 = v9;
      if ( v10 < v11 )
      {
        v14 = &Vector->Vector[v10];
        do
        {
          if ( (unsigned __int8)(*v14 - 48) > 9u )
          {
            break;
          }
          ++v9;
          ++v10;
          ++v14;
          ++v12;
        }
        while ( v10 < v11 );
        if ( v12 && v12 <= 10 && (v12 != 10 || strncmp(&Vector->Vector[v13], "2147483647", 0xAuLL) <= 0) )
        {
          continue;
        }
      }
    }
    return -1073741811;
  }
  return 0;
}
