/*
 * XREFs of ?GetValueString@CPCSystemPartialPKey@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2DE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::GetValueString(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        HSTRING *a2)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  WCHAR sourceString[520]; // [rsp+20h] [rbp-428h] BYREF

  memset_0(sourceString, 0, sizeof(sourceString));
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  if ( Current == (struct SystemSettings::DataModel::CActivationStateSingleton *)-292LL || !*((_WORD *)Current + 146) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Activation_NoPKeyFound",
                           a2,
                           v4);
  }
  else
  {
    ResourceStringById = StringCchPrintfW(
                           (unsigned __int16 *)sourceString,
                           0x208uLL,
                           (size_t *)L"XXXXX-XXXXX-XXXXX-XXXXX-%s");
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
LABEL_7:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      goto LABEL_8;
    }
    ResourceStringById = WindowsCreateString(sourceString, 0x208u, a2);
  }
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
    goto LABEL_7;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
