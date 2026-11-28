/*
 * XREFs of NtfsTelemetrySortFileLevelTrimFailureStatusTable @ 0x1400BCD50
 * Callers:
 *     NtfsTelemetryFileLevelTrim @ 0x1400FF2E8 (NtfsTelemetryFileLevelTrim.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsTelemetrySortFileLevelTrimFailureStatusTable(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // r8d
  _DWORD *result; // rax
  unsigned int v6; // edx
  __int64 v7; // rsi
  int *v8; // r11
  _QWORD *v9; // r9
  __int64 v10; // rbp
  _DWORD **v11; // r10
  int *v12; // rbx
  _DWORD *v13; // r14
  int v14; // ecx

  v4 = 0;
  result = a1;
  do
  {
    if ( !*result )
      break;
    ++v4;
    ++result;
  }
  while ( v4 < 0xC );
  if ( v4 )
  {
    result = (_DWORD *)(v4 - 1);
    if ( v4 != 1 )
    {
      v6 = 1;
      v7 = (unsigned int)result;
      v8 = a1;
      v9 = a2;
      do
      {
        if ( v6 < v4 )
        {
          result = (_DWORD *)v6;
          v10 = v4 - v6;
          v11 = (_DWORD **)&a2[v6];
          v12 = &a1[v6];
          do
          {
            v13 = (_DWORD *)*v9;
            if ( (unsigned __int64)*v11 > *v9 )
            {
              v14 = *v8;
              *v8 = *v12;
              result = *v11;
              *v9 = *v11;
              *v12 = v14;
              *v11 = v13;
            }
            ++v12;
            ++v11;
            --v10;
          }
          while ( v10 );
        }
        ++v6;
        ++v9;
        ++v8;
        --v7;
      }
      while ( v7 );
    }
  }
  return result;
}
