/*
 * XREFs of GreGetCharSet
 * Callers:
 *     NtGdiGetCharSet
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreGetCharSet(Gre::Base *a1)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int CharSet; // ebx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+30h] [rbp-40h]
  __int64 v10; // [rsp+38h] [rbp-38h]
  int v11; // [rsp+40h] [rbp-30h]
  _OWORD v12[2]; // [rsp+48h] [rbp-28h] BYREF

  v10 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v11 = 0;
  v9 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v12);
  XDCOBJ::vLock((XDCOBJ *)&v7, (__int64)a1, v2);
  v4 = v7;
  if ( !v7 )
  {
    goto LABEL_6;
  }
  if ( *(_WORD *)(v7 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3);
    v4 = v7;
    if ( *(_WORD *)(v7 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
      v4 = 0LL;
      v7 = 0LL;
    }
  }
  if ( v4 )
  {
    CharSet = GrepGetCharSet((struct UDCOBJ *)&v7);
  }
  else
  {
LABEL_6:
    EngSetLastError(6u);
    CharSet = 0x10000;
  }
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
  PopThreadGuardedObject((__int64)v12);
  return CharSet;
}
