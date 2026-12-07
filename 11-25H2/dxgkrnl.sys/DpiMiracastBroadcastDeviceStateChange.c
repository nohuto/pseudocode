/*
 * XREFs of DpiMiracastBroadcastDeviceStateChange
 * Callers:
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTargetDeviceChange
 *     DpiMiracastTearDownAssociation
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     McTemplateK0xqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DpiMiracastBroadcastDeviceStateChange(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  WNF_CHANGE_STAMP *v4; // rsi
  _DWORD *Pool2; // rax
  unsigned int v7; // ebx
  NTSTATUS updated; // eax
  int ExplicitScope; // [rsp+20h] [rbp-38h]
  WNF_CHANGE_STAMP MatchingChangeStamp; // [rsp+28h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v3 = (int *)(a1 + 408);
  v4 = (WNF_CHANGE_STAMP *)(a1 + 416);
  DestinationString = 0LL;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
  {
    MatchingChangeStamp = *v4;
    ExplicitScope = *v3;
    McTemplateK0xqq_EtwWriteTransfer(a1, a2, a3, *(_QWORD *)(a1 + 96), ExplicitScope, MatchingChangeStamp);
  }
  if ( !*(_QWORD *)(a1 + 592) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x214uLL, 'trpD');
    *(_QWORD *)(a1 + 592) = Pool2;
    if ( !Pool2 )
    {
      v7 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 764;
      return v7;
    }
    *Pool2 = 1;
    memset((void *)(*(_QWORD *)(a1 + 592) + 4LL), 0, 0x208uLL);
    DestinationString.Buffer = (wchar_t *)(*(_QWORD *)(a1 + 592) + 4LL);
    DestinationString.MaximumLength = 518;
    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(a1 + 160));
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 592) + 524LL) = *v3;
  *(_DWORD *)(*(_QWORD *)(a1 + 592) + 528LL) = *v4;
  updated = ZwUpdateWnfStateData(
              &WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
              *(const void **)(a1 + 592),
              0x214u,
              0LL,
              (PCSID)(a1 + 420),
              0,
              0);
  v7 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 815;
  }
  return v7;
}
