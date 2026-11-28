/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180040BCC
 * Callers:
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18003555C (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18003FF58 (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C92F0 (-GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180218FE0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z @ 0x180012B8C (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((__int64)this, (int)a2, a3, 0LL, 0LL, retaddr, v6);
  return v4;
}
