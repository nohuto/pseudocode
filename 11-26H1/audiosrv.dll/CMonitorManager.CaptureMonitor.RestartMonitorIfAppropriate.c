/*
 * XREFs of ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callers:
 *     ?HandleDeviceArrivalForExistingMonitors@CMonitorManager@@AEAAXPEBG@Z
 *     ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 *     ?SetStreamingState@CStreamConnectionImpl@CMonitorManager@@UEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qzz_EtwEventWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMonitorManager::CaptureMonitor::RestartMonitorIfAppropriate(CMonitorManager::CaptureMonitor *this)
{
  int v2; // edi
  const wchar_t *v3; // rax
  const wchar_t *v4; // r9
  const wchar_t *v5; // rsi
  char *v6; // rdx
  const wchar_t *v7; // r14
  char *v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned int v12; // r8d
  __int64 v14; // [rsp+20h] [rbp-10h]
  bool v15; // [rsp+70h] [rbp+40h] BYREF
  struct IMMDevice *v16; // [rsp+78h] [rbp+48h] BYREF
  struct IMMDevice *v17; // [rsp+80h] [rbp+50h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 72LL) != 3 && !*((_BYTE *)this + 12) )
  {
    v17 = 0LL;
    v16 = 0LL;
    SetThreadpoolWait(*((PTP_WAIT *)this + 2), *((HANDLE *)this + 4), 0LL);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v3 = (const wchar_t *)((char *)this + 168);
      if ( *((_QWORD *)this + 24) > 7uLL )
      {
        v3 = *(const wchar_t **)v3;
      }
      v4 = (const wchar_t *)((char *)this + 136);
      if ( *((_QWORD *)this + 20) > 7uLL )
      {
        v4 = *(const wchar_t **)v4;
      }
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Bu,
        (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
        v4,
        v3);
    }
    v5 = (const wchar_t *)((char *)this + 136);
    v6 = (char *)this + 136;
    if ( *((_QWORD *)this + 20) > 7uLL )
    {
      v6 = *(char **)v5;
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, struct IMMDevice **))(**(_QWORD **)(*((_QWORD *)this + 25) + 64LL)
                                                                        + 40LL))(
           *(_QWORD *)(*((_QWORD *)this + 25) + 64LL),
           v6,
           &v17);
    if ( v2 < 0 )
    {
      goto LABEL_17;
    }
    v7 = (const wchar_t *)((char *)this + 168);
    v8 = (char *)this + 168;
    if ( *((_QWORD *)this + 24) > 7uLL )
    {
      v8 = *(char **)v7;
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, struct IMMDevice **))(**(_QWORD **)(*((_QWORD *)this + 25) + 64LL)
                                                                        + 40LL))(
           *(_QWORD *)(*((_QWORD *)this + 25) + 64LL),
           v8,
           &v16);
    if ( v2 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Cu,
          (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
          this);
      }
      v15 = 0;
      v9 = CMonitor::Initialize(*((CMonitor **)this + 26), v17, v16, &v15);
      v2 = v9;
      if ( v9 < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          LODWORD(v14) = v9;
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Eu,
            (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
            this,
            v14);
        }
        v12 = *((_DWORD *)this + 6) + 1;
        *((_DWORD *)this + 6) = v12;
        if ( v12 > *(_DWORD *)(*((_QWORD *)this + 25) + 328LL) )
        {
          *((_BYTE *)this + 12) = 1;
          if ( (Microsoft_Windows_AudioEnableBits & 8) != 0 )
          {
            if ( *((_QWORD *)this + 24) > 7uLL )
            {
              v7 = *(const wchar_t **)v7;
            }
            if ( *((_QWORD *)this + 20) > 7uLL )
            {
              v5 = *(const wchar_t **)v5;
            }
            McTemplateU0qzz_EtwEventWriteTransfer((__int64)v11, v10, v12, v5, v7);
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
            (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
            this);
        }
        *(_QWORD *)(*((_QWORD *)this + 25) + 304LL) = 0LL;
        *((_DWORD *)this + 6) = 0;
        CMonitor::Start(*((CMonitor **)this + 26));
      }
      if ( v16 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v16->lpVtbl->Release)(v16);
      }
      if ( v17 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v17->lpVtbl->Release)(v17);
      }
    }
    else
    {
LABEL_17:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v16);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v17);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Fu,
          (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
          v2);
      }
    }
  }
  return (unsigned int)v2;
}
