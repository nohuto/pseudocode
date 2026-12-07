/*
 * XREFs of ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??0CRenderThreadWaitTick@@QEAA@PEC_K@Z
 *     ?IsCurrent@CDisplayManager@@QEBA_N_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qttttt_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

void __fastcall CScheduler::WaitForWork(CScheduler *this, struct IMessageLoopExtensions *a2)
{
  unsigned __int8 v2; // r15
  __int64 v4; // r8
  char *EventW; // rbx
  __int64 v7; // rsi
  __int64 v8; // r8
  HANDLE *v9; // rbx
  signed __int32 v10; // eax
  unsigned int v11; // eax
  signed __int32 v12; // eax
  DWORD *v13; // rdi
  bool v14; // r13
  unsigned __int8 v15; // r12
  unsigned __int8 v16; // si
  unsigned __int8 v17; // di
  CDisplayManager *v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  void *RemoteSessionOcclusionEvent; // rax
  int LastError; // eax
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG *v29; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+84h] [rbp-7Ch]
  int v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+8Ch] [rbp-74h]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  BOOL *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  int *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+100h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+110h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v2 = 0;
  *((_QWORD *)this + 11) = qword_18044E028;
  v4 = qword_18044E030;
  if ( (unsigned __int64)(qword_18044E030 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( qword_18044E018 )
    {
      if ( byte_18044E042 )
      {
        RemoteSessionOcclusionEvent = (void *)DwmGetRemoteSessionOcclusionEvent();
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)&qword_18044E030,
          RemoteSessionOcclusionEvent);
      }
      else
      {
        EventW = (char *)CreateEventW(0LL, 0, 0, 0LL);
        if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          if ( (*(int (__fastcall **)(CDisplayManager *, char *, char *))(*(_QWORD *)qword_18044E018 + 176LL))(
                 qword_18044E018,
                 EventW,
                 (char *)&qword_18044E038 + 4) >= 0 )
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (void **)&qword_18044E030,
              EventW);
            goto LABEL_6;
          }
        }
        else if ( !EventW || EventW == (char *)-1LL )
        {
          goto LABEL_6;
        }
        CloseHandle(EventW);
      }
LABEL_6:
      v4 = qword_18044E030;
      goto LABEL_7;
    }
    v4 = 0LL;
  }
LABEL_7:
  *((_QWORD *)this + 12) = v4;
  v7 = (unsigned int)(v4 != 0) + 4;
  CRenderThreadWaitTick::CRenderThreadWaitTick((CRenderThreadWaitTick *)&v29, (volatile unsigned __int64 *)a2);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFW_Start,
      v8,
      1u,
      &v45);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &WaitForWork_Start, v8, 1u, &v46);
  }
  v23 = 0;
  v9 = (HANDLE *)((char *)this + 64);
  while ( 1 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IMessageLoopExtensions *, _QWORD, char *, __int64, _DWORD, unsigned int *))(*(_QWORD *)a2 + 32LL))(
            a2,
            (unsigned int)v7,
            (char *)this + 64,
            0xFFFFFFFFLL,
            0,
            &v23);
    if ( v10 >= 0 )
    {
      v11 = v23;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x85u, 0LL);
      v11 = -1;
      v23 = -1;
    }
    if ( v11 < (unsigned int)v7 )
    {
      break;
    }
    v12 = (*(__int64 (__fastcall **)(struct IMessageLoopExtensions *, __int64))(*(_QWORD *)a2 + 24LL))(a2, 3LL);
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x92u, 0LL);
    }
  }
  v31 = 258;
  v13 = (DWORD *)&v30;
  v32 = 258;
  v33 = 258LL;
  do
  {
    *v13++ = WaitForSingleObject(*v9++, 0);
    --v7;
  }
  while ( v7 );
  v14 = !v23 || !v30;
  v15 = v23 == 1 || !v31;
  if ( v23 == 2 || !v32 )
  {
    v2 = 1;
  }
  v16 = v23 == 3 || !(_DWORD)v33;
  v17 = v23 == 4 || !HIDWORD(v33);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( !CancelWaitableTimer(*((HANDLE *)this + 6)) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( LastError >= 0 )
    {
      LastError = -2003304445;
    }
    ModuleFailFastForHRESULT(LastError, retaddr);
  }
  *((_DWORD *)this + 14) = -1;
  if ( this != (CScheduler *)-8LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  }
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
        &v47);
    }
    *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 754LL) = 1;
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0qttttt_EventWriteTransfer(v16, v2, v23, v14, v15, v2, v16, v17);
  }
  v20 = dword_18044E348;
  if ( v14 )
  {
    v20 = dword_18044E348 | 8;
    dword_18044E348 |= 8u;
  }
  if ( v14 & 2 | (2 * v15) & 2 )
  {
    v20 |= 0x10u;
    dword_18044E348 = v20;
  }
  if ( v14 & 4 | ((unsigned __int8)(2 * v15) | (unsigned __int8)(4 * v2)) & 4 )
  {
    v20 |= 2u;
    dword_18044E348 = v20;
  }
  if ( ((v14 | (unsigned __int8)((8 * v17) | (2 * v15) | (4 * v2))) & 8) != 0 )
  {
    dword_18044E348 = v20 | 4;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v27 = v2;
    v26 = v15;
    v25 = v14;
    v24 = v23;
    v35 = &v24;
    v37 = &v25;
    v39 = &v26;
    v41 = &v27;
    v43 = &v28;
    v28 = v17;
    v36 = 4LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"\t",
      v19,
      6u,
      &v34);
  }
  *v29 = GetTickCount64();
}
