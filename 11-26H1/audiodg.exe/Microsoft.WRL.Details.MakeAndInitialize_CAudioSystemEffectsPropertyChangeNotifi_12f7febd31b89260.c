/*
 * XREFs of ??$MakeAndInitialize@VCAudioSystemEffectsPropertyChangeNotificationsDelegator@@V1@PEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioSystemEffectsPropertyChangeNotificationsDelegator@@$$QEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@Z
 * Callers:
 *     ?RegisterPropertyChangeNotification@CAudioSystemEffectsPropertyChangeNotificationsHandler@@AEAAJXZ
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioSystemEffectsPropertyChangeNotificationClient@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioSystemEffectsPropertyChangeNotificationsDelegator@@QEAAJPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioSystemEffectsPropertyChangeNotificationsDelegator,CAudioSystemEffectsPropertyChangeNotificationsDelegator,CAudioSystemEffectsPropertyChangeNotificationsHandler *>(
        CAudioSystemEffectsPropertyChangeNotificationsDelegator **a1,
        struct CAudioSystemEffectsPropertyChangeNotificationsHandler **a2)
{
  CAudioSystemEffectsPropertyChangeNotificationsDelegator *v4; // rax
  CAudioSystemEffectsPropertyChangeNotificationsDelegator *v5; // rbx
  int v7; // edi
  __int64 v8; // rax
  CAudioSystemEffectsPropertyChangeNotificationsDelegator *v9; // [rsp+30h] [rbp+8h] BYREF
  CAudioSystemEffectsPropertyChangeNotificationsDelegator *v10; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CAudioSystemEffectsPropertyChangeNotificationsDelegator *)operator new(
                                                                    24LL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v9 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioSystemEffectsPropertyChangeNotificationClient>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioSystemEffectsPropertyChangeNotificationClient>((__int64)v4);
  *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioSystemEffectsPropertyChangeNotificationClient>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)v5 = &CAudioSystemEffectsPropertyChangeNotificationsDelegator::`vftable';
  *((_QWORD *)v5 + 2) = 0LL;
  v10 = v5;
  v9 = 0LL;
  v7 = CAudioSystemEffectsPropertyChangeNotificationsDelegator::RuntimeClassInitialize(v5, *a2);
  v8 = *(_QWORD *)v5;
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(CAudioSystemEffectsPropertyChangeNotificationsDelegator *))(v8 + 8))(v5);
    *a1 = v5;
    (*(void (__fastcall **)(CAudioSystemEffectsPropertyChangeNotificationsDelegator *))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  else
  {
    (*(void (__fastcall **)(CAudioSystemEffectsPropertyChangeNotificationsDelegator *))(v8 + 16))(v5);
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>((void **)&v9);
    return (unsigned int)v7;
  }
}
