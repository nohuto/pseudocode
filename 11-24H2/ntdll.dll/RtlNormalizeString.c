/*
 * XREFs of RtlNormalizeString
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     Normalization__GuessCharCountBySize
 *     Normalization__Normalize
 *     RtlpGetNormalization
 */

NTSTATUS RtlNormalizeString(
        ULONG NormForm,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  NTSTATUS v5; // ebx
  LONG v7; // edi
  __int64 v9; // rsi
  PLONG v10; // r14
  NTSTATUS result; // eax
  __int64 v12; // rdx
  char *v13; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  v13 = 0LL;
  v7 = SourceStringLength;
  if ( !SourceString )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = -1LL;
  if ( SourceStringLength < -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !NormForm )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = DestinationStringLength;
  if ( *DestinationStringLength < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpGetNormalization(NormForm, &v13);
  if ( result >= 0 )
  {
    v12 = *v10;
    *v10 = 0;
    if ( v7 == -1 )
    {
      do
      {
        ++v9;
      }
      while ( SourceString[v9] );
      v7 = v9 + 1;
    }
    if ( (int)v12 > 0 && DestinationString )
    {
      if ( DestinationString >= &SourceString[v7] || &DestinationString[v12] <= SourceString )
      {
        return Normalization__Normalize((__int64)v13, (unsigned __int16 *)SourceString, v7, DestinationString, v12, v10);
      }
    }
    else if ( v7 >= 0 )
    {
      *v10 = Normalization__GuessCharCountBySize((__int64)v13, v7);
      return v5;
    }
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
