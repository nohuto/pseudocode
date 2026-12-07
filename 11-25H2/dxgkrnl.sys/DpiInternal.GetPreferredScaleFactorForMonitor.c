/*
 * XREFs of ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     ?MonitorGetPreferredScaleFactor@@YAJPEAXIPEAI@Z
 */

char __fastcall DpiInternal::GetPreferredScaleFactorForMonitor(DpiInternal *this, __int64 a2, int a3, unsigned int *a4)
{
  __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int PreferredScaleFactor; // eax
  int v11; // ebx
  unsigned int v12; // eax
  char result; // al
  _QWORD *v14; // rax
  bool v15; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v16[5]; // [rsp+24h] [rbp-14h] BYREF

  v16[0] = 0;
  v5 = (unsigned int)a2;
  v15 = 0;
  IsTargetEmergencySimulatedMonitor(this, a2, &v15);
  if ( v15 )
  {
    v12 = dword_14016CB04;
    if ( dword_14016CB04 )
    {
      goto LABEL_5;
    }
    v11 = -1073741823;
  }
  else
  {
    PreferredScaleFactor = MonitorGetPreferredScaleFactor((__int64)this, v5, v16);
    v11 = PreferredScaleFactor;
    if ( a3 )
    {
      if ( PreferredScaleFactor >= 0 )
      {
        v12 = v16[0];
        dword_14016CB04 = v16[0];
LABEL_5:
        *a4 = v12;
        return 1;
      }
      dword_14016CB04 = 0;
    }
    else if ( PreferredScaleFactor >= 0 )
    {
      v12 = v16[0];
      goto LABEL_5;
    }
  }
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
  v14[3] = this;
  v14[4] = v5;
  v14[5] = v11;
  *a4 = 0;
  result = 0;
  WdLogGlobalForLineNumber = 1332;
  return result;
}
