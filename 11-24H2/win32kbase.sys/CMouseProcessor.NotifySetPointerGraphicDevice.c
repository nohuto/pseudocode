/*
 * XREFs of ?NotifySetPointerGraphicDevice@CMouseProcessor@@QEAAXW4SetPointerGraphicsResult@@@Z
 * Callers:
 *     NotifySetPointerGraphicDevice
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::NotifySetPointerGraphicDevice(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // edi
  int v6; // edi

  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2281);
  }
  v4 = a1 + 4528;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
  if ( *(_BYTE *)(v4 + 8) )
  {
    v5 = a2 - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 1 )
      {
        *(_BYTE *)(v4 + 9) = 1;
      }
    }
    else if ( *(_BYTE *)(v4 + 9) )
    {
      *(_BYTE *)(v4 + 9) = 0;
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v4, 0);
}
