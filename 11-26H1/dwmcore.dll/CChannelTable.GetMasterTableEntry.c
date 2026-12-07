/*
 * XREFs of ?GetMasterTableEntry@CChannelTable@@QEAAJIPEAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@@Z
 * Callers:
 *     ?AssignChannelEntry@CChannelTable@@QEAAJIPEAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@@Z
 *     ?DestroyChannel@CInternalMilCmdConnection@@QEAAJI@Z
 *     ?DestroyHandle@CChannelTable@@QEAAXI@Z
 *     ?WaitForSyncFlush@CInternalMilCmdConnection@@QEAAJI@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 */

__int64 __fastcall CChannelTable::GetMasterTableEntry(
        CChannelTable *this,
        unsigned int a2,
        struct CLIENT_CHANNEL_HANDLE_ENTRY **a3)
{
  _QWORD *v3; // r8
  int v4; // r9d
  __int64 v5; // r10
  unsigned int v6; // ebx

  if ( HANDLE_TABLE::ValidEntry(this, a2) )
  {
    *v3 = *(_QWORD *)(v5 + 24) + (unsigned int)(*(_DWORD *)(v5 + 8) * v4);
    return 0;
  }
  else
  {
    v6 = -2147024890;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070006, 0x24u, 0LL);
  }
  return v6;
}
