/*
 * XREFs of PspVsmLogBugCheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     WheaLogInternalEvent
 */

void __fastcall PspVsmLogBugCheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _OWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  unsigned int v4; // ebx
  _DWORD *v5; // r8
  unsigned int v6; // r9d
  unsigned int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  char *v14; // rcx
  char *v15; // rdx
  char v16; // al

  v4 = 0;
  if ( PspIumLogBuffer )
  {
    ReasonSpecificData[1] = xmmword_14002C6B0;
    *((_QWORD *)ReasonSpecificData + 4) = PspIumLogBuffer;
    *((_DWORD *)ReasonSpecificData + 10) = 0x2000;
    memset_0(&unk_140F06040, 0, 0x100uLL);
    v5 = PspIumLogBuffer;
    v6 = 0;
    SkStackDumpEventLog.Header.Signature = 1733060695;
    SkStackDumpEventLog.Header.Version = 1;
    *(_QWORD *)&SkStackDumpEventLog.Header.Length = 288LL;
    SkStackDumpEventLog.Header.Id = WheaEventLogEntryIdSELBugCheckStackDump;
    SkStackDumpEventLog.Header.OwnerTag = -2147483541;
    SkStackDumpEventLog.Header.Flags.AsULONG = 24;
    SkStackDumpEventLog.Header.PayloadLength = 256;
    while ( 1 )
    {
      v7 = v5[3];
      v8 = v7;
      if ( v7 >= 0x26 )
      {
        v8 = 38LL;
      }
      v9 = v6;
      if ( v6 >= v8 )
      {
        break;
      }
      v10 = v5[2 * v6++ + 293];
      *((_DWORD *)&SkStackDumpEventLog + v9 + 24) = v10;
      *((_BYTE *)&SkStackDumpEventLog + v9 + 248) = v5[2 * v9 + 292];
    }
    while ( 1 )
    {
      v11 = v5[2];
      v12 = v11;
      if ( v11 >= 8 )
      {
        v12 = 8LL;
      }
      if ( v4 >= v12 )
      {
        break;
      }
      v13 = 8LL;
      v14 = (char *)&SkStackDumpEventLog + 8 * v4 + 32;
      v15 = (char *)&v5[16 * v4 + 4 + 2 * v4];
      do
      {
        v16 = *v15;
        v15 += 2;
        *v14++ = v16;
        --v13;
      }
      while ( v13 );
      ++v4;
    }
    WheaLogInternalEvent(&SkStackDumpEventLog);
  }
}
