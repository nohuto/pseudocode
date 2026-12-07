/*
 * XREFs of ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 * Callers:
 *     ?HideCursorOnDesktop@CursorApiRouter@@AEAAXXZ
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::SetDWMCursorDesktopVisibility(CursorApiRouter *this, __int64 a2)
{
  int v2; // edi
  void *v4; // rsi
  int v5; // ebx
  _OWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v2 = (unsigned __int8)a2;
  v4 = (void *)ReferenceDwmApiPort(this, a2);
  if ( !v4 )
  {
    goto LABEL_3;
  }
  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  LODWORD(v6[0]) = 3145736;
  WORD2(v6[0]) = 0x8000;
  v8 = 1073741921;
  v9 = v2;
  v5 = LpcRequestPort((__int64)v4, (__int64)v6);
  ObfDereferenceObject(v4);
  if ( v5 < 0 )
  {
LABEL_3:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1002);
  }
  *((_BYTE *)this + 18) = v2;
}
