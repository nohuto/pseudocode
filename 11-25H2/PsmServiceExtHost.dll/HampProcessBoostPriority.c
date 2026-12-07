/*
 * XREFs of ?HampProcessBoostPriority@@YAJPEAXKW4_RM_EXECUTION_SPEED@@@Z
 * Callers:
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampUtilActOnThreads@@YAJPEAXKKP6AJ000@Z0@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall HampProcessBoostPriority(void *a1, int a2, int a3)
{
  int v6; // ebx
  unsigned __int8 v7; // di
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 ProcessInformation; // [rsp+38h] [rbp-29h] BYREF
  __int64 v13; // [rsp+40h] [rbp-21h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v16; // [rsp+78h] [rbp+17h]
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  char *v18; // [rsp+88h] [rbp+27h]
  __int64 v19; // [rsp+90h] [rbp+2Fh]

  LOWORD(ProcessInformation) = 0;
  ProcessHandle = 0LL;
  if ( a3 < 1 )
  {
    return 0;
  }
  v6 = RmpSystemDuplicateHandle(a1, 0x600u, &ProcessHandle);
  if ( v6 < 0 )
  {
    goto LABEL_23;
  }
  if ( a3 >= 2 )
  {
    if ( a3 >= 3 )
    {
      goto LABEL_18;
    }
    v7 = 6;
  }
  else
  {
    v7 = 2;
  }
  v6 = NtQueryInformationProcess(ProcessHandle, ProcessPriorityClass, &ProcessInformation, 2u, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_23;
  }
  if ( BYTE1(ProcessInformation) < v7 )
  {
    BYTE1(ProcessInformation) = v7;
    NtSetInformationProcess(ProcessHandle, ProcessPriorityClass, &ProcessInformation, 2u);
    v8 = 4LL;
    if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
    {
      BYTE4(ProcessInformation) = BYTE1(ProcessInformation);
      v17 = v8;
      v18 = (char *)&ProcessInformation + 4;
      LODWORD(v13) = a2;
      v16 = &v13;
      v19 = 1LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800E82B0,
        byte_1800D3A9D,
        0LL,
        0LL,
        v8,
        &v15,
        ProcessInformation,
        v13);
    }
  }
  v6 = HampUtilActOnThreads(
         a1,
         1024,
         v8,
         (__int64 (__fastcall *)(HANDLE, HANDLE, void *))HampProcessBoostPriorityThreadCallback,
         0LL);
  if ( v6 < 0 )
  {
LABEL_23:
    if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
    {
      LODWORD(v13) = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1800E82B0,
        byte_1800D3ADC,
        v9,
        v10,
        (__int64)&v13);
    }
    goto LABEL_18;
  }
  v6 = 0;
LABEL_18:
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  return (unsigned int)v6;
}
