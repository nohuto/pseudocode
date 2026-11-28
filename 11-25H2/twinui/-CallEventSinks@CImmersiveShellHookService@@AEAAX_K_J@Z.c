/*
 * XREFs of ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x180010430
 * Callers:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18000FC60 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18030EB50 (-InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18000F460 (--$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTeleme.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x1800105B0 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveShellHookService::CallEventSinks(CImmersiveShellHookService *this, __int64 a2, HWND a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v4; // r9
  __int64 *v6; // r11
  __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  _QWORD v14[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  HWND v16; // [rsp+88h] [rbp+20h] BYREF

  v15 = a2;
  v3 = 0LL;
  v4 = &unk_180416090;
  v6 = &v15;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  while ( (unsigned __int64)(v9 >> 3) < 0x2C )
  {
    if ( *v4 == *v6 )
    {
      v7 |= 1LL << (v9 >> 3);
      ++v4;
      v9 += 8LL;
LABEL_16:
      ++v6;
      v8 += 8LL;
      goto LABEL_6;
    }
    if ( *v4 >= (unsigned __int64)*v6 )
      goto LABEL_16;
    ++v4;
    v9 += 8LL;
LABEL_6:
    if ( (unsigned int)(v8 >> 3) )
      break;
  }
  if ( v7 )
  {
    if ( a2 == 38 )
    {
      v16 = a3;
      if ( GetPropW(a3, L"WindowShouldReportLayoutCompletedTelemetryProp") )
        ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>((__int64 *)&v16);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
    v14[0] = v7;
    v14[1] = a2;
    v14[2] = a3;
    if ( *((_QWORD *)this + 21) )
    {
      do
      {
        v12 = *((_QWORD *)this + 20);
        v13 = *(_QWORD *)(v12 + 8 * v3);
        if ( v13 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v12 + 8 * v3));
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
            v13,
            v14);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v3;
      }
      while ( v3 < *((_QWORD *)this + 21) );
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  }
}
