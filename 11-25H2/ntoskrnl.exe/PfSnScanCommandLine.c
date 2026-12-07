/*
 * XREFs of PfSnScanCommandLine
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnCalculateScenarioNameAndHash
 * Callees:
 *     PfSnCaptureParamBlockString
 *     PfSnGetUnsafeProcessParameters
 *     PfSnHashUnsafeUnicodeString
 *     PfSnParsePrefetchParam
 */

__int64 __fastcall PfSnScanCommandLine(_DWORD *a1, unsigned int *a2, int a3)
{
  int v3; // ebx
  struct _LIST_ENTRY *UnsafeProcessParameters; // rax
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v12[24]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+20h] BYREF

  *(_OWORD *)v12 = 0LL;
  v11 = 0LL;
  v3 = 0;
  v13 = 0;
  UnsafeProcessParameters = PfSnGetUnsafeProcessParameters();
  if ( !UnsafeProcessParameters )
  {
    return 3221225865LL;
  }
  result = PfSnCaptureParamBlockString((__int64)UnsafeProcessParameters, &UnsafeProcessParameters[7], (__int64)v12);
  if ( (int)result >= 0 )
  {
    v9 = PfSnParsePrefetchParam(v12, &v13);
    v10 = v13;
    if ( v9 < 0 )
    {
      v10 = 0;
    }
    if ( !a3 )
    {
      goto LABEL_6;
    }
    result = PfSnHashUnsafeUnicodeString(v12, &v11);
    if ( (int)result >= 0 )
    {
      v3 = v11;
LABEL_6:
      *a1 = v3;
      result = 0LL;
      *a2 = v10;
    }
  }
  return result;
}
