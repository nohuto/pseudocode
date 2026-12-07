/*
 * XREFs of RIMCmDeactivateContact
 * Callers:
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceContact
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     ?DeactivateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@KKK@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmIsContactSuppressed
 *     rimFindLastDeviceFrame
 *     rimReleaseCursor
 */

_QWORD *__fastcall RIMCmDeactivateContact(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 LastDeviceFrame; // rax
  __int64 v6; // rbp
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _DWORD *v14; // rsi
  _QWORD *result; // rax
  __int64 v16; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    LastDeviceFrame = rimFindLastDeviceFrame(*(_QWORD *)(v2 + 320), v2);
    v6 = LastDeviceFrame;
    if ( LastDeviceFrame )
    {
      v7 = 0;
      if ( *(_DWORD *)(LastDeviceFrame + 24) )
      {
        do
        {
          v8 = *(_QWORD *)(v6 + 232);
          v9 = 192LL * v7;
          if ( *(unsigned __int16 *)(v9 + v8 + 8) == *(_DWORD *)(a2 + 4) && (*(_DWORD *)(v9 + v8 + 28) & 0x2000006) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 336);
          }
          ++v7;
        }
        while ( v7 != *(_DWORD *)(v6 + 24) );
      }
    }
  }
  v10 = a1 + 992;
  v11 = -__CFSHR__(*(_DWORD *)(a2 + 32), 3);
  if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 345);
  }
  v12 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v12 + 8) != a2 + 16 )
  {
    goto LABEL_28;
  }
  v13 = *(_QWORD **)(a2 + 24);
  if ( *v13 != a2 + 16 )
  {
    goto LABEL_28;
  }
  *v13 = v12;
  v14 = (_DWORD *)(a1 + 1024);
  *(_QWORD *)(v12 + 8) = v13;
  if ( !*(_DWORD *)(a1 + 1024) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 349);
  }
  --*v14;
  if ( !(unsigned int)RIMCmIsContactSuppressed(a2) )
  {
    if ( !*(_DWORD *)(a1 + 1028) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 353);
      v14 = (_DWORD *)(a1 + 1024);
    }
    --*(_DWORD *)(a1 + 1028);
  }
  if ( *v14 < *(_DWORD *)(a1 + 1028) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 356);
  }
  InputTraceLogging::RIM::DeactivateContact((const struct RIMDEV *)v2);
  if ( !v11 && (*(_DWORD *)(a1 + 784) > 1u || (*(_DWORD *)(a1 + 368) & 0x20) != 0) )
  {
    rimReleaseCursor(a1, *(_DWORD *)(a2 + 4));
  }
  result = memset((void *)a2, 0, 0xB30uLL);
  if ( !v11 )
  {
    v16 = *(_QWORD *)v10;
    result = (_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
    {
      *result = v16;
      *(_QWORD *)(a2 + 24) = v10;
      *(_QWORD *)(v16 + 8) = result;
      *(_QWORD *)v10 = result;
      return result;
    }
LABEL_28:
    __fastfail(3u);
  }
  return result;
}
