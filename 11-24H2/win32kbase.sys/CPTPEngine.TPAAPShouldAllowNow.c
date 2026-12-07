/*
 * XREFs of ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?TPAAPShouldAllowMoveNow@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAH@Z
 *     _lambda_b1e571efbfc61821245745bd1df533a0_::operator()
 * Callees:
 *     ?GetSensitivityLevel@CPTPEngine@@AEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 *     ?OnTelemetryOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPTelemetryOutput@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CPTPEngine::TPAAPShouldAllowNow(CPTPEngine *this, struct PTPInput *a2)
{
  __int64 v2; // r15
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r14
  int SensitivityLevel; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned int v13; // r11d
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  _OWORD *v18; // rsi
  PTPEngineTraceProducer *v19; // rcx
  void (__fastcall *v20)(PTPEngineTraceProducer *, const struct PTPTelemetryOutput *, __int64, __int64); // rax
  const struct PTPTelemetryOutput *v21; // rdx

  v2 = *(_QWORD *)a2;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  SensitivityLevel = CPTPEngine::GetSensitivityLevel(this);
  if ( !SensitivityLevel || SensitivityLevel == 4 && (_DWORD)v11 )
  {
    v14 = 0LL;
    LOBYTE(v4) = SensitivityLevel == 4;
  }
  else
  {
    v14 = v10 & 2;
    if ( (_DWORD)v14 && (*(_DWORD *)(v9 + 3368) & 0x8000) != 0 )
    {
      v4 = 1;
    }
    else
    {
      v14 = v13;
      v15 = v13 & 0x6C;
      if ( (v13 & 0x6C) != 0 )
      {
        if ( v15 == 32 )
        {
          v11 = *(unsigned int *)(v12 + 4LL * SensitivityLevel + 3616);
        }
        else
        {
          v11 = *(unsigned int *)(v12 + 4LL * SensitivityLevel + 3596);
          if ( v15 == 64 )
          {
            v11 = *(unsigned int *)(v12 + 4LL * SensitivityLevel + 3636);
          }
        }
        v5 = *(_QWORD *)(v8 + 8);
        v6 = *(_QWORD *)(v8 + 16);
        if ( v5 > 0 )
        {
          if ( v6 <= v5 )
          {
            v11 = *(unsigned int *)(v12 + 3676);
            v16 = v2 - v5;
          }
          else
          {
            v16 = v2 - v6;
          }
          v14 = v13;
          if ( (__int64)((unsigned __int64)(1000 * v16) / *(_QWORD *)(v12 + 96)) < (unsigned int)v11 )
          {
            v4 = 1;
            v14 = v13 & 0x6C;
          }
        }
      }
    }
  }
  v17 = *(_QWORD *)(v12 + 96);
  v18 = (_OWORD *)(v12 + 1068);
  *(_DWORD *)(v12 + 1068) = 1;
  *(_DWORD *)(v12 + 1072) = 0;
  *(_DWORD *)(v12 + 1076) = 1000 * v5 / v17;
  *(_DWORD *)(v12 + 1080) = 1000 * v6 / v17;
  *(_DWORD *)(v12 + 1084) = 1000 * v2 / v17;
  *(_DWORD *)(v12 + 1088) = v4;
  *(_DWORD *)(v12 + 1092) = v14;
  v19 = *(PTPEngineTraceProducer **)(v12 + 8);
  v20 = *(void (__fastcall **)(PTPEngineTraceProducer *, const struct PTPTelemetryOutput *, __int64, __int64))(*(_QWORD *)v19 + 8LL);
  v21 = (const struct PTPTelemetryOutput *)(v12 + 1068);
  if ( v20 == PTPEngineTraceProducer::OnTelemetryOutput )
  {
    PTPEngineTraceProducer::OnTelemetryOutput(v19, v21, v14, v11);
  }
  else
  {
    ((void (__fastcall *)(PTPEngineTraceProducer *, const struct PTPTelemetryOutput *))v20)(v19, v21);
  }
  *v18 = 0LL;
  v18[1] = 0LL;
  LOBYTE(v3) = v4 == 0;
  return v3;
}
