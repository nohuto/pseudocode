/*
 * XREFs of ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 *     ?IntializePreparssedData@SimpleHapticsController@@IEAAJXZ
 *     ?OpenHapticsDevice@SimpleHapticsController@@IEAAJXZ
 *     __security_check_cookie
 *     AllocateUnicodeString
 *     memset_0
 */

__int64 __fastcall SimpleHapticsController::Initialize(SimpleHapticsController *this, struct _UNICODE_STRING *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  NTSTATUS Caps; // eax
  __int64 OutputReportByteLength; // rcx
  __int64 v9; // rax
  _HIDP_PREPARSED_DATA *PreparsedData; // [rsp+30h] [rbp-89h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+30h] [rbp-89h]
  _HIDP_PREPARSED_DATA *PreparsedDatab; // [rsp+30h] [rbp-89h]
  _HIDP_PREPARSED_DATA *PreparsedDatac; // [rsp+30h] [rbp-89h]
  USHORT ValueCapsLength[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int32 v16; // [rsp+44h] [rbp-75h] BYREF
  const size_t *v17; // [rsp+48h] [rbp-71h] BYREF
  const size_t *v18; // [rsp+50h] [rbp-69h] BYREF
  _HIDP_CAPS Capabilities; // [rsp+60h] [rbp-59h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+A0h] [rbp-19h] BYREF

  memset_0(&Capabilities, 0, sizeof(Capabilities));
  if ( (unsigned int)dword_1403BFCD0 > 4 )
  {
    v17 = (const size_t *)"SimpleHapticsController::Initialize entry";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403BFCD0,
      byte_14038DF4E,
      0LL,
      0LL,
      &v17);
  }
  if ( !a2 )
  {
    v6 = -1073741811;
    goto LABEL_29;
  }
  if ( !(unsigned int)AllocateUnicodeString((UNICODE_STRING *)this, &a2->Length) )
  {
    goto LABEL_6;
  }
  Caps = SimpleHapticsController::OpenHapticsDevice(this);
  v6 = Caps;
  if ( Caps < 0 )
  {
    if ( (unsigned int)dword_1403BFCD0 <= 2 )
    {
      goto LABEL_29;
    }
    goto LABEL_9;
  }
  Caps = SimpleHapticsController::IntializePreparssedData(this);
  v6 = Caps;
  if ( Caps >= 0 )
  {
    Caps = HidP_GetCaps(*((PHIDP_PREPARSED_DATA *)this + 2), &Capabilities);
    v6 = Caps;
    if ( Caps >= 0 )
    {
      if ( Capabilities.OutputReportByteLength )
      {
        OutputReportByteLength = Capabilities.OutputReportByteLength;
        *((_WORD *)this + 36) = Capabilities.OutputReportByteLength;
        v9 = Win32AllocPoolZInit(OutputReportByteLength, 1667787091LL);
        *((_QWORD *)this + 8) = v9;
        if ( !v9 )
        {
LABEL_6:
          v6 = -1073741670;
          goto LABEL_29;
        }
      }
      else
      {
        *((_WORD *)this + 36) = 0;
        *((_QWORD *)this + 8) = 0LL;
      }
      memset_0(&ValueCaps, 0, sizeof(ValueCaps));
      PreparsedData = (_HIDP_PREPARSED_DATA *)*((_QWORD *)this + 2);
      ValueCapsLength[0] = 1;
      if ( HidP_GetSpecificValueCaps(HidP_Output, 0xEu, 0, 0x21u, &ValueCaps, ValueCapsLength, PreparsedData) >= 0 )
      {
        PreparsedDataa = (_HIDP_PREPARSED_DATA *)*((_QWORD *)this + 2);
        ValueCapsLength[0] = 1;
        if ( HidP_GetSpecificValueCaps(HidP_Output, 0xEu, 0, 0x24u, &ValueCaps, ValueCapsLength, PreparsedDataa) >= 0 )
        {
          *((_DWORD *)this + 19) |= 4u;
        }
        PreparsedDatab = (_HIDP_PREPARSED_DATA *)*((_QWORD *)this + 2);
        ValueCapsLength[0] = 1;
        if ( HidP_GetSpecificValueCaps(HidP_Output, 0xEu, 0, 0x25u, &ValueCaps, ValueCapsLength, PreparsedDatab) >= 0 )
        {
          *((_DWORD *)this + 19) |= 8u;
        }
        PreparsedDatac = (_HIDP_PREPARSED_DATA *)*((_QWORD *)this + 2);
        ValueCapsLength[0] = 1;
        if ( HidP_GetSpecificValueCaps(HidP_Output, 0xEu, 0, 0x23u, &ValueCaps, ValueCapsLength, PreparsedDatac) >= 0 )
        {
          *((_DWORD *)this + 19) |= 2u;
        }
        SimpleHapticsController::InitializeSupportedWaveformList((PHIDP_PREPARSED_DATA *)this);
      }
      v6 = 0;
    }
    else if ( (unsigned int)dword_1403BFCD0 > 2 )
    {
      goto LABEL_9;
    }
  }
  else if ( (unsigned int)dword_1403BFCD0 > 2 )
  {
LABEL_9:
    v16 = Caps;
    v17 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFCD0,
      byte_14038DF17,
      v4,
      v5,
      &v17,
      (__int64)&v16);
  }
LABEL_29:
  if ( (unsigned int)dword_1403BFCD0 > 4 )
  {
    LODWORD(v17) = *((_DWORD *)this + 22);
    v16 = v6;
    v18 = (const size_t *)"SimpleHapticsController::Initialize exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFCD0,
      byte_14038E0C9,
      v4,
      v5,
      &v18,
      (__int64)&v17,
      (__int64)&v16);
  }
  return v6;
}
