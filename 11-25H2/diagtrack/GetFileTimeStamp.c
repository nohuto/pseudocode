/*
 * XREFs of GetFileTimeStamp @ 0x1802EE118
 * Callers:
 *     WriteFileByPathToZip @ 0x1802EE574 (WriteFileByPathToZip.c)
 * Callees:
 *     ConvertFileTimeToDosTime @ 0x1802EEB84 (ConvertFileTimeToDosTime.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall GetFileTimeStamp(char *a1, _WORD *a2, _WORD *a3)
{
  signed int LastError; // eax
  unsigned int v6; // r10d
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // r10d
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF
  _FILETIME LastWriteTime; // [rsp+60h] [rbp+18h] BYREF

  LastWriteTime = 0LL;
  v11 = 0;
  v12 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a2 || !a3 )
  {
    v6 = -2147024809;
LABEL_15:
    v8 = v6;
    goto LABEL_16;
  }
  if ( !GetFileTime(a1, 0LL, 0LL, &LastWriteTime) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_15;
  }
  v7 = ConvertFileTimeToDosTime(&LastWriteTime, &v11, &v12);
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
LABEL_16:
    LogErrorFxn(a1, v8);
    return v9;
  }
  v9 = 0;
  *a2 = v11;
  *a3 = v12;
  return v9;
}
