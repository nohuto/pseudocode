/*
 * XREFs of NtGdiSelectFont
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSelectFont(Gre::Base *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-49h] BYREF
  int v14; // [rsp+30h] [rbp-41h]
  struct Gre::Base::SESSION_GLOBALS *v15; // [rsp+38h] [rbp-39h]
  __int64 v16; // [rsp+40h] [rbp-31h]
  int v17; // [rsp+48h] [rbp-29h]
  _OWORD v18[2]; // [rsp+50h] [rbp-21h] BYREF
  _OWORD v19[2]; // [rsp+70h] [rbp-1h] BYREF
  char v20; // [rsp+90h] [rbp+1Fh]
  __int64 v21; // [rsp+98h] [rbp+27h] BYREF
  _OWORD v22[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  v4 = 0LL;
  v15 = Gre::Base::Globals(a1);
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v17 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v18);
  XDCOBJ::vLock((XDCOBJ *)&v13, (__int64)a1, v5);
  memset(v19, 0, sizeof(v19));
  PushThreadGuardedObject(
    (__int64)v19,
    (__int64)&v13,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v6 = v13;
  v20 = 1;
  if ( v13 )
  {
    if ( *(_WORD *)(v13 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v13);
      v6 = v13;
      if ( *(_WORD *)(v13 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v13);
        v6 = 0LL;
        v13 = 0LL;
      }
    }
    if ( v6 )
    {
      v7 = 0LL;
      if ( (*(_DWORD *)(HmgPentryFromPobj(v6) + 8) & 0xFFFFFFFE) == 0 )
      {
        goto LABEL_8;
      }
      v9 = *(__int64 **)(v13 + 152);
      if ( v9 )
      {
        v7 = *v9;
      }
      if ( a2 == v7 )
      {
        goto LABEL_8;
      }
      LOBYTE(v8) = 10;
      v21 = HmgShareLockCheck(a2, v8);
      memset(v22, 0, sizeof(v22));
      PushThreadGuardedObject(
        (__int64)v22,
        (__int64)&v21,
        (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<LFONT>>::OnUnexpectedThreadTerminationStatic);
      v11 = v21;
      if ( v21 )
      {
        if ( (*(_BYTE *)(HmgPentryFromPobj(v21) + 15) & 2) == 0 )
        {
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*(_QWORD *)(v13 + 152));
          v12 = v21;
          v21 = 0LL;
          *(_QWORD *)(v13 + 152) = v12;
          *(_QWORD *)(*(_QWORD *)(v13 + 976) + 296LL) = a2;
          *(_QWORD *)(v13 + 1744) = 0LL;
          *(_DWORD *)(*(_QWORD *)(v13 + 976) + 152LL) |= 0x10u;
          *(_DWORD *)(*(_QWORD *)(v13 + 976) + 152LL) &= ~0x20u;
          v11 = v21;
LABEL_18:
          if ( v11 )
          {
            DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v11);
            v21 = 0LL;
          }
          PopThreadGuardedObject((__int64)v22);
LABEL_8:
          if ( v20 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v13);
          }
          v13 = 0LL;
          v4 = v7;
          goto LABEL_11;
        }
        v11 = v21;
      }
      v7 = 0LL;
      goto LABEL_18;
    }
  }
  if ( v20 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v13);
  }
  v13 = 0LL;
LABEL_11:
  PopThreadGuardedObject((__int64)v19);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v13);
  PopThreadGuardedObject((__int64)v18);
  return v4;
}
