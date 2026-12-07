/*
 * XREFs of ?QueueRecurringWaitItem@CSerialWorkQueue@@QEAAJPEAXV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@3@@Z
 * Callers:
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 *     ?RuntimeClassInitialize@AudioModeEffectsWatcher@@QEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@@Z
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAudioModeEffectsWatcher@@@Z
 *     ?SetUpAudioEffectsChangedWnfState@CAudioStream@@AEAAJXZ
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?QueueWaitItemInternal@CSerialWorkQueue@@AEAAJPEAXP6AXPEAU_TP_CALLBACK_INSTANCE@@0PEAU_TP_WAIT@@J@ZV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@5@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSerialWorkQueue::QueueRecurringWaitItem(
        CSerialWorkQueue *this,
        HANDLE h,
        __int64 a3,
        PTP_WAIT **a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF

  v8 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)&v12, a3);
  LODWORD(h) = CSerialWorkQueue::QueueWaitItemInternal(this, h, v9, v8, a4);
  std::_Func_class<void,>::~_Func_class<void,>(a3, v10);
  return (unsigned int)h;
}
