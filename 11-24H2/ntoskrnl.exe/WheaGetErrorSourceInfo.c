/*
 * XREFs of WheaGetErrorSourceInfo
 * Callers:
 *     PopReadWheaBootErrorCount
 * Callees:
 *     ExAllocatePool2
 */

NTSTATUS WheaGetErrorSourceInfo(
        WHEA_ERROR_SOURCE_TYPE SourceType,
        PULONG ErrorCount,
        PERROR_SOURCE_INFO *SourceInfo,
        ULONG PoolTag)
{
  __int64 v4; // r11
  ULONG v5; // ebx
  _ERROR_SOURCE_INFO *Pool2; // r10
  unsigned int v10; // ebp
  ULONG v11; // edi
  NTSTATUS v12; // esi
  int v13; // ecx
  ULONG v14; // eax
  __int64 v15; // rdx
  unsigned int i; // r8d
  __int64 v17; // rcx
  NTSTATUS result; // eax

  v4 = qword_140EEF120;
  v5 = 0;
  *ErrorCount = 0;
  Pool2 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( dword_140EEF114 && (__int64 *)v4 != &qword_140EEF120 )
  {
    do
    {
      if ( v10 >= dword_140EEF114 )
      {
        break;
      }
      ++v10;
      v13 = *(_DWORD *)(v4 + 40);
      v14 = v11 + 1;
      v4 = *(_QWORD *)v4;
      if ( v13 != SourceType )
      {
        v14 = v11;
      }
      v11 = v14;
    }
    while ( (__int64 *)v4 != &qword_140EEF120 );
    if ( v11 )
    {
      Pool2 = (_ERROR_SOURCE_INFO *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v11, PoolTag);
      if ( Pool2 )
      {
        v15 = qword_140EEF120;
        for ( i = 0; (__int64 *)v15 != &qword_140EEF120 && i < dword_140EEF114 && v5 < v11; ++i )
        {
          if ( *(_DWORD *)(v15 + 40) == SourceType )
          {
            v17 = v5++;
            Pool2[v17].ErrorSourceId = *(_DWORD *)(v15 + 124);
            Pool2[v17].ErrorCount = *(_DWORD *)(v15 + 24);
          }
          v15 = *(_QWORD *)v15;
        }
      }
      else
      {
        v12 = STATUS_NO_MEMORY;
      }
    }
  }
  result = v12;
  *ErrorCount = v11;
  *SourceInfo = Pool2;
  return result;
}
