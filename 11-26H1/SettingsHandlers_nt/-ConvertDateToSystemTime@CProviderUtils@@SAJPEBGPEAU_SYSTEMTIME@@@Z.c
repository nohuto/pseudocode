/*
 * XREFs of ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x18024D918
 * Callers:
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A0CFC (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A1410 (-GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     swscanf_s @ 0x18000DBFC (swscanf_s.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CProviderUtils::ConvertDateToSystemTime(const unsigned __int16 *a1, struct _SYSTEMTIME *a2)
{
  int v4; // [rsp+40h] [rbp-20h] BYREF
  int v5; // [rsp+44h] [rbp-1Ch] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF
  struct _SYSTEMTIME v7; // [rsp+50h] [rbp-10h]
  int v8; // [rsp+70h] [rbp+10h] BYREF
  int v9; // [rsp+80h] [rbp+20h] BYREF
  int v10; // [rsp+88h] [rbp+28h] BYREF

  v10 = 0;
  v8 = 0;
  v9 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  if ( !a1 || swscanf_s(a1, L"%04u/%02u/%02u:%02u:%02u:%02u", &v10, &v8, &v9, &v4, &v5, &v6) != 6 )
    return 2147500037LL;
  v7.wMonth = v8;
  v7.wDay = v9;
  v7.wYear = v10;
  v7.wHour = v4;
  v7.wMinute = v5;
  v7.wSecond = v6;
  *a2 = v7;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
