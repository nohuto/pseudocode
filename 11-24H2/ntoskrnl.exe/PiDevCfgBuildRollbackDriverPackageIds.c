/*
 * XREFs of PiDevCfgBuildRollbackDriverPackageIds
 * Callers:
 *     PiDevCfgConfigureDevice
 * Callees:
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgGetDriverPackageId
 *     RtlFreeAnsiString
 */

__int64 __fastcall PiDevCfgBuildRollbackDriverPackageIds(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        UNICODE_STRING *a3)
{
  int DriverPackageId; // edi
  __int64 v6; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING v9; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  DriverPackageId = PiDevCfgGetDriverPackageId(a1, (__int64)&UnicodeString);
  if ( DriverPackageId >= 0 )
  {
    DriverPackageId = PiDevCfgAppendMultiSz(&v9, (const void **)&UnicodeString, 0LL, 0);
    if ( DriverPackageId >= 0 )
    {
      if ( a2 )
      {
        while ( *a2 )
        {
          RtlFreeAnsiString(&UnicodeString);
          DriverPackageId = PiDevCfgGetDriverPackageId(a2, (__int64)&UnicodeString);
          if ( DriverPackageId < 0 )
          {
            goto LABEL_12;
          }
          DriverPackageId = PiDevCfgAppendMultiSz(&v9, (const void **)&UnicodeString, 0LL, 0);
          if ( DriverPackageId < 0 )
          {
            goto LABEL_12;
          }
          v6 = -1LL;
          do
          {
            ++v6;
          }
          while ( a2[v6] );
          a2 += v6 + 1;
        }
      }
      *a3 = v9;
      v9 = 0LL;
    }
  }
LABEL_12:
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v9);
  return (unsigned int)DriverPackageId;
}
