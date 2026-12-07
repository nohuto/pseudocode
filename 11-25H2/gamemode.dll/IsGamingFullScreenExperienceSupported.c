/*
 * XREFs of IsGamingFullScreenExperienceSupported
 * Callers:
 *     CanSetGamingFullScreenExperience
 *     IsGamingFullScreenExperienceActive
 *     RegisterGamingFullScreenExperienceChangeNotification
 *     SetGamingFullScreenExperience
 *     UnregisterGamingFullScreenExperienceChangeNotification
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@QEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_8c2babf49fe8e4174648b64b3c5e5ae1_::operator()
 *     ComputeIsGamingFullScreenExperienceSupported
 */

__int64 IsGamingFullScreenExperienceSupported()
{
  unsigned __int8 IsEnabled; // al
  __int64 v1; // r8
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_62248898>::GetImpl'::`2'::impl);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xF0, v1, v2);
    return 0LL;
  }
  if ( !IsEnabled )
  {
    return ComputeIsGamingFullScreenExperienceSupported();
  }
  if ( dword_18001B100 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18001B100);
    if ( dword_18001B100 == -1 )
    {
      dword_18001B104 = lambda_8c2babf49fe8e4174648b64b3c5e5ae1_::operator()();
      Init_thread_footer(&dword_18001B100);
    }
  }
  return (unsigned int)dword_18001B104;
}
