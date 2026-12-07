/*
 * XREFs of ?GetBudgetAndVisibilityState@VIDMM_DEVICE@@QEAAXPEA_NPEAW4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 * Callers:
 *     ?CanSuspendThisDevice@VIDMM_DEVICE@@QEAA_NPEBV1@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?IsForegroundProcess@DXGPROCESS@@QEBA_NJ@Z
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_DEVICE::GetBudgetAndVisibilityState(
        VIDMM_DEVICE *this,
        bool *a2,
        enum VIDMM_BUDGET_PRIORITY_BAND *a3)
{
  __int64 v3; // rdi
  int v5; // r8d
  __int64 v6; // r11
  __int64 v7; // r10
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // r8
  int v12; // eax
  char IsForegroundProcess; // al

  v3 = *((_QWORD *)this + 2);
  *a2 = 0;
  if ( v3 )
  {
    v5 = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 6944LL) )
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(v3 + 16);
        v7 = 304LL * (unsigned __int16)v5;
        if ( *(_QWORD *)(v7 + v6 + 208) > *(_QWORD *)(v7 + v6 + 32)
          || *(_QWORD *)(v7 + v6 + 216) > *(_QWORD *)(v7 + v6 + 40) )
        {
          break;
        }
        if ( (unsigned int)++v5 >= *(_DWORD *)(*(_QWORD *)this + 6944LL) )
        {
          goto LABEL_8;
        }
      }
      *a2 = 1;
    }
LABEL_8:
    IsEnabledDeviceUsageNoInline = Feature_GKUSM__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD *)(v3 + 40);
    v10 = IsEnabledDeviceUsageNoInline == 0;
    v11 = *(_QWORD *)(v9 + 32);
    v12 = *(_DWORD *)(v11 + 408);
    if ( v10 )
    {
      if ( (v12 & 4) != 0 )
      {
        goto LABEL_10;
      }
      IsForegroundProcess = *(_DWORD *)(v11 + 416) & 1;
    }
    else
    {
      if ( (v12 & 4) != 0 )
      {
LABEL_10:
        *(_BYTE *)a3 = 0;
        return;
      }
      IsForegroundProcess = DXGPROCESS::IsForegroundProcess(*(DXGPROCESS **)(v9 + 32), *(_DWORD *)(v11 + 416));
    }
    *(_BYTE *)a3 = 2 - (IsForegroundProcess != 0);
  }
  else
  {
    *(_BYTE *)a3 = 2;
  }
}
