/*
 * XREFs of ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?EvaluateDefaultHdrFlavor@MonitorColorState@DxgMonitor@@AEBA?AW4_DISPLAYCONFIG_HDR_FLAVOR@@XZ
 *     _guard_dispatch_icall
 *     Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::MonitorColorState::OnInitialized(DxgMonitor::MonitorColorState *this)
{
  _QWORD *v2; // rsi
  int v3; // edi
  char v4; // al
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  int v8; // ecx
  __int64 v9; // r9
  const wchar_t *v10; // r8
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  char v14; // al
  char v15; // bp
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r9
  int v24; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 8);
  v3 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 72LL))(*(_QWORD *)this) )
  {
    v14 = 1;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 56LL))(
           *v2,
           2LL,
           L"HDREnabled",
           0LL);
    v5 = *v2;
    *((_BYTE *)this + 456) = v4;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v5 + 56LL))(
           v5,
           2LL,
           L"AutoColorManagementEnabled",
           0LL);
    v7 = *v2;
    *((_BYTE *)this + 457) = v6;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v7 + 40LL))(
           v7,
           2LL,
           L"HdrFlavor",
           0LL);
    if ( v8 != 1 && v8 != 2 )
    {
      v8 = DxgMonitor::MonitorColorState::EvaluateDefaultHdrFlavor((__int64)this);
    }
    *((_DWORD *)this + 116) = v8;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) )
    {
      v9 = 1000LL;
      v10 = L"DefaultIntegratedSdrWhiteLevel";
    }
    else
    {
      v9 = 3000LL;
      v10 = L"DefaultExternalSdrWhiteLevel";
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64))(*(_QWORD *)*v2 + 40LL))(
            *v2,
            8LL,
            v10,
            v9);
    *((_DWORD *)this + 119) = v11;
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 40LL))(
            *v2,
            2LL,
            L"SDRWhiteLevel",
            v11);
    v13 = *v2;
    *((_DWORD *)this + 119) = v12;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v13 + 56LL))(
            v13,
            2LL,
            L"AutoColorManagementSupported",
            0LL);
  }
  *((_BYTE *)this + 468) = v14;
  v15 = 0;
  if ( (unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = *v2;
    LOBYTE(v24) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v16 + 104LL))(
           v16,
           2LL,
           L"EnableExternalBrightessByDefault",
           &v24) )
    {
      v15 = 1;
      *((_BYTE *)this + 529) = v24;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(*(_QWORD *)*v2 + 56LL))(
            *v2,
            2LL,
            L"ExternalBrightnessEnabled",
            0LL);
  }
  else
  {
    *((_BYTE *)this + 529) = 0;
    v17 = 0;
    *((_BYTE *)this + 532) = 0;
  }
  *((_BYTE *)this + 531) = v17;
  *((_BYTE *)this + 530) = v15;
  if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = *v2;
    v24 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v18 + 88LL))(
           v18,
           2LL,
           L"HdrBrightnessMode",
           &v24) )
    {
      *((_DWORD *)this + 134) = v24;
    }
    else
    {
      LOBYTE(v3) = (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) == 0;
      *((_DWORD *)this + 134) = v3;
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64))(*(_QWORD *)*v2 + 40LL))(
            *v2,
            8LL,
            L"HdrBrightnessSdrLuminanceFactor",
            2000LL);
    v20 = *v2;
    *((_DWORD *)this + 136) = v19;
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, __int64))(*(_QWORD *)v20 + 40LL))(
            v20,
            8LL,
            L"HdrBrightnessHeadroomClampFactor",
            1000LL);
    v22 = *v2;
    *((_DWORD *)this + 137) = v21;
    LOBYTE(v23) = 1;
    *((_BYTE *)this + 540) = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, __int64))(*(_QWORD *)v22 + 56LL))(
                               v22,
                               8LL,
                               L"HdrBrightnessSdrLuminanceClamp",
                               v23);
  }
}
