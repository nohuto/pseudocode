/*
 * XREFs of ??0?$atomic@J@std@@QEAA@J@Z @ 0x18004B788
 * Callers:
 *     ??$Make@VCNotificationDurationSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNotificationDurationSetting@DataModel@SystemSettings@@@12@XZ @ 0x18004A958 (--$Make@VCNotificationDurationSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x1800597BC (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??0?$weak_ref@$00$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z @ 0x1800DBBDC (--0-$weak_ref@$00$00@impl@winrt@@QEAA@PEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@.c)
 *     ??0atomic_ref_count@impl@winrt@@QEAA@I@Z @ 0x1800DC2B0 (--0atomic_ref_count@impl@winrt@@QEAA@I@Z.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800FB40C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ??0RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F98F8 (--0RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F9B8C (--0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Atomic_integral_facade@J@std@@QEAA@AEBJ@Z @ 0x18004B778 (--0-$_Atomic_integral_facade@J@std@@QEAA@AEBJ@Z.c)
 */

__int64 __fastcall std::atomic<long>::atomic<long>(_DWORD *a1, int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::_Atomic_integral_facade<long>::_Atomic_integral_facade<long>(a1, &v4);
  return v2;
}
