/*
 * XREFs of NtGdiEndPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiEndPath(Gre::Base *a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  ULONG v8; // ecx
  __int64 v9; // [rsp+20h] [rbp-19h] BYREF
  int v10; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+30h] [rbp-9h]
  __int64 v12; // [rsp+38h] [rbp-1h]
  int v13; // [rsp+40h] [rbp+7h]
  _OWORD v14[2]; // [rsp+48h] [rbp+Fh] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp+2Fh] BYREF
  char v16; // [rsp+88h] [rbp+4Fh]

  v2 = 0;
  v11 = Gre::Base::Globals(a1);
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v13 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v14);
  XDCOBJ::vLock((XDCOBJ *)&v9, (__int64)a1, v3);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v15);
  v5 = v9;
  v16 = 1;
  if ( !v9 )
  {
    goto LABEL_9;
  }
  if ( *(_WORD *)(v9 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v4);
    v5 = v9;
    if ( *(_WORD *)(v9 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
      v5 = 0LL;
      v9 = 0LL;
    }
  }
  if ( v5 )
  {
    v6 = *(_DWORD *)(v5 + 248);
    if ( (v6 & 1) != 0 )
    {
      *(_DWORD *)(v5 + 248) = v6 & 0xFFFFFFFE;
      if ( v16 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
      }
      v9 = 0LL;
      v2 = 1;
      goto LABEL_8;
    }
    v8 = 1003;
  }
  else
  {
LABEL_9:
    v8 = 6;
  }
  EngSetLastError(v8);
  if ( v16 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  }
  v9 = 0LL;
LABEL_8:
  PopThreadGuardedObject((__int64)v15);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  PopThreadGuardedObject((__int64)v14);
  return v2;
}
