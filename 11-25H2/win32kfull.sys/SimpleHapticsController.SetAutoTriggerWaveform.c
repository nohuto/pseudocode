/*
 * XREFs of ?SetAutoTriggerWaveform@SimpleHapticsController@@QEAAJG@Z
 * Callers:
 *     ?SetHapticsMode@InteractiveControlDevice@@QEAAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SimpleHapticsController::SetAutoTriggerWaveform(PHIDP_PREPARSED_DATA *this, unsigned __int16 a2)
{
  ULONG v2; // r15d
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  NTSTATUS Caps; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  _BYTE *v11; // rsi
  int SpecificValueCaps; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v16; // [rsp+40h] [rbp-89h] BYREF
  const size_t *v17; // [rsp+48h] [rbp-81h] BYREF
  USHORT ValueCapsLength[8]; // [rsp+50h] [rbp-79h] BYREF
  _HIDP_CAPS Capabilities; // [rsp+60h] [rbp-69h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+A0h] [rbp-29h] BYREF

  v2 = a2;
  memset_0(&Capabilities, 0, sizeof(Capabilities));
  ValueCapsLength[0] = 1;
  memset_0(&ValueCaps, 0, sizeof(ValueCaps));
  if ( (unsigned int)dword_1403BFCD0 > 4 )
  {
    LOWORD(v16) = v2;
    v17 = (const size_t *)"SimpleHapticsController::SetAutoTriggerWaveform entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<2>>(
      v4,
      byte_14038DFF7,
      v5,
      v6,
      &v17,
      (__int64)&v16);
  }
  Caps = HidP_GetCaps(this[2], &Capabilities);
  v10 = Caps;
  if ( Caps >= 0 )
  {
    v11 = (_BYTE *)Win32AllocPoolZInit(Capabilities.FeatureReportByteLength, 1667787091LL);
    if ( !v11 )
    {
      v10 = -1073741670;
      goto LABEL_21;
    }
    SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xEu, 0, 0x20u, &ValueCaps, ValueCapsLength, this[2]);
    v10 = SpecificValueCaps;
    if ( SpecificValueCaps >= 0 )
    {
      *v11 = ValueCaps.ReportID;
      SpecificValueCaps = SimpleHapticsController::SendDeviceIOControl(
                            (SimpleHapticsController *)this,
                            0xB0192u,
                            0LL,
                            0LL,
                            v11,
                            Capabilities.FeatureReportByteLength,
                            0LL);
      v10 = SpecificValueCaps;
      if ( SpecificValueCaps >= 0 )
      {
        SpecificValueCaps = HidP_SetUsageValue(
                              HidP_Feature,
                              0xEu,
                              ValueCaps.LinkCollection,
                              0x20u,
                              v2,
                              this[2],
                              v11,
                              Capabilities.FeatureReportByteLength);
        v10 = SpecificValueCaps;
        if ( SpecificValueCaps >= 0 )
        {
          SpecificValueCaps = SimpleHapticsController::SendDeviceIOControl(
                                (SimpleHapticsController *)this,
                                0xB0191u,
                                v11,
                                Capabilities.FeatureReportByteLength,
                                0LL,
                                0,
                                0LL);
          v10 = SpecificValueCaps;
          if ( SpecificValueCaps >= 0 || (unsigned int)dword_1403BFCD0 <= 2 )
          {
            goto LABEL_20;
          }
          goto LABEL_19;
        }
        if ( (unsigned int)dword_1403BFCD0 > 2 )
        {
LABEL_19:
          v16 = SpecificValueCaps;
          v17 = (const size_t *)"Function failed.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1403BFCD0,
            byte_14038DF17,
            v13,
            v14,
            &v17,
            (__int64)&v16);
        }
      }
      else if ( (unsigned int)dword_1403BFCD0 > 2 )
      {
        goto LABEL_19;
      }
    }
    else if ( (unsigned int)dword_1403BFCD0 > 2 )
    {
      goto LABEL_19;
    }
LABEL_20:
    Win32FreePool(v11);
    goto LABEL_21;
  }
  if ( (unsigned int)dword_1403BFCD0 > 2 )
  {
    v16 = Caps;
    v17 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFCD0,
      byte_14038DF17,
      v8,
      v9,
      &v17,
      (__int64)&v16);
  }
LABEL_21:
  if ( (unsigned int)dword_1403BFCD0 > 4 )
  {
    v16 = v10;
    v17 = (const size_t *)"SimpleHapticsController::SetAutoTriggerWaveform exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFCD0,
      byte_14038DFBF,
      v8,
      v9,
      &v17,
      (__int64)&v16);
  }
  return v10;
}
