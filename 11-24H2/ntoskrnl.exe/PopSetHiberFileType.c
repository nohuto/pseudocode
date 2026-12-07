/*
 * XREFs of PopSetHiberFileType
 * Callers:
 *     NtPowerInformation
 *     PopSetHiberFileSize
 * Callees:
 *     PopCalculateHiberFileSize
 *     PopDiagTraceSetHiberFileFailurePoint
 *     PopSetHiberPersistedRegValue
 *     PopValidateHiberFileSize
 */

__int64 __fastcall PopSetHiberFileType(int a1, __int64 *a2, int *a3)
{
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rbp
  int v8; // edi
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v10[0] = 0LL;
  v11 = 0;
  v5 = 1;
  if ( ((unsigned int)PopHiberFileSizePercent < 0x28 || a1 == 2) && (unsigned int)(a1 - 1) <= 1 )
  {
    v6 = PopHiberFileType;
    PopHiberFileType = a1;
    PopCalculateHiberFileSize(v10, 0LL);
    v7 = v10[0];
    v8 = PopValidateHiberFileSize(v10[0], 0LL, 0LL, &v11);
    if ( v8 >= 0 )
    {
      v8 = PopSetHiberPersistedRegValue(2, PopHiberFileType, &v11);
      if ( v8 >= 0 )
      {
        PopHiberFileTypeReg = PopHiberFileType;
        if ( a2 )
        {
          *a2 = v7;
        }
        return (unsigned int)v8;
      }
    }
    PopHiberFileType = v6;
    v5 = v11;
  }
  else
  {
    v8 = -1073741811;
  }
  if ( a2 )
  {
    PopDiagTraceSetHiberFileFailurePoint(v8, v5);
  }
  if ( a3 )
  {
    *a3 = v5;
  }
  return (unsigned int)v8;
}
