/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z
 * Callers:
 *     LockAndRebootDevice
 *     ProcessLogonFailure
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(
        PCEVENT_DESCRIPTOR EventDescriptor,
        PSID pSid,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  ULONG LengthSid; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-58h] BYREF
  const unsigned __int16 *v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]
  int v14; // [rsp+3Ch] [rbp-3Ch]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+4Ch] [rbp-2Ch]

  if ( pSid )
  {
    v4 = (const unsigned __int16 *)&unk_1400B9E2C;
    v5 = (const unsigned __int16 *)&unk_1400B9E2C;
    if ( a3 )
    {
      v5 = a3;
    }
    if ( a4 )
    {
      v4 = a4;
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
    {
      LengthSid = GetLengthSid(pSid);
      v9 = -1LL;
      UserData.Ptr = (ULONGLONG)pSid;
      UserData.Size = LengthSid;
      v10 = -1LL;
      UserData.Reserved = 0;
      v12 = v5;
      do
      {
        ++v10;
      }
      while ( v5[v10] );
      v14 = 0;
      v13 = 2 * v10 + 2;
      v15 = v4;
      do
      {
        ++v9;
      }
      while ( v4[v9] );
      v17 = 0;
      v16 = 2 * v9 + 2;
      EtwEventWrite(g_TraceRegHandle, EventDescriptor, 3u, &UserData);
    }
  }
}
