/*
 * XREFs of NtGdiGetDCObject
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiGetDCObject(HDC a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  Gre::Base *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  int v11; // r14d
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 *v17; // rax
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+40h] [rbp-C8h]
  int v22; // [rsp+48h] [rbp-C0h]
  _OWORD v23[2]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v24[2]; // [rsp+70h] [rbp-98h] BYREF
  char v25; // [rsp+90h] [rbp-78h]
  _BYTE v26[144]; // [rsp+98h] [rbp-70h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() == 1 && a1 == (HDC)-589410304LL )
  {
    if ( a2 == 655360 )
    {
      return GreGetStockObject(13LL);
    }
    return v2;
  }
  v21 = 0LL;
  v20 = Gre::Base::Globals(v6);
  v18 = 0LL;
  LODWORD(v19) = 0;
  v22 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v23);
  XDCOBJ::vLock((XDCOBJ *)&v18, (__int64)a1, v7);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v24);
  v9 = (_QWORD *)v18;
  v25 = 1;
  if ( v18 )
  {
    if ( *(_WORD *)(v18 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v8);
      v9 = (_QWORD *)v18;
      if ( *(_WORD *)(v18 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
        v9 = 0LL;
        v18 = 0LL;
      }
    }
    if ( v9 )
    {
      v10 = v9[122];
      v11 = *(_DWORD *)(v10 + 152);
      if ( (v11 & 0x1000) != 0 )
      {
        GreDCSelectBrush((__int64)v9, *(_QWORD *)(v10 + 160));
        v9 = (_QWORD *)v18;
      }
      if ( (v11 & 0x2000) != 0 )
      {
        GreDCSelectPen((__int64)v9, *(_QWORD *)(v9[122] + 168LL));
        v9 = (_QWORD *)v18;
      }
      if ( a2 != 655360 )
      {
        if ( a2 == 327680 )
        {
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v26);
          DEVLOCKOBJ::vLockNoDrawing((__int64)v26, (__int64)&v18);
          v13 = Gre::Base::Globals(v12);
          v15 = *(_QWORD *)(v18 + 496);
          if ( v15 )
          {
            if ( v21 )
            {
              v15 = v21;
            }
          }
          else
          {
            v15 = *((_QWORD *)v13 + 533);
          }
          v4 = *(_QWORD *)(v15 + 32);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v26, v14);
          goto LABEL_16;
        }
        if ( a2 == 0x80000 )
        {
          v4 = v9[10];
          goto LABEL_16;
        }
        if ( a2 != 5242880 )
        {
          if ( a2 == 0x100000 )
          {
            v17 = (__int64 *)v9[17];
            goto LABEL_28;
          }
          if ( a2 != 3145728 )
          {
            goto LABEL_16;
          }
        }
        v17 = (__int64 *)v9[18];
LABEL_28:
        v4 = *v17;
        goto LABEL_16;
      }
      v4 = *(_QWORD *)(v9[122] + 296LL);
    }
  }
LABEL_16:
  if ( v25 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
  }
  v18 = 0LL;
  PopThreadGuardedObject((__int64)v24);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
  PopThreadGuardedObject((__int64)v23);
  return v4;
}
