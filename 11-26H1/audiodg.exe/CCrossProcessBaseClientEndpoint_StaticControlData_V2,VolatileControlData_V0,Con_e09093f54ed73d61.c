/*
 * XREFs of ?GetBufferSize@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetBufferSize(
        __int64 a1,
        int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 - 408);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 408));
  v8 = v2;
  if ( !a2 )
  {
    v5 = -2147467261;
LABEL_5:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseClientEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetBufferSize",
      0x49Au,
      v5);
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(a1 - 368) )
  {
    v5 = -2005139437;
    goto LABEL_5;
  }
  v6 = *(_DWORD *)(a1 + 44);
  v5 = 0;
  if ( !v6 )
  {
    v6 = *(_DWORD *)(a1 - 256);
  }
  *a2 = v6 / *(_DWORD *)(a1 - 320);
LABEL_9:
  CSAutoLock<1>::~CSAutoLock<1>(&v8);
  return v5;
}
