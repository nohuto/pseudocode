/*
 * XREFs of ?RmpGameModeAllocateObjectsForRecipientProcess@@YAJPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAX@Z
 * Callers:
 *     ?RmpGameModeFindProcessOrCompleteInsertion@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAPEAU2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpSystemOpenProcess@@YAJPEAPEAXKK@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall RmpGameModeAllocateObjectsForRecipientProcess(PVOID Context, HANDLE Process)
{
  NTSTATUS v4; // ebx
  DWORD ProcessId; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  NTSTATUS v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = TpAllocWait(
         (PTP_WAIT *)Context + 6,
         (PTP_WAIT_CALLBACK)RmpGameModeRecipientProcessTerminationCallback,
         Context,
         0LL);
  if ( v4 >= 0 )
  {
    ProcessId = GetProcessId(Process);
    if ( RmpSystemOpenProcess((void **)Context + 5, 0x101200u, ProcessId) >= 0
      || (v4 = RmpSystemOpenProcess((void **)Context + 5, 0x103000u, ProcessId), v4 >= 0) )
    {
      *((_DWORD *)Context + 27) = ProcessId;
      return 0;
    }
    else if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 0x400000000001LL) )
    {
      v11 = 0x1000000LL;
      v10 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v6,
        byte_1800D3962,
        v7,
        v8,
        (__int64)&v10,
        (__int64)&v11);
    }
  }
  return (unsigned int)v4;
}
