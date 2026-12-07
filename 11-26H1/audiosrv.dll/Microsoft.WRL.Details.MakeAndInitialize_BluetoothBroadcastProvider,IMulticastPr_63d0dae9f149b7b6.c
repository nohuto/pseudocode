/*
 * XREFs of ??$MakeAndInitialize@VBluetoothBroadcastProvider@@UIMulticastProvider@@AEAPEAUIMulticastManagerNotificationClient@@@Details@WRL@Microsoft@@YAJPEAPEAUIMulticastProvider@@AEAPEAUIMulticastManagerNotificationClient@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CMulticastSessionManager@@QEAAJXZ
 * Callees:
 *     ??0BluetoothBroadcastProvider@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMulticastProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@BluetoothBroadcastProvider@@QEAAJPEAUIMulticastManagerNotificationClient@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BluetoothBroadcastProvider,IMulticastProvider,IMulticastManagerNotificationClient * &>(
        BluetoothBroadcastProvider **a1,
        struct IMulticastManagerNotificationClient **a2)
{
  void *v4; // rax
  int v5; // edi
  BluetoothBroadcastProvider *v6; // rbx
  ULONG v7; // r8d
  volatile int *v8; // rdx
  const struct _GUID *v9; // rcx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new[](0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = BluetoothBroadcastProvider::BluetoothBroadcastProvider((BluetoothBroadcastProvider *)v4);
    v11 = 0LL;
    v5 = BluetoothBroadcastProvider::RuntimeClassInitialize(v6, *a2, v7);
    if ( v5 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_38b0ed7f_4ec3_40f1_a104_3e0d7a86ce2e, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v6;
        (*(void (__fastcall **)(BluetoothBroadcastProvider *))(*(_QWORD *)v6 + 8LL))(v6);
        v5 = 0;
      }
      else if ( InlineIsEqualGUID(v9, v9) )
      {
        *a1 = v6;
        v5 = 0;
        (*(void (__fastcall **)(BluetoothBroadcastProvider *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      else
      {
        v5 = -2147467262;
      }
    }
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMulticastProvider>::Release(
        (__int64)v6,
        v8);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v11);
  return (unsigned int)v5;
}
