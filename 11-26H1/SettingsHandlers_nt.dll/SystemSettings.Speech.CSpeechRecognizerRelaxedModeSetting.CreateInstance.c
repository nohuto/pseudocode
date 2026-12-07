/*
 * XREFs of ?CreateInstance@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@@12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *v5; // rcx
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
