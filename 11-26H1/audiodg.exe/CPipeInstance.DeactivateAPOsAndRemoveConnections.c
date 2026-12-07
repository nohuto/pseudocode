/*
 * XREFs of ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 * Callers:
 *     ?Cleanup@CPipeInstance@@AEAAXXZ
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBDU_GUID@@@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveCaptureConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 *     ?RemoveRenderConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPipeInstance::DeactivateAPOsAndRemoveConnections(CPipeInstance *this)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  const struct _tlgProvider_t *v7; // rax
  __int64 **v8; // rax
  __int64 *v9; // rsi
  _QWORD *v10; // rbx
  CConnectionInstance *v11; // rcx
  __int64 v12; // r8
  struct IAudioProcessor *v13; // rdx
  unsigned __int64 v14[2]; // [rsp+20h] [rbp-148h] BYREF
  struct _GUID v15; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v16[240]; // [rsp+40h] [rbp-128h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
      this);
  }
  if ( *((_DWORD *)this + 29) )
  {
    v2 = *((_QWORD *)this + 19);
    if ( v2 )
    {
      v14[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v2 + 32LL))(v2, v14) >= 0 )
      {
        v3 = *((_QWORD *)this + 3);
        while ( v3 )
        {
          v4 = *(_QWORD *)(v3 + 16);
          v3 = *(_QWORD *)(v3 + 8);
          if ( *(_DWORD *)(v4 + 40) == 2 )
          {
            v5 = *(_QWORD *)(v4 + 32);
            v6 = *(_QWORD *)(v5 + 40);
            v14[1] = v6;
            if ( v6 )
            {
              (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v6 + 8LL))(v6);
            }
            v15 = *(struct _GUID *)(v5 + 8);
            v7 = AudioDgTelemetryProvider::Provider(v4);
            CPerfTracker::CPerfTracker((CPerfTracker *)v16, v7, "DeactivateApo", &v15);
            (*(void (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 19) + 64LL))(
              *((_QWORD *)this + 19),
              v14[0],
              v6);
            CPerfTracker::~CPerfTracker((CPerfTracker *)v16);
            if ( v6 )
            {
              (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v6 + 16LL))(v6);
            }
          }
        }
        v8 = (__int64 **)*((_QWORD *)this + 8);
        if ( v8 )
        {
          do
          {
            v9 = *v8;
            v10 = (_QWORD *)*v8[2];
            while ( v10 )
            {
              v11 = (CConnectionInstance *)v10[2];
              v10 = (_QWORD *)*v10;
              if ( *((_DWORD *)v11 + 1) )
              {
                v12 = v14[0];
                v13 = (struct IAudioProcessor *)*((_QWORD *)this + 19);
                *((_DWORD *)v11 + 1) = 0;
                if ( *((_DWORD *)v11 + 4) )
                {
                  if ( *((_DWORD *)v11 + 4) == 1 )
                  {
                    CConnectionInstance::RemoveCaptureConnection(v11, v13, v12);
                  }
                }
                else
                {
                  CConnectionInstance::RemoveRenderConnection(v11, v13, v12);
                }
              }
            }
            v8 = (__int64 **)v9;
          }
          while ( v9 );
        }
        if ( (*(int (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 19) + 40LL))(
               *((_QWORD *)this + 19),
               v14[0]) >= 0 )
        {
          *((_DWORD *)this + 29) = 0;
        }
      }
    }
  }
}
