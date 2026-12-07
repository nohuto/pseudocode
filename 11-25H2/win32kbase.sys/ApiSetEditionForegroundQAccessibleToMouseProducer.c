/*
 * XREFs of ApiSetEditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionForegroundQAccessibleToMouseProducer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ApiSetEditionForegroundQAccessibleToMouseProducer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]

  v4 = 0;
  v5 = a3;
  if ( *(_DWORD *)(a1 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1277);
  }
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4976LL);
  if ( v7 && v7() >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 8);
    v12 = *(_QWORD *)a1;
    v13 = v11;
    return (unsigned int)EditionForegroundQAccessibleToMouseProducer(&v12, v8, v5, v9);
  }
  return v4;
}
