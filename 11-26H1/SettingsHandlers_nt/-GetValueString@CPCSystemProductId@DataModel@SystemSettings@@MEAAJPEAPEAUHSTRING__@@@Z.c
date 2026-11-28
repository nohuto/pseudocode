/*
 * XREFs of ?GetValueString@CPCSystemProductId@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetRegString@DataModel@SystemSettings@@YAJPEAUHKEY__@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1800A1C18 (-GetRegString@DataModel@SystemSettings@@YAJPEAUHKEY__@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::GetValueString(
        SystemSettings::DataModel::CPCSystemProductId *this,
        HSTRING *a2)
{
  HKEY v3; // rdx
  HSTRING *v4; // r9
  signed int LastError; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  HRESULT RegString; // eax
  HKEY phkResult; // [rsp+40h] [rbp+18h] BYREF

  phkResult = 0LL;
  if ( RegOpenKeyW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", &phkResult) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( (v6 & 0x80000000) != 0 )
    {
      v7 = v6;
LABEL_8:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    }
  }
  else
  {
    RegString = SystemSettings::DataModel::GetRegString(phkResult, v3, a2, v4);
    v6 = RegString;
    if ( RegString < 0 )
    {
      v7 = RegString;
      goto LABEL_8;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
