/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8953064669881ca70d793b55efcfa517_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJXZ
 */

_BOOL8 __fastcall _lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_(
        PINIT_ONCE InitOnce,
        __int64 Parameter,
        PVOID *Context)
{
  signed int v3; // eax
  signed int v4; // ebx

  if ( Context )
  {
    *Context = 0LL;
  }
  v3 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(Parameter);
  v4 = v3;
  if ( v3 < 0 )
  {
    SetLastError(v3);
  }
  return v4 >= 0;
}
