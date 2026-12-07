/*
 * XREFs of GreGetDCObject
 * Callers:
 *     CreateCompatiblePublicDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreGetDCObject(HDC a1, int a2)
{
  __int64 v4; // rdi
  Gre::Base *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // esi
  Gre::Base *v11; // rcx
  __int64 v12; // rdx
  struct Gre::Base::SESSION_GLOBALS *v13; // rcx
  __int64 v14; // rdi
  __int64 *v16; // rax
  __int64 v17; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v19; // [rsp+38h] [rbp-D0h]
  __int64 v20; // [rsp+40h] [rbp-C8h]
  int v21; // [rsp+48h] [rbp-C0h]
  __int128 v22; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v23[40]; // [rsp+68h] [rbp-A0h] BYREF
  char v24; // [rsp+90h] [rbp-78h]
  _BYTE v25[144]; // [rsp+98h] [rbp-70h] BYREF

  v4 = 0LL;
  if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() == 1 && a1 == (HDC)-589410304LL )
  {
    if ( a2 == 655360 )
    {
      return GreGetStockObject(13LL);
    }
    else
    {
      return 0LL;
    }
  }
  v20 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  v21 = 0;
  v19 = Gre::Base::Globals(v5);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v22);
  XDCOBJ::vLock((XDCOBJ *)&v17, (__int64)a1, v6);
  memset(&v23[8], 0, 32);
  PushThreadGuardedObject(
    (__int64)&v23[8],
    (__int64)&v17,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v8 = (_QWORD *)v17;
  v24 = 1;
  if ( v17 )
  {
    if ( *(_WORD *)(v17 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7);
      v8 = (_QWORD *)v17;
      if ( *(_WORD *)(v17 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
        v8 = 0LL;
        v17 = 0LL;
      }
    }
    if ( v8 )
    {
      v9 = v8[122];
      v10 = *(_DWORD *)(v9 + 152);
      if ( (v10 & 0x1000) != 0 )
      {
        GreDCSelectBrush((__int64)v8, *(_QWORD *)(v9 + 160));
        v8 = (_QWORD *)v17;
      }
      if ( (v10 & 0x2000) != 0 )
      {
        GreDCSelectPen((__int64)v8, *(_QWORD *)(v8[122] + 168LL));
        v8 = (_QWORD *)v17;
      }
      if ( a2 != 655360 )
      {
        if ( a2 == 327680 )
        {
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25);
          DEVLOCKOBJ::vLockNoDrawing((__int64)v25, (__int64)&v17);
          v13 = Gre::Base::Globals(v11);
          v14 = *(_QWORD *)(v17 + 496);
          if ( v14 )
          {
            if ( v20 )
            {
              v14 = v20;
            }
          }
          else
          {
            v14 = *((_QWORD *)v13 + 533);
          }
          v4 = *(_QWORD *)(v14 + 32);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, v12);
          goto LABEL_15;
        }
        if ( a2 == 0x80000 )
        {
          v4 = v8[10];
          goto LABEL_15;
        }
        if ( a2 != 5242880 )
        {
          if ( a2 == 0x100000 )
          {
            v16 = (__int64 *)v8[17];
            goto LABEL_27;
          }
          if ( a2 != 3145728 )
          {
            goto LABEL_15;
          }
        }
        v16 = (__int64 *)v8[18];
LABEL_27:
        v4 = *v16;
        goto LABEL_15;
      }
      v4 = *(_QWORD *)(v8[122] + 296LL);
    }
  }
LABEL_15:
  if ( v24 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
  }
  v17 = 0LL;
  PopThreadGuardedObject((__int64)&v23[8]);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
  PopThreadGuardedObject((__int64)&v22);
  return v4;
}
