/*
 * XREFs of ?UpdateDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_ADAPTER_UPDATE_DIAGNOSTIC_REPORTING@1@@Z
 * Callers:
 *     ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 *     ?UpdateDiagnosticAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ?DdiControlDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLDIAGNOSTICREPORTING@@@Z
 *     ?DdiQueryDiagnosticTypesSupport@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::UpdateDiagnosticReporting(DXGADAPTER *this, UINT *a2, __int64 Value)
{
  unsigned int v4; // r14d
  __int64 v5; // rcx
  __int64 v7; // rdi
  UINT v8; // eax
  int v9; // eax
  int v10; // eax
  UINT v11; // esi
  int v12; // eax
  _DXGKARG_CONTROLDIAGNOSTICREPORTING v14; // [rsp+50h] [rbp-20h] BYREF
  _DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT v15; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = a2[3];
  v7 = v5;
  if ( *((_DWORD *)this + v5 + 1215) < *((_DWORD *)this + v5 + 1217) )
  {
    *((_DWORD *)this + v5 + 1217) = 0;
    if ( *((__int64 (__fastcall **)(void *const, struct _DXGKARG_CONTROLDIAGNOSTICREPORTING *))this + 167) == DXGADAPTER::DefaultDdiControlDiagnosticReporting )
    {
      if ( (_DWORD)v5 == 1 && *((int *)this + 696) >= 8960 )
      {
        *((_DWORD *)this + v5 + 1215) = 1;
      }
    }
    else
    {
      v8 = *a2;
      *(_QWORD *)&v15.NoninvasiveTypes.Notifications.0 = 0LL;
      v15.DiagnosticCategory.Value = v8;
      v9 = DXGADAPTER::DdiQueryDiagnosticTypesSupport(this, &v15, Value);
      v4 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry3(3LL, v15.DiagnosticCategory.Value, v9, 3LL);
        WdLogGlobalForLineNumber = 12122;
      }
      else
      {
        Value = v15.NoninvasiveTypes.Notifications.Value;
        if ( ((v15.NoninvasiveTypes.Notifications.Value | v15.InvasiveTypes.Notifications.Value) & a2[2]) != 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v15.DiagnosticCategory.Value,
            v15.NoninvasiveTypes.Notifications.Value,
            v15.InvasiveTypes.Notifications.Value,
            2LL);
          WdLogGlobalForLineNumber = 12114;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Ignoring diagnostics query for category 0x%.8x which reported non-zero reserved fields, Non-Invasive: %.8x, Invasive: %.8x",
            v15.DiagnosticCategory.Value,
            v15.NoninvasiveTypes.Notifications.Value,
            v15.InvasiveTypes.Notifications.Value,
            2LL,
            0LL);
        }
        else if ( (v15.InvasiveTypes.Notifications.Value & v15.NoninvasiveTypes.Notifications.Value) != 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v15.DiagnosticCategory.Value,
            v15.NoninvasiveTypes.Notifications.Value,
            v15.InvasiveTypes.Notifications.Value,
            1LL);
          WdLogGlobalForLineNumber = 12104;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Ignoring diagnostics query for category 0x%.8x which reported overlapping types, Non-Invasive: %.8x, Invasive: %.8x",
            v15.DiagnosticCategory.Value,
            v15.NoninvasiveTypes.Notifications.Value,
            v15.InvasiveTypes.Notifications.Value,
            1LL,
            0LL);
        }
        else
        {
          *((_DWORD *)this + v7 + 1215) = v15.NoninvasiveTypes.Notifications.Value | v15.InvasiveTypes.Notifications.Value;
        }
      }
    }
  }
  v10 = *((_DWORD *)this + v7 + 1215);
  v11 = v10 & a2[1];
  if ( v10 && *((_DWORD *)this + v7 + 1217) != v11 )
  {
    if ( *((__int64 (__fastcall **)(void *const, struct _DXGKARG_CONTROLDIAGNOSTICREPORTING *))this + 167) == DXGADAPTER::DefaultDdiControlDiagnosticReporting
      || (v14.DiagnosticCategory.Value = *(_QWORD *)a2,
          v14.RequestedDiagnostics.Notifications.Value = v11,
          v12 = DXGADAPTER::DdiControlDiagnosticReporting(this, &v14, Value),
          v4 = v12,
          v12 >= 0) )
    {
      *((_DWORD *)this + v7 + 1217) = v11;
    }
    else
    {
      WdLogSingleEntry4(3LL, *a2, a2[1], v12, 4LL);
      WdLogGlobalForLineNumber = 12158;
    }
  }
  return v4;
}
