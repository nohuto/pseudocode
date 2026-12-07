/*
 * XREFs of ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 * Callers:
 *     ?DoSuperWetInkStart@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_START_DATA@@@Z
 *     ?DoSuperWetInkStop@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_STOP_DATA@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@@Z
 *     ?GetHidDesc@RimBackedDeviceBase@@QEBAPEBUtagHIDDESC@@XZ
 *     ?PopulatePayloadReport@InkDeviceParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEBUUsageValueInfo@@PEBXKPEAXK@Z
 *     ?PopulatePayloadV1@SuperWetInk@Protocols@@YAJW4INK_FEEDBACK_COMMAND@@PEBXIMPEAUPayloadV1@12@@Z
 *     ?SendSynchronousIoControl@RimBackedDeviceBase@@QEBAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall InkDevice::CreateAndSendSuperWetInkPayloadForCommand(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        float a5)
{
  const struct tagHIDDESC *HidDesc; // r14
  _HIDP_PREPARSED_DATA *v10; // r15
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  _BYTE v16[4]; // [rsp+50h] [rbp-71h] BYREF
  int v17; // [rsp+54h] [rbp-6Dh] BYREF
  __int64 v18; // [rsp+58h] [rbp-69h] BYREF
  const size_t *v19; // [rsp+60h] [rbp-61h] BYREF
  const size_t *v20; // [rsp+68h] [rbp-59h] BYREF
  CHAR *v21; // [rsp+70h] [rbp-51h] BYREF
  __int16 v22; // [rsp+78h] [rbp-49h]
  CHAR v23[80]; // [rsp+80h] [rbp-41h] BYREF

  HidDesc = RimBackedDeviceBase::GetHidDesc((RimBackedDeviceBase *)a1);
  v10 = (_HIDP_PREPARSED_DATA *)*((_QWORD *)HidDesc + 2);
  memset_0(v23, 0, 0x48uLL);
  v11 = Protocols::SuperWetInk::PopulatePayloadV1(a2, a3, a4, a5, (__int64)v23);
  if ( v11 >= 0 )
  {
    v11 = InkDeviceParser::PopulatePayloadReport(
            v10,
            *(const struct UsageValueInfo **)(a1 + 152),
            v23,
            v12,
            *(PCHAR *)(a1 + 160),
            *((unsigned __int16 *)HidDesc + 23));
    if ( v11 >= 0 )
    {
      v11 = RimBackedDeviceBase::SendSynchronousIoControl(
              (RimBackedDeviceBase *)a1,
              0xB0195u,
              *(void **)(a1 + 160),
              *((unsigned __int16 *)HidDesc + 23),
              0LL,
              0,
              0LL);
      if ( v11 >= 0 && (unsigned int)dword_1403BFD40 > 4 )
      {
        v22 = 72;
        v21 = v23;
        v16[0] = a2;
        v17 = 0;
        v19 = *(const size_t **)(a1 + 80);
        v20 = (const size_t *)"Sent super-wet ink payload";
        v18 = (a1 + 32) & -(__int64)(a1 != 0);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary>(
          v18,
          byte_14038DEB0,
          v13,
          v14,
          (__int64)&v17,
          &v20,
          &v19,
          (__int64)&v18,
          (__int64)v16,
          (__int64 *)&v21);
      }
    }
  }
  return (unsigned int)v11;
}
