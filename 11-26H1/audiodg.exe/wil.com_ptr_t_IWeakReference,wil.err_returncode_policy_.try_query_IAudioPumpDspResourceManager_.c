/*
 * XREFs of ??$try_query@UIAudioPumpDspResourceManager@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAudioPumpDspResourceManager@@Uerr_returncode_policy@wil@@@1@XZ
 * Callers:
 *     ?GetAudioPumpDspResourceManager@CAudioPumpDspManager@@UEAAJPEAGPEAPEAUIAudioPumpDspResourceManager@@@Z
 * Callees:
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::try_query<IAudioPumpDspResourceManager>(
        struct IWeakReference **a1,
        void **a2)
{
  struct IWeakReference *v3; // rcx

  v3 = *a1;
  *a2 = 0LL;
  wil::details::weak_query_policy::query(v3, &GUID_654cadee_4f91_4423_a779_dcde1ac34e13, a2);
  return a2;
}
