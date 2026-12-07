/*
 * XREFs of NtGdiBeginPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiBeginPath(Gre::Base *a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  DC *v4; // rcx
  int v6; // eax
  DC *v7; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  _OWORD v12[2]; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v13[2]; // [rsp+68h] [rbp-98h] BYREF
  char v14; // [rsp+88h] [rbp-78h]
  _BYTE v15[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v16; // [rsp+98h] [rbp-68h]

  v2 = 0;
  v9 = Gre::Base::Globals(a1);
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v11 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v12);
  XDCOBJ::vLock((XDCOBJ *)&v7, (__int64)a1, v3);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v13);
  v4 = v7;
  v14 = 1;
  if ( !v7 )
  {
    goto LABEL_10;
  }
  if ( *((_WORD *)v7 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v7);
    v4 = v7;
    if ( *((_WORD *)v7 + 6) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
      v4 = 0LL;
      v7 = 0LL;
    }
  }
  if ( v4 )
  {
    if ( *((_QWORD *)v4 + 25) )
    {
      v6 = *((_DWORD *)v4 + 62);
      if ( (v6 & 2) != 0 )
      {
        *((_DWORD *)v4 + 62) = v6 & 0xFFFFFFFD;
        v4 = v7;
      }
      DC::vDestroy(v4);
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)v15);
    if ( v16 )
    {
      DC::hpath((__int64)v7, *v16);
      *((_DWORD *)v7 + 62) |= 1u;
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v15);
      if ( v14 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
      }
      v7 = 0LL;
      v2 = 1;
      goto LABEL_9;
    }
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v15);
  }
  else
  {
LABEL_10:
    EngSetLastError(6u);
  }
  if ( v14 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
  }
  v7 = 0LL;
LABEL_9:
  PopThreadGuardedObject((__int64)v13);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
  PopThreadGuardedObject((__int64)v12);
  return v2;
}
