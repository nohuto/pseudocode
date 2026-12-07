/*
 * XREFs of ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??_GSimpleHapticsController@@QEAAPEAXI@Z
 *     ?BuildDeviceCapabilities@InteractiveControlParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEAVInteractiveControlDevice@@@Z
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?DeInitialize@SimpleHapticsController@@QEAAJXZ
 *     ?GetSupportedWaveforms@InteractiveControlDevice@@QEAAPEAU_WAVEFORM_INFO@@XZ
 *     ?GetWaveformCount@InteractiveControlDevice@@QEAAIXZ
 *     ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceIOControl@InteractiveControlDevice@@QEAAJKPEAXK0KPEAK@Z
 *     ?SetDevicePropertyData@SimpleHapticsController@@QEAAJPEBU_DEVPROPKEY@@KKKKPEAX@Z
 *     memset_0
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall InteractiveControlDevice::Initialize(InteractiveControlDevice *this, char *Object)
{
  __int64 v2; // r14
  __int64 v5; // rcx
  int v6; // edi
  __int64 UserSessionState; // rax
  int v8; // edx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  SimpleHapticsController *v16; // rcx
  SimpleHapticsController *v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  const struct _DEVPROPKEY *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  SimpleHapticsController *v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r9
  InteractiveControlDevice *v29; // rcx
  struct _WAVEFORM_INFO *SupportedWaveforms; // rcx
  unsigned int v31; // r8d
  unsigned int i; // edx
  unsigned int j; // eax
  unsigned int ObjectType; // [rsp+20h] [rbp-30h]
  unsigned int AccessMode; // [rsp+28h] [rbp-28h]
  const size_t *v36[2]; // [rsp+40h] [rbp-10h] BYREF
  int v37; // [rsp+88h] [rbp+38h] BYREF
  size_t Size; // [rsp+90h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+48h] BYREF

  v2 = *((_QWORD *)Object + 49);
  Handle = 0LL;
  LODWORD(Size) = 0;
  v6 = RawInputManagerDeviceObjectReference((__int64)Object);
  if ( v6 >= 0 )
  {
    *(_QWORD *)this = Object;
    UserSessionState = W32GetUserSessionState(v5);
    v8 = *(_DWORD *)(UserSessionState + 18228);
    *(_DWORD *)(UserSessionState + 18228) = v8 + 1;
    *((_DWORD *)this + 2) = v8;
    v6 = ObOpenObjectByPointer(
           Object,
           0,
           0LL,
           3u,
           ExRawInputManagerObjectType,
           (unsigned __int16)(~(unsigned __int16)*((_DWORD *)Object + 60) & 0x2000) >> 13,
           &Handle);
    if ( v6 >= 0 )
    {
      v6 = RIMGetDevicePreparsedDataLockfree((__int64)Handle, 0LL, (__int64)&Size, 0LL);
      if ( v6 >= 0 )
      {
        v9 = (void *)Win32AllocPoolZInit((unsigned int)Size, 1819440195LL);
        *((_QWORD *)this + 32) = v9;
        if ( !v9 )
        {
LABEL_5:
          v6 = -1073741670;
          goto LABEL_22;
        }
        memset_0(v9, 0, (unsigned int)Size);
        v6 = RIMGetDevicePreparsedDataLockfree((__int64)Handle, *((_QWORD *)this + 32), (__int64)&Size, 0LL);
        if ( v6 >= 0 )
        {
          v10 = Win32AllocPool(104LL, 1667787091LL);
          v11 = v10;
          if ( v10 )
          {
            *(_QWORD *)(v10 + 16) = 0LL;
            *(_QWORD *)(v10 + 24) = 0LL;
            *(_QWORD *)(v10 + 32) = 0LL;
            *(_QWORD *)(v10 + 56) = 0LL;
            *(_QWORD *)(v10 + 64) = 0LL;
            *(_WORD *)(v10 + 72) = 0;
            *(_DWORD *)(v10 + 76) = 0;
            *(_QWORD *)(v10 + 80) = 0LL;
            *(_DWORD *)(v10 + 88) = 0;
            *(_BYTE *)(v10 + 92) = 0;
            *(_DWORD *)(v10 + 96) = W32GetCurrentWin32kSessionId();
            *(_QWORD *)(v11 + 8) = 0LL;
          }
          else
          {
            v11 = 0LL;
          }
          *((_QWORD *)this + 48) = v11;
          if ( !v11 )
          {
            goto LABEL_5;
          }
          v12 = v2 + 104;
          RIMUnlockExclusive(v12);
          v13 = SimpleHapticsController::Initialize(
                  *((SimpleHapticsController **)this + 48),
                  (struct _UNICODE_STRING *)(Object + 264));
          if ( v13 < 0 )
          {
            if ( (unsigned int)dword_1403BECD0 > 4 )
            {
              v37 = v13;
              v36[0] = (const size_t *)"SimpleHapticsController->Initialize failed with.";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                (__int64)&dword_1403BECD0,
                byte_14038C4F8,
                v14,
                v15,
                v36,
                (__int64)&v37);
            }
            v16 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v16 )
            {
              SimpleHapticsController::DeInitialize(v16);
              v17 = (SimpleHapticsController *)*((_QWORD *)this + 48);
              if ( v17 )
              {
                SimpleHapticsController::`scalar deleting destructor'(v17);
              }
              *((_QWORD *)this + 48) = 0LL;
            }
          }
          v6 = InteractiveControlParser::BuildDeviceCapabilities(*((PHIDP_PREPARSED_DATA *)this + 32), this);
          if ( v6 < 0 )
          {
            goto LABEL_21;
          }
          if ( *((_DWORD *)this + 18) != 1 )
          {
            v6 = -1073741637;
LABEL_21:
            RIMLockExclusive(v12);
            goto LABEL_22;
          }
          if ( *((_QWORD *)this + 30) )
          {
            InteractiveControlDevice::CreateDeadzone(this);
          }
          if ( *((_DWORD *)InteractiveControlManager::Instance(v18) + 21) )
          {
            v37 = 235930369;
            UserSessionSwitchLeaveCrit(v21, v20);
            InteractiveControlDevice::SendDeviceIOControl(this, 0xB0191u, &v37, 4LL, 0LL, 0, 0LL);
            EnterCrit(1LL, 0LL);
          }
          RIMLockExclusive(v12);
          if ( (*(_DWORD *)(*(_QWORD *)this + 240LL) & 0x2000) == 0 && *((_DWORD *)this + 18) == 1 )
          {
            v25 = (SimpleHapticsController *)*((_QWORD *)this + 48);
            if ( v25 )
            {
              v26 = SimpleHapticsController::SetDevicePropertyData(
                      v25,
                      v22,
                      v23,
                      v24,
                      ObjectType,
                      AccessMode,
                      (char *)this + 72);
              if ( v26 < 0 && (unsigned int)dword_1403BECD0 > 2 )
              {
                v37 = v26;
                v36[0] = (const size_t *)"Function failed.";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403BECD0,
                  byte_14038C4C0,
                  v27,
                  v28,
                  v36,
                  (__int64)&v37);
              }
            }
          }
          InteractiveControlDevice::GetWaveformCount(this);
          SupportedWaveforms = InteractiveControlDevice::GetSupportedWaveforms(v29);
          if ( SupportedWaveforms && v31 )
          {
            for ( i = 0; i < v31; ++i )
            {
              if ( *((_WORD *)SupportedWaveforms + 4 * i + 1) == 4099 )
              {
                *((_WORD *)this + 197) = *((_WORD *)SupportedWaveforms + 4 * i);
                break;
              }
            }
            for ( j = 0; j < v31; ++j )
            {
              if ( *((_WORD *)SupportedWaveforms + 4 * j + 1) == 4100 )
              {
                *((_WORD *)this + 196) = *((_WORD *)SupportedWaveforms + 4 * j);
                break;
              }
            }
          }
          v6 = 0;
        }
      }
    }
  }
LABEL_22:
  if ( Handle )
  {
    ObCloseHandle(Handle, 1);
  }
  if ( v6 < 0 )
  {
    InteractiveControlDevice::Deinitialize(this);
  }
  return (unsigned int)v6;
}
