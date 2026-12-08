/*
 * XREFs of TcglibEalLogCommand
 * Callers:
 *     ParseSyncSessionData
 *     TcglibpActivateLockingSp
 *     TcglibpAssignNamespaceLocking
 *     TcglibpAuthenticateSession
 *     TcglibpCloseSession
 *     TcglibpDeassignNamespaceLocking
 *     TcglibpEraseBand
 *     TcglibpGetBandMetadata
 *     TcglibpGetCapabilities
 *     TcglibpGetProtocolList
 *     TcglibpGetSecretProtection
 *     TcglibpGetTableColumns
 *     TcglibpGetTPerProperties
 *     TcglibpOpenSession
 *     TcglibpRevertLockingSp
 *     TcglibpSetACEBooleanExpr
 *     TcglibpSetBandMetadata
 *     TcglibpSetMaxPacketSizes
 *     TcglibpSetTableColumns
 *     TcglibpTransaction
 *     TcglibStackReset
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszsxxxx_EtwWriteTransfer
 *     RaidDriverGetName
 */

__int64 __fastcall TcglibEalLogCommand(int *a1, const char *a2, char a3, char a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  int *v7; // rdi
  int v11; // r11d
  int *v12; // rbx
  const wchar_t *v13; // rsi
  char v14; // r11
  const wchar_t *v15; // rcx
  const char *v16; // r8
  const char *v17; // rdx
  const char *v18; // rdi
  int v20; // [rsp+A0h] [rbp-68h]
  __int128 v21; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v23; // [rsp+C8h] [rbp-40h] BYREF

  v6 = *a1;
  v7 = 0LL;
  v22 = 0LL;
  v20 = RaidNullAddress;
  v23 = 0LL;
  v21 = 0LL;
  if ( v6 == 1431193940 )
  {
    v11 = a1[26];
    v7 = a1;
    v12 = (int *)*((_QWORD *)a1 + 3);
    v23 = *(_OWORD *)(a1 + 526);
    v20 = v11;
  }
  else
  {
    v12 = 0LL;
    if ( v6 == 1094997074 )
    {
      v12 = a1;
    }
  }
  v22 = *(_OWORD *)(v12 + 1266);
  v13 = (const wchar_t *)*((_QWORD *)v12 + 635);
  RaidDriverGetName(*((_QWORD *)v12 + 2), (__int64)&v21);
  if ( (byte_140176513 & 0x20) != 0 )
  {
    v15 = (const wchar_t *)&unk_1401552C8;
    if ( v13 )
    {
      v15 = v13;
    }
    if ( v7 )
    {
      v16 = (char *)v7 + 242;
      v17 = (char *)v7 + 177;
      v18 = (const char *)(v7 + 42);
    }
    else
    {
      v18 = (const char *)&word_140155038;
      v16 = (const char *)&word_140155038;
      v17 = (const char *)&word_140155038;
    }
    McTemplateK0quuujjzssszsxxxx_EtwWriteTransfer(
      (__int64)v15,
      &EventTcgCommand,
      (__int64)v16,
      v12[14],
      v14,
      SBYTE1(v20),
      SBYTE2(v20),
      (__int64)&v23,
      (__int64)&v22,
      *((const wchar_t **)&v21 + 1),
      v18,
      v17,
      v16,
      v15,
      a2,
      a3,
      a4,
      a5,
      a6);
  }
  return 0LL;
}
