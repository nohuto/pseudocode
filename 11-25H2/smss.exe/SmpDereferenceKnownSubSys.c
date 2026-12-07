/*
 * XREFs of SmpDereferenceKnownSubSys
 * Callers:
 *     SmpDeleteSubSys
 *     SmpExecPgm
 *     SmpFinalizeClientContext
 *     SmpHandleConnectionRequest
 *     SmpLoadSubSystem
 *     SmpSetCoreProcessIds
 *     SmpStartCsr
 *     SmpTerminateCSR
 *     SmpWaitForSubSysStartup
 *     wmain
 * Callees:
 *     SmpDisposeSubSysSynch
 *     SmpTerminate
 */

void __fastcall SmpDereferenceKnownSubSys(_BYTE *BaseAddress)
{
  HANDLE *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( BaseAddress && _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress, 0xFFFFFFFF) == 1 )
  {
    if ( (BaseAddress[8] & 4) != 0
      && *((_DWORD *)BaseAddress + 6) == 2
      && *((_DWORD *)BaseAddress + 16) == *(_DWORD *)SmpCoreProcessIds )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"Core Windows subsystem terminated");
      Parameters[1] = -1073741823LL;
      Parameters[0] = (unsigned __int64)&DestinationString;
      SmpTerminate(Parameters, 1u, 2u);
      __debugbreak();
    }
    v2 = (HANDLE *)*((_QWORD *)BaseAddress + 2);
    if ( v2 )
    {
      SmpDisposeSubSysSynch(v2);
    }
    v3 = (void *)*((_QWORD *)BaseAddress + 5);
    if ( v3 )
    {
      NtClose(v3);
    }
    if ( (BaseAddress[8] & 8) != 0 )
    {
      v5 = SmpOverflowSubSysList;
      v6 = BaseAddress + 72;
      if ( *(__int64 **)(SmpOverflowSubSysList + 8) != &SmpOverflowSubSysList )
      {
        __fastfail(3u);
      }
      *v6 = SmpOverflowSubSysList;
      v6[1] = &SmpOverflowSubSysList;
      *(_QWORD *)(v5 + 8) = v6;
      SmpOverflowSubSysList = (__int64)v6;
    }
    else
    {
      v4 = (void *)*((_QWORD *)BaseAddress + 4);
      if ( v4 )
      {
        NtClose(v4);
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
    }
  }
}
