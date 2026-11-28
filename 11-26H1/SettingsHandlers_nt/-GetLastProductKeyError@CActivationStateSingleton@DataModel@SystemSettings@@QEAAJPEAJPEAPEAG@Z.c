/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800A0FD4
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1800A3EEC (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A79A0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800A1F20 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800A20A0 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800A29C8 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800A2AB8 (-GetValueInformation@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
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
  int v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch]
  int v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = HIDWORD(this);
  v12 = 0;
  v14 = 0;
  ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
                       (int)this,
                       (int)a2,
                       (int)a3,
                       (int)&v12,
                       v11);
  v7 = ValueInformation;
  if ( ValueInformation < 0 )
    goto LABEL_2;
  ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                       v6,
                       L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                       L"LastProductKeyError",
                       &v14);
  v7 = ValueInformation;
  if ( ValueInformation < 0 )
    goto LABEL_2;
  if ( !v12 || !v14 )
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
                             a3),
        v7 = ValueInformation,
        ValueInformation < 0)
    || a2
    && (ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                             -2147483646LL,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             a2),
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
