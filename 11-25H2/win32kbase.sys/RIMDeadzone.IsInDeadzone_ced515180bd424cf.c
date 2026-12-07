/*
 * XREFs of ?IsInDeadzone@RIMDeadzone@@QEAAHPEAUtagHPD_CONTACT@@@Z
 * Callers:
 *     rimAbIsContactSuppressedByDeviceDeadzones
 * Callees:
 *     ?_GetAngle@RIMDeadzone@@CAKUtagPOINT@@0@Z
 *     ?_IsAngleWithinRange@RIMDeadzone@@CAHKKUtagRIMDEADZONE_RANGE@@@Z
 *     ?UpdateTelemetryBuffer@DeadzonePalmTelemetry@@QEAAXKKH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 */

__int64 __fastcall RIMDeadzone::IsInDeadzone(RIMDeadzone *this, POINT *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // r14
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // esi
  __int64 v9; // rdx
  DeadzonePalmTelemetry *v10; // rcx
  __int64 v11; // r8
  unsigned int Angle; // r13d
  unsigned int i; // r15d
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  __int64 j; // rbx
  __int64 v17; // rax
  DeadzonePalmTelemetry *v18; // rcx
  struct tagPOINT v20; // [rsp+60h] [rbp+8h]
  struct tagPOINT v21; // [rsp+68h] [rbp+10h]

  if ( *((_DWORD *)this + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 572);
  }
  v4 = 0;
  if ( (a2[340].y & 4) != 0 || (v5 = 1LL, (a2[305].y & 4) == 0) )
  {
    v5 = 0LL;
  }
  v6 = *((_DWORD *)this + 4);
  if ( v6 && *((_DWORD *)this + 10) )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v21.x = a2[309].x / 100;
        v21.y = a2[309].y / 100;
        v20.x = *((_DWORD *)this + 11) / 100;
        v20.y = *((_DWORD *)this + 12) / 100;
        v8 = (v21.x - v20.x) * (v21.x - v20.x) + (v21.y - v20.y) * (v21.y - v20.y);
        Angle = RIMDeadzone::_GetAngle(v21, v20);
        for ( i = 0; i < *((_DWORD *)this + 8); ++i )
        {
          v14 = *(_QWORD *)(*((_QWORD *)this + 3) + 24LL * i);
          UserSessionState = W32GetUserSessionState(v10, v9, v11);
          if ( RIMDeadzone::_IsAngleWithinRange(Angle, *(_DWORD *)(UserSessionState + 264), v14) )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v17 = *((_QWORD *)this + 3);
              if ( (unsigned int)j >= *(_DWORD *)(v17 + 24LL * i + 16) )
              {
                break;
              }
              v11 = *(_QWORD *)(v17 + 24LL * i + 8);
              v9 = *(_DWORD *)(v11 + 8 * j) / 0x64u * (*(_DWORD *)(v11 + 8 * j) / 0x64u);
              if ( v8 >= (unsigned int)v9 )
              {
                v9 = *(_DWORD *)(v11 + 8 * j + 4) / 0x64u * (*(_DWORD *)(v11 + 8 * j + 4) / 0x64u);
                if ( v8 < (unsigned int)v9 )
                {
                  v4 = 1;
                  if ( v5 )
                  {
                    v18 = (DeadzonePalmTelemetry *)*((_QWORD *)this + 7);
                    if ( v18 )
                    {
                      DeadzonePalmTelemetry::UpdateTelemetryBuffer(v18, v8, Angle, 1);
                    }
                  }
                  return v4;
                }
              }
              if ( v5 )
              {
                v10 = (DeadzonePalmTelemetry *)*((_QWORD *)this + 7);
                if ( v10 )
                {
                  if ( v8 < 0x57E4 )
                  {
                    DeadzonePalmTelemetry::UpdateTelemetryBuffer(v10, v8, Angle, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return PtInRect((const RECT *)((char *)this + 24), a2[309]);
    }
  }
  return v4;
}
