/*
 * XREFs of PopDiagTraceIrpFinish
 * Callers:
 *     PopDequeueQuerySetIrp
 *     PopRequestCompletion
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoFindDeviceThatFailedIrp
 *     PopDiagTraceIrpFinishTelemetry
 *     PopFxAddLogEntry
 *     RtlStringCbCopyNW
 */

void __fastcall PopDiagTraceIrpFinish(__int64 a1)
{
  wchar_t *v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 DeviceThatFailedIrp; // rax
  __int64 v9; // rax
  const wchar_t *v10; // r8
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  int *v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  wchar_t *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  wchar_t pszDest[64]; // [rsp+80h] [rbp-80h] BYREF

  v12 = a1;
  PopDiagTraceIrpFinishTelemetry(a1);
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_IRPFINISH) )
  {
    v1 = (wchar_t *)&SourceString;
    v2 = *(_QWORD *)(v12 + 72LL * *(char *)(v12 + 66) + 200);
    v3 = *(int *)(v12 + 48);
    v11 = v3;
    v4 = *(_DWORD *)(v2 + 188);
    if ( (int)v3 >= 0 || v4 )
    {
      if ( v4 == 1 && *(_BYTE *)(v2 + 184) == 2 )
      {
        v5 = *(_QWORD *)(v2 + 24);
        if ( v5 )
        {
          v6 = *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL);
        }
        else
        {
          v6 = 0LL;
        }
        PopFxAddLogEntry(v6, 0, 23, v3);
      }
    }
    else
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp(v12);
      if ( DeviceThatFailedIrp )
      {
        v9 = *(_QWORD *)(DeviceThatFailedIrp + 8);
        v10 = *(const wchar_t **)(v9 + 64);
        if ( v10 )
        {
          if ( *(_WORD *)(v9 + 56) && RtlStringCbCopyNW(pszDest, 0x80uLL, v10, *(unsigned __int16 *)(v9 + 56)) >= 0 )
          {
            v1 = pszDest;
          }
        }
      }
    }
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&v12;
    v14 = &v11;
    v7 = -1LL;
    v15 = 4LL;
    v16 = v1;
    do
    {
      ++v7;
    }
    while ( v1[v7] );
    v17 = 2 * v7 + 2;
    v18 = 0;
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_IRPFINISH, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
}
