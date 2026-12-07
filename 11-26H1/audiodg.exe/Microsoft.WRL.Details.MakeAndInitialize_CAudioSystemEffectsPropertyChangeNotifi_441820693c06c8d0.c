/*
 * XREFs of ??$MakeAndInitialize@VCAudioSystemEffectsPropertyChangeNotificationsHandler@@V1@PEAGAEAU_GUID@@AEAPEAUIMMDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@$$QEAPEAGAEAU_GUID@@AEAPEAUIMMDevice@@@Z
 * Callers:
 *     ?GetAudioSystemEffectPropertyChangeNotificationHandler@CAPOProcessingHost@@AEAAJPEAUIMMDevice@@U_GUID@@PEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@Z
 * Callees:
 *     ??0CAudioSystemEffectsPropertyChangeNotificationsHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioSystemEffectsPropertyChangeNotificationsHandler@@QEAAJPEBGU_GUID@@PEAUIMMDevice@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioSystemEffectsPropertyChangeNotificationsHandler,CAudioSystemEffectsPropertyChangeNotificationsHandler,unsigned short *,_GUID &,IMMDevice * &>(
        CAudioSystemEffectsPropertyChangeNotificationsHandler **a1,
        const unsigned __int16 **a2,
        struct _GUID *a3,
        struct IMMDevice **a4)
{
  CAudioSystemEffectsPropertyChangeNotificationsHandler *v8; // rax
  CAudioSystemEffectsPropertyChangeNotificationsHandler *v10; // rbx
  int v11; // esi
  struct _GUID v12; // [rsp+30h] [rbp-28h] BYREF
  void *v13; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CAudioSystemEffectsPropertyChangeNotificationsHandler *)operator new(
                                                                  192LL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    return 2147942414LL;
  }
  v10 = CAudioSystemEffectsPropertyChangeNotificationsHandler::CAudioSystemEffectsPropertyChangeNotificationsHandler(v8);
  v13 = 0LL;
  v12 = *a3;
  v11 = CAudioSystemEffectsPropertyChangeNotificationsHandler::RuntimeClassInitialize(v10, *a2, &v12, *a4);
  if ( v11 >= 0 )
  {
    if ( v10 )
    {
      (*(void (__fastcall **)(CAudioSystemEffectsPropertyChangeNotificationsHandler *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    *a1 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(CAudioSystemEffectsPropertyChangeNotificationsHandler *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
  else
  {
    if ( v10 )
    {
      (*(void (__fastcall **)(CAudioSystemEffectsPropertyChangeNotificationsHandler *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v13);
    return (unsigned int)v11;
  }
}
