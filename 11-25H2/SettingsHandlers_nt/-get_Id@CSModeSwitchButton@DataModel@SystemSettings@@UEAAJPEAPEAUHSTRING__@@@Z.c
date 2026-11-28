/*
 * XREFs of ?get_Id@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102520
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800F4174 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchButton::get_Id(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_Activation_GoToStore");
  v4 = WindowsDuplicateString(*v3, a2);
  v5 = v4;
  if ( v4 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
