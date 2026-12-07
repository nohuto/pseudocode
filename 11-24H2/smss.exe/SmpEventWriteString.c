/*
 * XREFs of SmpEventWriteString
 * Callers:
 *     SmpGetDumpDestination
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteString(__int64 a1, unsigned __int16 *a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int16 v5; // [rsp+20h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]

  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, &SmssEvt_CrashDumpCopy_Error) )
    {
      v3 = *a2;
      UserData.Reserved = 0;
      v9 = 0;
      v5 = (unsigned __int16)v3 >> 1;
      UserData.Ptr = (ULONGLONG)&v5;
      v4 = *((_QWORD *)a2 + 1);
      v8 = v3;
      v7 = v4;
      UserData.Size = 2;
      EtwEventWrite(SmpTraceHandle, &SmssEvt_CrashDumpCopy_Error, 2u, &UserData);
    }
  }
}
