/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 * Callees:
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 *     ??1ImmersiveMonitorInfo@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveMonitorInternal@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA?AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r14d
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rdx
  int v11; // ebx
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 pData; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD p[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+84h] [rbp-7Ch]
  int v18; // [rsp+88h] [rbp-78h]

  v6 = -2147024809;
  v7 = *(_QWORD **)(a1 + 400);
  if ( v7 )
  {
    if ( *(_BYTE *)(a2 + 33) )
    {
      v13 = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 128LL))(*v7, &v13);
      if ( v6 >= 0 && v13 != *(_DWORD *)(a2 + 8) )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8LL);
        if ( v8 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v8 + 24));
          if ( *(_BYTE *)(v8 + 33) )
          {
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v8 + 48), 0);
          }
          *(_DWORD *)(v8 + 40) |= 0x40u;
          *(_DWORD *)(v8 + 36) |= 2u;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + 16) + 248LL))(*(_QWORD *)(v8 + 16), a3);
          *(_DWORD *)(v8 + 40) = 0;
          *(_DWORD *)(v8 + 36) = 0;
        }
        Microsoft::WRL::ComPtr<IImmersiveMonitorInternal>::operator=((__int64 *)(a2 + 24), *(__int64 **)(a1 + 400));
        v9 = *(_QWORD *)(a1 + 400);
        v10 = *(_QWORD *)(v9 + 8);
        *(_QWORD *)(v9 + 8) = a2;
        v11 = ImmersiveMonitorInfo::CompareMonitorInfo(a2, v10);
        *(_DWORD *)(v9 + 16) = v11;
        if ( a3 == 4 || a3 == 5 )
        {
          v11 |= 0x80u;
          *(_DWORD *)(v9 + 16) = v11;
        }
        v6 = 0;
        *(_DWORD *)(a2 + 40) |= 0x40u;
        *(_DWORD *)(a2 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 16) + 248LL))(*(_QWORD *)(a2 + 16), a3);
        *(_DWORD *)(a2 + 40) = 0;
        *(_DWORD *)(a2 + 36) = 0;
        pData = 0LL;
        ImmersiveMonitorInfo::ImmersiveMonitorInfo((__int64)p, (__int64)&pszDefault, 0, 0, &pData, 0, 1, 0);
        Microsoft::WRL::ComPtr<IImmersiveMonitorInternal>::operator=(&v16, *(__int64 **)(a1 + 400));
        v17 = 2;
        v18 = v11;
        *(_QWORD *)&pData = a1;
        *((_QWORD *)&pData + 1) = a3;
        CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, (RTL_SRWLOCK **)&pData);
        ImmersiveMonitorInfo::~ImmersiveMonitorInfo((ImmersiveMonitorInfo *)p);
      }
    }
  }
  return (unsigned int)v6;
}
