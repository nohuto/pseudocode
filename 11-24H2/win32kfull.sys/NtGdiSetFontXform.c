/*
 * XREFs of NtGdiSetFontXform
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSetFontXform(__int64 a1, unsigned int a2, unsigned int a3)
{
  Gre::Base *v5; // rcx
  unsigned int v6; // ebx
  BOOL v7; // edi
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  int v13; // xmm1_4
  _DWORD v14[4]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v15; // [rsp+38h] [rbp-19h] BYREF
  int v16; // [rsp+40h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v17; // [rsp+48h] [rbp-9h]
  __int64 v18; // [rsp+50h] [rbp-1h]
  int v19; // [rsp+58h] [rbp+7h]
  _OWORD v20[2]; // [rsp+60h] [rbp+Fh] BYREF
  _OWORD v21[2]; // [rsp+80h] [rbp+2Fh] BYREF
  char v22; // [rsp+A0h] [rbp+4Fh]
  int v23; // [rsp+D0h] [rbp+7Fh] BYREF

  v14[0] = 0;
  v23 = 0;
  v6 = 1;
  v7 = (unsigned int)bConvertDwordToFloat(a2, (__int64)v14) && (unsigned int)bConvertDwordToFloat(a3, (__int64)&v23);
  v8 = Gre::Base::Globals(v5);
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v19 = 0;
  v17 = v8;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v20);
  XDCOBJ::vLock((XDCOBJ *)&v15, a1, v9);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v21);
  v11 = v15;
  v22 = 1;
  if ( v15 )
  {
    if ( *(_WORD *)(v15 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v10);
      v11 = v15;
      if ( *(_WORD *)(v15 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
        v11 = 0LL;
        v15 = 0LL;
      }
    }
  }
  if ( v7 )
  {
    if ( v11 )
    {
      v13 = v23;
      *(_DWORD *)(v11 + 452) = v14[0];
      *(_DWORD *)(v11 + 456) = v13;
      *(_DWORD *)(v15 + 252) |= 1u;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 0;
  }
  if ( v22 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
  }
  v15 = 0LL;
  PopThreadGuardedObject((__int64)v21);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
  PopThreadGuardedObject((__int64)v20);
  return v6;
}
