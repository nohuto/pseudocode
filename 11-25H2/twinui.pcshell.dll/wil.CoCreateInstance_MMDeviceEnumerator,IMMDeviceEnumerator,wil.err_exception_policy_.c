/*
 * XREFs of ??$CoCreateInstance@VMMDeviceEnumerator@@UIMMDeviceEnumerator@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIMMDeviceEnumerator@@Uerr_exception_policy@wil@@@0@K@Z
 * Callers:
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callees:
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::CoCreateInstance<MMDeviceEnumerator,IMMDeviceEnumerator,wil::err_exception_policy>(
        __int64 *a1)
{
  HRESULT Instance; // eax
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset(a1);
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               1u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               (LPVOID *)a1);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)Instance,
      ppv);
  }
  return a1;
}
