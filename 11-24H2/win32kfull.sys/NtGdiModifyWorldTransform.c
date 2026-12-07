/*
 * XREFs of NtGdiModifyWorldTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bModifyWorldTransform@XDCOBJ@@QEAAHPEBU_XFORML@@K@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiModifyWorldTransform(Gre::Base *a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-49h] BYREF
  int v11; // [rsp+28h] [rbp-41h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+30h] [rbp-39h]
  __int64 v13; // [rsp+38h] [rbp-31h]
  int v14; // [rsp+40h] [rbp-29h]
  _OWORD v15[2]; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v16[2]; // [rsp+68h] [rbp-1h] BYREF
  char v17; // [rsp+88h] [rbp+1Fh]
  _XFORML v18; // [rsp+90h] [rbp+27h] BYREF

  v6 = 0;
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v14 = 0;
  v12 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v15);
  XDCOBJ::vLock((XDCOBJ *)&v10, (__int64)a1, v7);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v16);
  v8 = v10;
  v17 = 1;
  if ( v10 )
  {
    if ( *(_WORD *)(v10 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v10);
      v8 = v10;
      if ( *(_WORD *)(v10 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
        v8 = 0LL;
        v10 = 0LL;
      }
    }
  }
  if ( v8 )
  {
    memset(&v18, 0, sizeof(v18));
    if ( a2 )
    {
      v6 = ProbeAndConvertXFORM(a2, (__int64)&v18);
      if ( !v6 )
      {
        goto LABEL_7;
      }
      goto LABEL_6;
    }
    if ( a3 == 1 )
    {
LABEL_6:
      v6 = XDCOBJ::bModifyWorldTransform((XDCOBJ *)&v10, &v18, a3);
    }
  }
LABEL_7:
  if ( v17 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
  }
  v10 = 0LL;
  PopThreadGuardedObject((__int64)v16);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
  PopThreadGuardedObject((__int64)v15);
  return v6;
}
