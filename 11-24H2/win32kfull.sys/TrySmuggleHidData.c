/*
 * XREFs of ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     _PostThreadMessageEx
 * Callees:
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?SmuggleHidData@RawInput@InputTraceLogging@@SAXPEAX_NKK11@Z
 *     ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 *     Feature_1259579706__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall TrySmuggleHidData(_SLIST_HEADER *a1, PETHREAD *a2, struct tagHIDDATA *a3)
{
  PETHREAD *v3; // rsi
  struct tagHIDDATA *v4; // rdi
  struct tagTHREADINFO *v5; // r14
  bool v7; // r13
  bool v8; // bl
  unsigned int ThreadId; // r12d
  unsigned int v10; // r15d
  BOOL v11; // [rsp+28h] [rbp-30h]

  v3 = (PETHREAD *)*((_QWORD *)a3 + 2);
  v4 = a3;
  v5 = (struct tagTHREADINFO *)a2;
  v7 = a2 == v3;
  v8 = 0;
  if ( v3 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*v3);
  }
  else
  {
    ThreadId = 0;
  }
  if ( v5 )
  {
    v10 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
  }
  else
  {
    v10 = 0;
  }
  if ( v5 != (struct tagTHREADINFO *)v3 )
  {
    if ( (*((_DWORD *)v4 + 12) & 1) == 0 && a1 == (_SLIST_HEADER *)v3 )
    {
      FlushPostedRawInput(a1);
      v4 = UnlinkHidData((struct tagTHREADINFO *)a1, v4, 0LL);
    }
    if ( v4 && (*((_DWORD *)v4 + 12) & 1) != 0 )
    {
      HMChangeOwnerThread((__int64)v4, (__int64)v5);
      *((_DWORD *)v4 + 12) = *((_DWORD *)v4 + 12) & 0xFFFFFFFC | 2;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v5 + 73, (PSLIST_ENTRY)v4 + 2);
      if ( (unsigned int)Feature_1259579706__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v3[144] == v4 )
        {
          v3[144] = 0LL;
        }
      }
      else if ( (struct tagHIDDATA *)a1[72].Alignment == v4 )
      {
        a1[72].Alignment = 0LL;
      }
      v8 = 1;
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2916);
    }
  }
  LOBYTE(a2) = v7;
  InputTraceLogging::RawInput::SmuggleHidData(v4, (__int64)a2, ThreadId, v10, v8, v11);
}
