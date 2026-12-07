/*
 * XREFs of ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 * Callers:
 *     ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     ?UpdateWaveformInfoList@SimpleHapticsController@@IEAAJGG@Z
 *     __security_check_cookie
 *     Feature_3292947771__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall SimpleHapticsController::InitializeSupportedWaveformList(PHIDP_PREPARSED_DATA *this)
{
  unsigned int v2; // edi
  unsigned int v3; // r15d
  int v4; // r12d
  NTSTATUS Caps; // ebx
  _HIDP_VALUE_CAPS *ValueCaps; // rsi
  NTSTATUS SpecificValueCaps; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  const char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  USAGE *p_LinkUsagePage; // rcx
  UCHAR *p_ReportID; // rcx
  __int16 v15; // ax
  __int64 v16; // rax
  _BYTE *v17; // r13
  UCHAR ReportID; // al
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r12d
  unsigned int v23; // r15d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v25; // r9
  __int64 v26; // r15
  USAGE LinkUsagePage; // cx
  USHORT v28; // cx
  USAGE UsageMin; // r9
  USHORT LinkCollection; // r8
  __int64 v31; // rdx
  _HIDP_PREPARSED_DATA *ValueCapsLength; // [rsp+30h] [rbp-51h]
  USHORT v34[2]; // [rsp+48h] [rbp-39h] BYREF
  int v35; // [rsp+4Ch] [rbp-35h] BYREF
  ULONG UsageValue[2]; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-29h]
  _HIDP_CAPS Capabilities; // [rsp+68h] [rbp-19h] BYREF

  memset_0(&Capabilities, 0, sizeof(Capabilities));
  v2 = 0;
  v3 = 0;
  v4 = 0;
  Caps = HidP_GetCaps(this[2], &Capabilities);
  v34[0] = Capabilities.NumberFeatureValueCaps;
  if ( Caps < 0 || !Capabilities.NumberFeatureValueCaps )
  {
    return (unsigned int)Caps;
  }
  ValueCaps = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInit(72LL * Capabilities.NumberFeatureValueCaps, 1667787091LL);
  if ( !ValueCaps )
  {
    return (unsigned int)-1073741670;
  }
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xAu, 0, 0, ValueCaps, v34, this[2]);
  Caps = SpecificValueCaps;
  if ( SpecificValueCaps < 0 )
  {
    if ( (unsigned int)dword_1403BFCD0 <= 2 )
    {
      goto LABEL_55;
    }
    v35 = SpecificValueCaps;
    v10 = "Function failed.";
LABEL_54:
    *(_QWORD *)UsageValue = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFCD0,
      byte_14038DF17,
      v8,
      v9,
      (const size_t **)UsageValue,
      (__int64)&v35);
    goto LABEL_55;
  }
  v11 = v34[0];
  v12 = 0LL;
  if ( !v34[0] )
  {
    goto LABEL_52;
  }
  p_LinkUsagePage = &ValueCaps->LinkUsagePage;
  while ( *p_LinkUsagePage != 14 )
  {
    v12 = (unsigned int)(v12 + 1);
    p_LinkUsagePage += 36;
    if ( (unsigned int)v12 >= v34[0] )
    {
      goto LABEL_14;
    }
  }
  *((_BYTE *)this + 92) = ValueCaps[v12].ReportID;
LABEL_14:
  p_ReportID = &ValueCaps->ReportID;
  v8 = v11;
  do
  {
    if ( *((_WORD *)p_ReportID + 4) == 14 && *p_ReportID == *((_BYTE *)this + 92) )
    {
      v15 = *((_WORD *)p_ReportID + 3);
      if ( v15 == 16 )
      {
        ++v3;
      }
      else if ( v15 == 17 )
      {
        ++v4;
      }
    }
    p_ReportID += 72;
    --v8;
  }
  while ( v8 );
  v37 = v3;
  if ( !v3 || v3 != v4 )
  {
LABEL_52:
    if ( (unsigned int)dword_1403BFCD0 <= 2 )
    {
      goto LABEL_55;
    }
    v35 = -1073741216;
    v10 = "Either there is no waveform or waveform list is not equal to duration list.";
    goto LABEL_54;
  }
  *((_DWORD *)this + 22) = v3;
  v16 = Win32AllocPoolZInit(8LL * v3, 1667787091LL);
  this[10] = (PHIDP_PREPARSED_DATA)v16;
  if ( !v16 || (v17 = (_BYTE *)Win32AllocPoolZInit(Capabilities.FeatureReportByteLength, 1667787091LL)) == 0LL )
  {
    Caps = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_55;
  }
  if ( (unsigned int)Feature_3292947771__private_IsEnabledDeviceUsageNoInline() )
  {
    ReportID = *((_BYTE *)this + 92);
  }
  else
  {
    ReportID = ValueCaps->ReportID;
  }
  *v17 = ReportID;
  v19 = SimpleHapticsController::SendDeviceIOControl(
          (SimpleHapticsController *)this,
          0xB0192u,
          0LL,
          0LL,
          v17,
          Capabilities.FeatureReportByteLength,
          0LL);
  Caps = v19;
  if ( v19 < 0 )
  {
    if ( (unsigned int)dword_1403BFCD0 > 2 )
    {
      v35 = v19;
      *(_QWORD *)UsageValue = "Function failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFCD0,
        byte_14038DF17,
        v20,
        v21,
        (const size_t **)UsageValue,
        (__int64)&v35);
    }
    goto LABEL_45;
  }
  v22 = 0;
  v35 = 0;
  v23 = 0;
  if ( !v34[0] )
  {
    goto LABEL_45;
  }
  while ( 1 )
  {
    IsEnabledDeviceUsageNoInline = Feature_3292947771__private_IsEnabledDeviceUsageNoInline();
    v26 = v23;
    LinkUsagePage = ValueCaps[v26].LinkUsagePage;
    if ( IsEnabledDeviceUsageNoInline )
    {
      break;
    }
    if ( LinkUsagePage == 14 && ValueCaps[v26].LinkUsage == 17 )
    {
      goto LABEL_48;
    }
LABEL_50:
    v28 = v34[0];
    v23 = v35 + 1;
    v35 = v23;
    if ( v23 >= v34[0] )
    {
      goto LABEL_40;
    }
  }
  if ( LinkUsagePage != 14 || ValueCaps[v26].ReportID != *((_BYTE *)this + 92) || ValueCaps[v26].LinkUsage != 17 )
  {
    goto LABEL_50;
  }
  if ( v22 < v37 )
  {
LABEL_48:
    UsageMin = ValueCaps[v26].Range.UsageMin;
    LinkCollection = ValueCaps[v26].LinkCollection;
    ValueCapsLength = this[2];
    UsageValue[0] = 0;
    Caps = HidP_GetUsageValue(
             HidP_Feature,
             0xAu,
             LinkCollection,
             UsageMin,
             UsageValue,
             ValueCapsLength,
             v17,
             Capabilities.FeatureReportByteLength);
    if ( Caps >= 0 )
    {
      v31 = v22++;
      *((_WORD *)this[10] + 4 * v31) = ValueCaps[v26].Range.UsageMin;
      *((_DWORD *)this[10] + 2 * v31 + 1) = UsageValue[0];
    }
    goto LABEL_50;
  }
  v28 = v34[0];
LABEL_40:
  if ( v28 )
  {
    do
    {
      if ( ValueCaps[v2].LinkUsagePage == 14 && ValueCaps[v2].LinkUsage == 16 )
      {
        SimpleHapticsController::UpdateWaveformInfoList(
          (SimpleHapticsController *)this,
          ValueCaps[v2].Range.UsageMin,
          LOWORD(ValueCaps[v2].PhysicalMin),
          v25);
        v28 = v34[0];
      }
      ++v2;
    }
    while ( v2 < v28 );
  }
LABEL_45:
  Win32FreePool(v17);
LABEL_55:
  Win32FreePool(ValueCaps);
  return (unsigned int)Caps;
}
