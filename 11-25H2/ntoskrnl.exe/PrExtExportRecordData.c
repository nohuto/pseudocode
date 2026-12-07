/*
 * XREFs of PrExtExportRecordData
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     GetMicrocodePatchData
 */

__int64 __fastcall PrExtExportRecordData(int *a1, unsigned __int64 a2, __int64 a3, void **a4)
{
  int v8; // r10d
  int v9; // r10d
  int v10; // r10d
  __int64 result; // rax
  int v12; // r10d
  int v13; // r10d
  int v14; // r10d

  if ( a1 )
  {
    v8 = *a1;
  }
  else
  {
    v8 = (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() != 0 ? 13 : 1;
  }
  if ( v8 > 6 )
  {
    v12 = v8 - 7;
    if ( !v12 )
    {
      return 3221226021LL;
    }
    v10 = v12 - 2;
    if ( !v10 )
    {
      return 3221226021LL;
    }
  }
  else
  {
    if ( v8 == 6 )
    {
      return 3221226021LL;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      return GetMicrocodePatchData((__int64)a1, a2, a3, a4);
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return GetMicrocodePatchData((__int64)a1, a2, a3, a4);
    }
  }
  v13 = v10 - 1;
  if ( !v13 )
  {
    return 3221226021LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    return 3221226021LL;
  }
  result = 3221225473LL;
  if ( v14 == 1 )
  {
    return 3221226021LL;
  }
  return result;
}
