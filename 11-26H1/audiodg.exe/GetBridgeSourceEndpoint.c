/*
 * XREFs of ?GetBridgeSourceEndpoint@@YAJ_JPEAPEAUIBridgeSourceEndpointControl@@@Z
 * Callers:
 *     ?CreateStreamInstance@CBridgeSinkProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?_Unchecked_begin@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAPEAUBridgeEndpointRecord@@XZ
 *     ?_Unchecked_end@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAPEAUBridgeEndpointRecord@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetBridgeSourceEndpoint(__int64 a1, struct IBridgeSourceEndpointControl **a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // r15
  int (__fastcall ***v6)(_QWORD, GUID *, struct IBridgeSourceEndpointControl **); // rbx
  __int64 v7; // rcx
  int (__fastcall *v8)(_QWORD, GUID *, struct IBridgeSourceEndpointControl **); // rdi
  struct IBridgeSourceEndpointControl *v9; // rax
  unsigned int v10; // ebx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-10h] BYREF
  struct IBridgeSourceEndpointControl *v13; // [rsp+70h] [rbp+40h] BYREF
  int (__fastcall ***v14)(_QWORD, GUID *, struct IBridgeSourceEndpointControl **); // [rsp+78h] [rbp+48h] BYREF

  EnterCriticalSection(&g_lockBridgeEndpointRegistry);
  v12 = &g_lockBridgeEndpointRegistry;
  v4 = (_QWORD *)std::vector<BridgeEndpointRecord>::_Unchecked_begin();
  v5 = std::vector<BridgeEndpointRecord>::_Unchecked_end();
  while ( v4 != (_QWORD *)v5 )
  {
    if ( *v4 != a1 )
    {
      goto LABEL_11;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    v6 = 0LL;
    v14 = 0LL;
    v7 = v4[1];
    if ( !v7 )
    {
      goto LABEL_7;
    }
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (__int64 *)&v14) >= 0 )
    {
      v6 = v14;
LABEL_7:
      if ( v6 )
      {
        v13 = 0LL;
        v8 = **v6;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
        if ( v8(v6, &GUID_ed9309d0_76d3_430a_a5b4_6ee21020fca5, &v13) >= 0 )
        {
          v9 = v13;
          v13 = 0LL;
          *a2 = v9;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
          v10 = 0;
          goto LABEL_14;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
LABEL_11:
    v4 += 2;
  }
  v10 = -2147023728;
LABEL_14:
  CSAutoLock<1>::~CSAutoLock<1>(&v12);
  return v10;
}
