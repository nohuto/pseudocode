/*
 * XREFs of DpiWnfUsbTunnelChangeWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 */

void __fastcall DpiWnfUsbTunnelChangeWorkItem(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  __int128 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // ecx
  int v7; // ecx
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF
  __int128 *v9; // [rsp+38h] [rbp-10h]

  IoFreeWorkItem(IoWorkItem);
  v8[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v8, 0LL, 0x52u, 0);
  v3 = v9;
  _InterlockedExchange(&dword_14016C1B8, 0);
  AcquireMiniportListMutex();
  if ( dword_14016C5E8 <= 0 || !byte_14016BF19 )
  {
    v4 = qword_14016BF48;
    if ( *(_QWORD *)v4 != v4 )
    {
      do
      {
        if ( !*(_BYTE *)(v4 + 134) )
        {
          KeWaitForSingleObject((PVOID)(v4 + 72), Executive, 0, 0, 0LL);
          v5 = *(_QWORD *)(v4 + 56);
          if ( *(_QWORD *)v5 != v5 )
          {
            do
            {
              if ( *(_DWORD *)(v5 + 16) == 1953656900
                && *(_DWORD *)(v5 + 20) == 2
                && !*(_BYTE *)(v5 + 2722)
                && !*(_BYTE *)(v5 + 2716)
                && !*(_BYTE *)(v5 + 1154)
                && !*(_BYTE *)(v5 + 1153)
                && (*(_BYTE *)(v5 + 4040) & 1) != 0 )
              {
                KeEnterCriticalRegion();
                if ( *(_BYTE *)(v5 + 484) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 24) + 64LL) + 4232LL));
                }
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 168), 1u);
                v6 = *(_DWORD *)(v5 + 236);
                if ( (v6 == 2 || *(_DWORD *)(v5 + 240) == 2 && ((v6 - 3) & 0xFFFFFFFC) == 0 && v6 != 4)
                  && (byte_14016BF19 || *(_DWORD *)(v5 + 4120) == 1 || *(_DWORD *)(v5 + 284) != 1) )
                {
                  if ( *(_BYTE *)(v5 + 484) )
                  {
                    DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 168));
                  KeLeaveCriticalRegion();
                  KeEnterCriticalRegion();
                  if ( *(_BYTE *)(v5 + 484) )
                  {
                    DpiCheckForOutstandingD3Requests(v5);
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 168), 1u);
                  v7 = *(_DWORD *)(v5 + 236);
                  if ( (v7 == 2 || *(_DWORD *)(v5 + 240) == 2 && ((v7 - 3) & 0xFFFFFFFC) == 0 && v7 != 4)
                    && *(_DWORD *)(v5 + 4120) != 1
                    && *(_DWORD *)(v5 + 284) == 1 )
                  {
                    DpiFdoInvalidateChildRelations(*(PDEVICE_OBJECT *)(v5 + 24), 6u, v3);
                  }
                }
                if ( *(_BYTE *)(v5 + 484) )
                {
                  DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v5 + 168));
                KeLeaveCriticalRegion();
              }
              v5 = *(_QWORD *)v5;
            }
            while ( *(_QWORD *)v5 != *(_QWORD *)(v4 + 56) );
          }
          KeReleaseMutex((PRKMUTEX)(v4 + 72), 0);
        }
        v4 = *(_QWORD *)v4;
      }
      while ( *(_QWORD *)v4 != qword_14016BF48 );
    }
  }
  ReleaseMiniportListMutex();
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v8);
}
