/*
 * XREFs of EtwTiLogSetContextThread
 * Callers:
 *     PspSetContextThreadInternal
 *     PspWow64SetContextThread
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwpTiParseContextRecord
 *     EtwpTiVadQueryEventWrite
 */

void __fastcall EtwTiLogSetContextThread(char a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // bl
  _KPROCESS *v8; // r15
  _KPROCESS *Process; // rdi
  const EVENT_DESCRIPTOR *EventDescriptor; // r14
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  __int64 v19; // rsi
  unsigned int v20; // edi
  __int64 v21; // rsi
  char v22; // dl
  __int64 v23; // rcx
  __int64 v24; // rax
  __int16 v25; // ax
  __int64 *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int16 v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[38]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34[12]; // [rsp+2C0h] [rbp+1C0h] BYREF
  int v35; // [rsp+388h] [rbp+288h] BYREF

  v35 = a4;
  v7 = 0;
  if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xC000uLL) )
  {
    v8 = *(_KPROCESS **)(a2 + 544);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process != v8 )
    {
      EventDescriptor = (const EVENT_DESCRIPTOR *)THREATINT_SETTHREADCONTEXT_REMOTE_KERNEL_CALLER;
      if ( a1 )
      {
        EventDescriptor = &THREATINT_SETTHREADCONTEXT_REMOTE;
      }
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, EventDescriptor) )
      {
        v11 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v31);
        v13 = EtwpTiFillThreadIdentity((__int64)&UserData[v11], (__int64)KeGetCurrentThread(), v12, v11);
        v15 = EtwpTiFillProcessIdentity(&UserData[v13 + v14].Ptr, (__int64)v8, &v32);
        v17 = EtwpTiFillThreadIdentity((__int64)&UserData[v15 + v16], a2);
        v19 = (unsigned int)(v17 + v18);
        v20 = v19 + 1;
        v21 = v19;
        if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x4000000uLL) )
        {
          v25 = EtwpTiParseContextRecord(v34, v35, a3);
          v26 = v34;
          v27 = v20;
          v30 = v25;
          v22 = v25;
          *(_QWORD *)&UserData[v21].Size = 4LL;
          ++v20;
          UserData[v21].Ptr = (ULONGLONG)&v35;
          UserData[v27].Ptr = (ULONGLONG)&v30;
          *(_QWORD *)&UserData[v27].Size = 2LL;
          v28 = 12LL;
          do
          {
            v29 = v20++;
            v29 *= 2LL;
            *(&UserData[0].Ptr + v29) = (ULONGLONG)v26++;
            *((_QWORD *)&UserData[0].Size + v29) = 8LL;
            --v28;
          }
          while ( v28 );
        }
        else
        {
          v30 = 0;
          UserData[v21].Ptr = (ULONGLONG)&qword_14001A068;
          v22 = 0;
          *(_QWORD *)&UserData[v21].Size = 2LL;
          v23 = 12LL;
          do
          {
            v24 = v20++;
            v24 *= 2LL;
            *(&UserData[0].Ptr + v24) = (ULONGLONG)&qword_14001A068;
            *((_QWORD *)&UserData[0].Size + v24) = 8LL;
            --v23;
          }
          while ( v23 );
        }
        if ( (v22 & 1) != 0 )
        {
          if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x8000000uLL) )
          {
            v7 = 1;
          }
        }
        EtwpTiVadQueryEventWrite((__int64)UserData, 0x26u, v20, v8, v34, 1u, EventDescriptor, v7);
      }
    }
  }
}
