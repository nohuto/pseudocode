/*
 * XREFs of ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callers:
 *     ?HandleDeviceArrivalForExistingMonitors@CMonitorManager@@AEAAXPEBG@Z
 *     ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 *     ?SetStreamingState@CStreamConnectionImpl@CMonitorManager@@UEAAJ_N0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qzz_EtwEventWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qd
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMonitorManager::CaptureMonitor::RestartMonitorIfAppropriate(CMonitorManager::CaptureMonitor *this)
{
  int v2; // edi
  const wchar_t *v3; // rax
  __int64 v4; // r10
  const wchar_t *v5; // r8
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64, struct IMMDevice **); // r9
  __int64 v8; // r10
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, __int64, struct IMMDevice **); // r9
  __int64 v11; // r10
  int v12; // eax
  unsigned int v13; // r8d
  const wchar_t *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r8d
  const wchar_t *v18; // r9
  __int64 v20; // [rsp+20h] [rbp-10h]
  bool v21; // [rsp+70h] [rbp+40h] BYREF
  struct IMMDevice *v22; // [rsp+78h] [rbp+48h] BYREF
  struct IMMDevice *v23; // [rsp+80h] [rbp+50h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 72LL) != 3 && !*((_BYTE *)this + 12) )
  {
    v23 = 0LL;
    v22 = 0LL;
    SetThreadpoolWait(*((PTP_WAIT *)this + 2), *((HANDLE *)this + 4), 0LL);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      std::wstring::c_str((__int64)this + 168);
      v3 = (const wchar_t *)std::wstring::c_str((__int64)this + 136);
      WPP_SF_SS(*(_QWORD *)(v4 + 16), 0x3Bu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v3, v5);
    }
    v6 = std::wstring::c_str((__int64)this + 136);
    v2 = v7(v8, v6, &v23);
    if ( v2 >= 0 && (v9 = std::wstring::c_str((__int64)this + 168), v2 = v10(v11, v9, &v22), v2 >= 0) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Cu,
          (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
          this);
      }
      v21 = 0;
      v12 = CMonitor::Initialize(*((CMonitor **)this + 26), v23, v22, &v21);
      v2 = v12;
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          LODWORD(v20) = v12;
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Eu,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            this,
            v20);
        }
        v13 = *((_DWORD *)this + 6) + 1;
        *((_DWORD *)this + 6) = v13;
        if ( v13 > *(_DWORD *)(*((_QWORD *)this + 25) + 328LL) )
        {
          *((_BYTE *)this + 12) = 1;
          if ( (Microsoft_Windows_AudioEnableBits & 8) != 0 )
          {
            std::wstring::c_str((__int64)this + 168);
            v14 = (const wchar_t *)std::wstring::c_str((__int64)this + 136);
            McTemplateU0qzz_EtwEventWriteTransfer(v16, v15, v17, v14, v18);
          }
        }
        CMonitor::Terminate(*((CMonitor **)this + 26), 1, 0LL);
        v2 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Du,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            this);
        }
        *(_QWORD *)(*((_QWORD *)this + 25) + 304LL) = 0LL;
        *((_DWORD *)this + 6) = 0;
        CMonitor::Start(*((CMonitor **)this + 26));
      }
      if ( v22 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v22->lpVtbl->Release)(v22);
      }
      if ( v23 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v23->lpVtbl->Release)(v23);
      }
    }
    else
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v22);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Fu,
          (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
          v2);
      }
    }
  }
  return (unsigned int)v2;
}
