/*
 * XREFs of ?ConfigureAPOInterfaces@CPipeInstance@@AEAAJPEAUIAudioGraphCallback@@@Z
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPipeInstance::ConfigureAPOInterfaces(CPipeInstance *this, struct IAudioGraphCallback *a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // r14
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbp
  _QWORD *v12; // rdx
  int v13; // edi
  const struct _tlgProvider_t *v14; // rax
  _QWORD *v16; // rbx
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-128h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  if ( !a2 )
  {
    return 0;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    do
    {
      v7 = v6[2];
      v6 = (_QWORD *)v6[1];
      if ( *(_DWORD *)(v7 + 40) == 2 && ((unsigned int)(*((_DWORD *)this + 28) - 2) <= 1 || !**(_DWORD **)(v7 + 32)) )
      {
        v4 = (unsigned int)(v4 + 1);
      }
    }
    while ( v6 );
    if ( (_DWORD)v4 )
    {
      v8 = 8LL * (unsigned int)v4;
      if ( !is_mul_ok((unsigned int)v4, 8uLL) )
      {
        v8 = -1LL;
      }
      v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      v5 = v9;
      if ( !v9 )
      {
        v13 = -2147024882;
LABEL_38:
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x37u,
            (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids,
            v13);
        }
        AudDGTraceLoggingErrorHelper("CPipeInstance::ConfigureAPOInterfaces", 4453, v13);
        return (unsigned int)v13;
      }
      memset_0(v9, 0, 8 * v4);
      v10 = 0LL;
      v11 = *((_QWORD *)this + 3);
      while ( v11 )
      {
        v6 = *(_QWORD **)(v11 + 16);
        v11 = *(_QWORD *)(v11 + 8);
        if ( *((_DWORD *)v6 + 10) == 2 )
        {
          v6 = (_QWORD *)v6[4];
          if ( ((unsigned int)(*((_DWORD *)this + 28) - 2) <= 1 || !*(_DWORD *)v6)
            && (unsigned int)v10 < (unsigned int)v4 )
          {
            v12 = &v5[v10];
            if ( v12 )
            {
              *v12 = v6[5];
              v6 = (_QWORD *)v6[5];
              if ( v6 )
              {
                (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
              }
              v13 = 0;
            }
            else
            {
              v13 = -2147467261;
            }
            if ( v13 < 0 )
            {
              goto LABEL_27;
            }
            v10 = (unsigned int)(v10 + 1);
          }
        }
      }
    }
  }
  v14 = AudioDgTelemetryProvider::Provider((__int64)v6);
  CPerfTracker::CPerfTracker(&PerformanceCount, v14, "Pipe_InitializeAPOs", 0LL);
  v13 = (*(__int64 (__fastcall **)(struct IAudioGraphCallback *, CPipeInstance *, _QWORD, _QWORD *))(*(_QWORD *)a2 + 24LL))(
          a2,
          this,
          (unsigned int)v4,
          v5);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  if ( v5 )
  {
LABEL_27:
    if ( (_DWORD)v4 )
    {
      v16 = v5;
      do
      {
        if ( *v16 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 16LL))(*v16);
          *v16 = 0LL;
        }
        ++v16;
        --v4;
      }
      while ( v4 );
    }
    operator delete(v5);
  }
  if ( v13 < 0 )
  {
    goto LABEL_38;
  }
  return (unsigned int)v13;
}
