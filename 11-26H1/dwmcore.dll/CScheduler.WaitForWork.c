/*
 * XREFs of ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??0CRenderThreadWaitTick@@QEAA@PEC_K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CancelTimer@CScheduler@@IEAAXXZ
 *     ?IsCurrent@CDisplayManager@@QEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qttttt_EventWriteTransfer
 */

void __fastcall CScheduler::WaitForWork(CScheduler *this, struct IMessageLoopExtensions *a2)
{
  __int64 v3; // rcx
  char *EventW; // rbx
  __int64 v6; // rsi
  __int64 v7; // r8
  HANDLE *v8; // rbx
  signed __int32 v9; // eax
  unsigned int v10; // eax
  signed __int32 v11; // eax
  void **v12; // rdi
  bool v13; // r15
  unsigned __int8 v14; // r12
  unsigned __int8 v15; // si
  unsigned __int8 v16; // di
  unsigned __int8 v17; // bl
  CDisplayManager *v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  void *RemoteSessionOcclusionEvent; // rax
  unsigned int v22; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-91h] BYREF
  BOOL v24; // [rsp+50h] [rbp-89h] BYREF
  int v25; // [rsp+58h] [rbp-81h] BYREF
  int v26; // [rsp+60h] [rbp-79h] BYREF
  ULONGLONG *v27; // [rsp+68h] [rbp-71h] BYREF
  char *v28; // [rsp+78h] [rbp-61h] BYREF
  int v29; // [rsp+80h] [rbp-59h]
  __int64 v30; // [rsp+84h] [rbp-55h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp-49h] BYREF
  unsigned int *v32; // [rsp+A0h] [rbp-39h]
  __int64 v33; // [rsp+A8h] [rbp-31h]
  BOOL *v34; // [rsp+B0h] [rbp-29h]
  __int64 v35; // [rsp+B8h] [rbp-21h]
  int *v36; // [rsp+C0h] [rbp-19h]
  __int64 v37; // [rsp+C8h] [rbp-11h]
  int *v38; // [rsp+D0h] [rbp-9h]
  __int64 v39; // [rsp+D8h] [rbp-1h]
  void **v40; // [rsp+E0h] [rbp+7h]
  __int64 v41; // [rsp+E8h] [rbp+Fh]

  *((_QWORD *)this + 11) = qword_1803F99E8;
  v3 = qword_1803F99F0;
  if ( (unsigned __int64)(qword_1803F99F0 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( qword_1803F99D8 )
    {
      if ( byte_1803F9A02 )
      {
        RemoteSessionOcclusionEvent = (void *)DwmGetRemoteSessionOcclusionEvent();
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)&qword_1803F99F0,
          RemoteSessionOcclusionEvent);
      }
      else
      {
        EventW = (char *)CreateEventW(0LL, 0, 0, 0LL);
        v28 = EventW;
        if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL
          && (*(int (__fastcall **)(CDisplayManager *, char *, char *))(*(_QWORD *)qword_1803F99D8 + 176LL))(
               qword_1803F99D8,
               EventW,
               (char *)&qword_1803F99F8 + 4) >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
            (void **)&qword_1803F99F0,
            (void **)&v28);
          EventW = v28;
        }
        if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(EventW);
        }
      }
      v3 = qword_1803F99F0;
    }
    else
    {
      v3 = 0LL;
    }
  }
  *((_QWORD *)this + 12) = v3;
  v6 = (unsigned int)(v3 != 0) + 4;
  CRenderThreadWaitTick::CRenderThreadWaitTick((CRenderThreadWaitTick *)&v27, (volatile unsigned __int64 *)a2);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFW_Start,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v28);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &WaitForWork_Start,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v28);
  }
  v22 = 0;
  v8 = (HANDLE *)((char *)this + 64);
  while ( 1 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IMessageLoopExtensions *, _QWORD, char *, __int64, _DWORD, unsigned int *))(*(_QWORD *)a2 + 32LL))(
           a2,
           (unsigned int)v6,
           (char *)this + 64,
           0xFFFFFFFFLL,
           0,
           &v22);
    if ( v9 >= 0 )
    {
      v10 = v22;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x85u, 0LL);
      v10 = -1;
      v22 = -1;
    }
    if ( v10 < (unsigned int)v6 )
    {
      break;
    }
    v11 = (*(__int64 (__fastcall **)(struct IMessageLoopExtensions *, __int64))(*(_QWORD *)a2 + 24LL))(a2, 3LL);
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x94u, 0LL);
    }
  }
  HIDWORD(v28) = 258;
  v12 = (void **)&v28;
  v29 = 258;
  v30 = 258LL;
  do
  {
    *(_DWORD *)v12 = WaitForSingleObject(*v8, 0);
    v12 = (void **)((char *)v12 + 4);
    ++v8;
    --v6;
  }
  while ( v6 );
  v13 = !v22 || !(_DWORD)v28;
  v14 = v22 == 1 || !HIDWORD(v28);
  v15 = v22 == 2 || !v29;
  v16 = v22 == 3 || !(_DWORD)v30;
  v17 = v22 == 4 || !HIDWORD(v30);
  CScheduler::CancelTimer((HANDLE *)this);
  if ( v16 )
  {
    CDisplayManager::IsCurrent(v18, 1);
  }
  if ( v17 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_DXGI_OCCLUSION_EVENT,
        v19,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v28);
    }
    *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 754LL) = 1;
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0qttttt_EventWriteTransfer(v16, v15, v22, v13, v14, v15, v16, v17);
  }
  v20 = dword_1803F9CA0;
  if ( v13 )
  {
    v20 = dword_1803F9CA0 | 8;
    dword_1803F9CA0 |= 8u;
  }
  if ( ((v13 | (unsigned __int8)(2 * v14)) & 2) != 0 )
  {
    v20 |= 0x10u;
    dword_1803F9CA0 = v20;
  }
  if ( (v13 | (unsigned __int8)(2 * v14)) & 4 | (4 * v15) & 4 )
  {
    v20 |= 2u;
    dword_1803F9CA0 = v20;
  }
  if ( (((unsigned __int8)(v13 | (2 * v14)) | (unsigned __int8)((8 * v17) | (4 * v15))) & 8) != 0 )
  {
    dword_1803F9CA0 = v20 | 4;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v26 = v15;
    v25 = v14;
    v24 = v13;
    v23 = v22;
    v32 = &v23;
    v34 = &v24;
    v36 = &v25;
    v38 = &v26;
    v40 = (void **)&v28;
    LODWORD(v28) = v17;
    v33 = 4LL;
    v35 = 4LL;
    v37 = 4LL;
    v39 = 4LL;
    v41 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFW_Stop,
      v17,
      6u,
      &v31);
  }
  *v27 = GetTickCount64();
}
