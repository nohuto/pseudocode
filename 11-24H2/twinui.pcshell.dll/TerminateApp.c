/*
 * XREFs of ?TerminateApp@@YAXIPEBG@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d7330908e70fd781f0f6eb575a895759_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$EnforceTerminateProcess@AEAPEBGAEAJ@AppUsageTelemetry@@SAXAEAPEBGAEAJ@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall TerminateApp(DWORD dwProcessId, const unsigned __int16 *a2)
{
  HANDLE v2; // rax
  signed int LastError; // eax
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF
  void *v6; // [rsp+48h] [rbp+20h] BYREF

  v4 = a2;
  v5 = 0;
  v2 = OpenProcess(1u, 0, dwProcessId);
  v6 = v2;
  if ( (((unsigned __int64)v2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    if ( TerminateProcess(v2, 0xFFFFFFFF) )
    {
      goto LABEL_8;
    }
  }
  else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl) )
  {
    goto LABEL_8;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
  v5 = LastError;
LABEL_8:
  AppUsageTelemetry::EnforceTerminateProcess<unsigned short const * &,long &>(&v4, &v5);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v6);
}
