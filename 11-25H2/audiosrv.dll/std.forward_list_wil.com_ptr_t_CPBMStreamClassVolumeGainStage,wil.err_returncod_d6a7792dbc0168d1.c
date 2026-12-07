/*
 * XREFs of ?clear@?$forward_list@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1CAudioSession@@MEAA@XZ
 *     ?RemoveDuckingManagerGainStage@CAudioSession@@UEAAJPEAUIDuckingController@@_NPEA_J@Z
 *     ?ResetPolicyGainStages@CAudioSession@@AEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall std::forward_list<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>>::clear(
        __int64 **a1,
        volatile int *a2)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    do
    {
      v3 = (__int64 *)*v2;
      wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>::~com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>(
        v2 + 1,
        a2);
      std::_Deallocate<16,0>((char *)v2, (const struct std::nothrow_t *)0x10);
      v2 = v3;
    }
    while ( v3 );
  }
}
