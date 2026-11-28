/*
 * XREFs of SetFileTimeStamp @ 0x1802EFA9C
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802EF36C (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     GetCurrentTimeStamp @ 0x1802EF6F8 (GetCurrentTimeStamp.c)
 *     ConvertDosTimeToFileTime @ 0x1802F0168 (ConvertDosTimeToFileTime.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall SetFileTimeStamp(char *hFile, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned __int16 v3; // r10
  unsigned __int16 v4; // r9
  int CurrentTimeStamp; // eax
  __int64 v7; // rdx
  signed int LastError; // eax
  unsigned int v9; // r10d
  unsigned int v10; // r10d
  FILETIME CreationTime; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = a3;
  v13 = 0;
  v4 = a2;
  v14 = 0;
  CreationTime = 0LL;
  if ( (unsigned __int64)(hFile - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = -2147024809;
LABEL_13:
    v7 = v9;
    goto LABEL_14;
  }
  if ( !a2 && !a3 )
  {
    CurrentTimeStamp = GetCurrentTimeStamp(&v13, &v14);
    if ( CurrentTimeStamp < 0 )
    {
LABEL_5:
      v7 = (unsigned int)CurrentTimeStamp;
LABEL_14:
      LogErrorFxn(hFile, v7);
      return v10;
    }
    v4 = v13;
    v3 = v14;
  }
  CurrentTimeStamp = ConvertDosTimeToFileTime(v4, v3, &CreationTime);
  if ( CurrentTimeStamp < 0 )
    goto LABEL_5;
  if ( !SetFileTime(hFile, &CreationTime, &CreationTime, &CreationTime) )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_13;
  }
  return 0;
}
