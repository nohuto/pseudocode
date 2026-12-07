/*
 * XREFs of NtGdiSelectBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSelectBitmap(Gre::Base *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  _BYTE v10[16]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-19h] BYREF
  int v12; // [rsp+40h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v13; // [rsp+48h] [rbp-9h]
  __int64 v14; // [rsp+50h] [rbp-1h]
  int v15; // [rsp+58h] [rbp+7h]
  _OWORD v16[2]; // [rsp+60h] [rbp+Fh] BYREF
  _OWORD v17[2]; // [rsp+80h] [rbp+2Fh] BYREF
  char v18; // [rsp+A0h] [rbp+4Fh]

  v4 = 0LL;
  v13 = Gre::Base::Globals(a1);
  v14 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v15 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v16);
  XDCOBJ::vLock((XDCOBJ *)&v11, (__int64)a1, v5);
  memset(v17, 0, sizeof(v17));
  PushThreadGuardedObject(
    (__int64)v17,
    (__int64)&v11,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v7 = v11;
  v18 = 1;
  if ( !v11 )
  {
    goto LABEL_8;
  }
  if ( *(_WORD *)(v11 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6);
    v7 = v11;
    if ( *(_WORD *)(v11 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
      v7 = 0LL;
      v11 = 0LL;
    }
  }
  if ( v7 )
  {
    v8 = *(_QWORD *)GrepSelectBitmap((__int64)v10, (__int64)&v11, a2, 0LL);
    if ( v18 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
    }
    v11 = 0LL;
    v4 = v8;
  }
  else
  {
LABEL_8:
    if ( v18 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
    }
    v11 = 0LL;
  }
  PopThreadGuardedObject((__int64)v17);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
  PopThreadGuardedObject((__int64)v16);
  return v4;
}
