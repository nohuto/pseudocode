/*
 * XREFs of ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callers:
 *     ?_RIMCallBack@CBaseInput@@CAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _lambda_143b030d059daf7702a514eda34ef046_::operator()
 *     IsThreadCrossSessionAttached
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMHandleAnySignalledReadsOnDestroyed
 */

void __fastcall CBaseInput::RIMCallBack(CBaseInput *this, struct RIMDevChangeStruct *a2)
{
  __int64 v3; // rbx
  bool v5; // r14
  BOOL v6; // r12d
  int v7; // r8d
  __int64 v8; // rsi
  int v9; // eax
  int v10; // r15d
  int v11; // eax
  _QWORD *v12; // rax
  __int64 *v13; // rsi
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  int v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+34h] [rbp-Ch]
  CBaseInput *v19; // [rsp+78h] [rbp+38h] BYREF

  v3 = *((_QWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 1) != 3;
  v6 = IsThreadCrossSessionAttached();
  RIMHandleAnySignalledReadsOnDestroyed((__int64)a2);
  if ( !v6 && CBaseInput::ExecutingOnSensorHostingThread(this) )
  {
    goto LABEL_12;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)(v3 + 240) |= 0x20000000u;
LABEL_11:
    v5 = 0;
    goto LABEL_12;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    KeBugCheck(0x164u);
  }
  if ( (unsigned int)(*(_DWORD *)a2 - 3) > 1 )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2235);
  }
  if ( !PtiCurrent() )
  {
    goto LABEL_11;
  }
LABEL_12:
  v7 = *(_DWORD *)a2;
  v8 = 0LL;
  v9 = *(_DWORD *)a2;
  v19 = this;
  v10 = 0;
  v11 = v9 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (_QWORD *)(v3 + 72);
      if ( !v3 )
      {
        v12 = 0LL;
      }
      if ( !*v12 )
      {
        lambda_143b030d059daf7702a514eda34ef046_::operator()(&v19, v3, 1);
      }
      v10 = lambda_143b030d059daf7702a514eda34ef046_::operator()(&v19, v3, *(_DWORD *)a2);
      v8 = *(_QWORD *)((v3 + 72) & -(__int64)(v3 != 0));
    }
    else if ( (*(_DWORD *)(v3 + 240) & 0x20000000) == 0 )
    {
      v8 = *(_QWORD *)(v3 + 72);
      v10 = lambda_143b030d059daf7702a514eda34ef046_::operator()(&v19, v3, v7);
    }
  }
  else if ( v6 )
  {
    if ( (*(_DWORD *)(v3 + 240) & 0x2000) != 0 )
    {
      LODWORD(v19) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2319);
    }
  }
  else
  {
    v10 = lambda_143b030d059daf7702a514eda34ef046_::operator()(&v19, v3, v7);
    if ( v10 )
    {
      v13 = (__int64 *)(v3 + 72);
      if ( !v3 )
      {
        v13 = 0LL;
      }
      v8 = *v13;
    }
  }
  if ( ((*(_DWORD *)a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    CBaseInput::ApplyRimDevBackedDeviceSummaryInformation((__int64)this, *((_DWORD *)a2 + 1));
  }
  if ( v5 && v8 )
  {
    if ( *((_DWORD *)a2 + 1) == 3 )
    {
      LODWORD(v19) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2369);
    }
    v14 = *(_DWORD *)(v3 + 240);
    if ( (v14 & 0x20000000) != 0 )
    {
      *(_DWORD *)(v3 + 240) = v14 & 0xDFFFFFFF;
      if ( *(_DWORD *)a2 == 2 )
      {
        v16 = v8;
        v15 = v3 + 72;
        v17 = 0;
        v18 = 1;
        CBaseInput::PerformPnpNotification(this, (const struct _DevicePnpNotification *)&v15);
      }
      else
      {
        v5 = 0;
      }
    }
    if ( v5 )
    {
      v16 = v8;
      v15 = v3 + 72;
      v18 = *(_DWORD *)a2;
      v17 = v10;
      CBaseInput::PerformPnpNotification(this, (const struct _DevicePnpNotification *)&v15);
    }
  }
}
