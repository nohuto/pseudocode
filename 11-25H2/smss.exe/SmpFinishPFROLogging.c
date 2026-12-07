/*
 * XREFs of SmpFinishPFROLogging
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfExW
 *     SmpGetTime
 *     SmpLogFailure
 */

void __fastcall SmpFinishPFROLogging(int a1, __int64 a2, __int64 a3, LARGE_INTEGER *a4)
{
  NTSTATUS v5; // eax
  int v6; // edx
  ULONG Length; // [rsp+30h] [rbp-D0h]
  int ByteOffset; // [rsp+38h] [rbp-C8h]
  int Key; // [rsp+40h] [rbp-C0h]
  int Hour; // [rsp+48h] [rbp-B8h]
  int Minute; // [rsp+50h] [rbp-B0h]
  int Second; // [rsp+58h] [rbp-A8h]
  int v13; // [rsp+60h] [rbp-A0h]
  size_t pcbRemaining; // [rsp+70h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+88h] [rbp-78h] BYREF
  wchar_t pszDest[256]; // [rsp+A0h] [rbp-60h] BYREF

  pcbRemaining = 0LL;
  IoStatusBlock = 0LL;
  TimeFields = 0LL;
  if ( SmpLogFileHandle )
  {
    if ( (_BYTE)a2 )
    {
      SmpGetTime(&TimeFields, a2, a3, a4);
      v13 = a1;
      Second = TimeFields.Second;
      Minute = TimeFields.Minute;
      Hour = TimeFields.Hour;
      Key = TimeFields.Year;
      ByteOffset = TimeFields.Day;
      Length = TimeFields.Month;
      v5 = RtlStringCbPrintfExW(
             pszDest,
             0x200uLL,
             0LL,
             &pcbRemaining,
             0,
             L"%d/%d/%d %d:%d:%d - %d Successful PFRO operations\r\n\r\n",
             Length,
             ByteOffset,
             Key,
             Hour,
             Minute,
             Second,
             v13);
      if ( v5 < 0 )
      {
        v6 = 12428;
LABEL_7:
        SmpLogFailure((__int64)"SmpFinishPFROLogging", v6, v5);
        goto LABEL_8;
      }
      v5 = NtWriteFile(SmpLogFileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, pszDest, 512 - pcbRemaining, 0LL, 0LL);
      if ( v5 < 0 )
      {
        v6 = 12449;
        goto LABEL_7;
      }
    }
LABEL_8:
    NtClose(SmpLogFileHandle);
    SmpLogFileHandle = 0LL;
  }
}
