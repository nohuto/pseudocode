/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z
 * Callers:
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  int ValueInformation; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // ecx
  __int64 v9; // rcx
  HKEY v11; // [rsp+20h] [rbp-18h]
  DWORD v12; // [rsp+20h] [rbp-18h]
  DWORD v13; // [rsp+20h] [rbp-18h]
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = HIDWORD(this);
  v14 = 0;
  v16 = 0;
  ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
                       (__int64)this,
                       (__int64)a2,
                       (__int64)a3,
                       &v14,
                       v11);
  v7 = ValueInformation;
  if ( ValueInformation < 0 )
  {
    goto LABEL_2;
  }
  ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                       v6,
                       L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                       L"LastProductKeyError",
                       &v16,
                       v12);
  v7 = ValueInformation;
  if ( ValueInformation < 0 )
  {
    goto LABEL_2;
  }
  if ( !v14 || !v16 )
  {
    v7 = -2147024894;
    v8 = -2147024894;
    goto LABEL_12;
  }
  if ( a3
    && (ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                             v9,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyPid",
                             a3,
                             v13),
        v7 = ValueInformation,
        ValueInformation < 0)
    || a2
    && (ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                             HKEY_LOCAL_MACHINE,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             a2,
                             v13),
        v7 = ValueInformation,
        ValueInformation < 0) )
  {
LABEL_2:
    v8 = ValueInformation;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
