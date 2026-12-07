/*
 * XREFs of ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::SetDWMCursorDesktopVisibility(CursorApiRouter *this, __int64 a2)
{
  int v2; // ebx
  void *v3; // rdi
  int v4; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+48h] [rbp-10h]
  int v8; // [rsp+4Ch] [rbp-Ch]

  v2 = (unsigned __int8)a2;
  v3 = (void *)ReferenceDwmApiPort(this, a2);
  if ( !v3 )
  {
    goto LABEL_3;
  }
  memset(v5, 0, sizeof(v5));
  v6 = 0LL;
  LODWORD(v5[0]) = 3145736;
  WORD2(v5[0]) = 0x8000;
  v7 = 1073741921;
  v8 = v2;
  v4 = LpcRequestPort((__int64)v3, (__int64)v5);
  ObfDereferenceObject(v3);
  if ( v4 < 0 )
  {
LABEL_3:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 977);
  }
}
