/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180074C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18007505C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator() @ 0x180075BCC (_lambda_dc630fe64959bf5fdc97939dd9a8914b_--operator().c)
 *     ?get@?$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@P6AXXZ@Z @ 0x180075C64 (-get@-$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5)
{
  _RTL_CRITICAL_SECTION *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  const WCHAR *v14; // rax
  int v15; // ebx
  unsigned int v16; // ebx
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  char v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  const WCHAR *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR v31; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[6]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *UserData; // [rsp+D0h] [rbp-30h] BYREF
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  void *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  const WCHAR *v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  unsigned int *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v47; // [rsp+120h] [rbp+20h] BYREF
  int v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+12Ch] [rbp+2Ch]
  void *v50; // [rsp+130h] [rbp+30h]
  int v51; // [rsp+138h] [rbp+38h]
  int v52; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v53; // [rsp+140h] [rbp+40h]
  int v54; // [rsp+148h] [rbp+48h]
  int v55; // [rsp+14Ch] [rbp+4Ch]
  __int64 *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  __int64 *v58; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]
  unsigned int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v25 = a2;
  v26 = a3;
  v24 = 1;
  if ( !a5 )
    return 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v9 = -1LL;
  v10 = *(_QWORD *)(wil::details::static_lazy<AudioSesTelemetryProvider>::get(
                      v8,
                      _lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v10 > 4u
    && (*(_BYTE *)(v10 + 16) & 0x10) != 0
    && (*(_QWORD *)(v10 + 24) & 0x10LL) == *(_QWORD *)(v10 + 24) )
  {
    v18 = v25;
    v29 = v26;
    v60 = &v23;
    v58 = &v28;
    v56 = &v29;
    v23 = a5;
    v28 = a4;
    v61 = 4LL;
    v59 = 8LL;
    v57 = 8LL;
    if ( v25 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v25[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v18 = &pszDefault;
      v20 = 2;
    }
    v54 = v20;
    *(_DWORD *)&v31.Level = 4;
    v47 = *(unsigned __int16 **)(v10 + 8);
    v53 = v18;
    v55 = 0;
    *(_DWORD *)&v31.Id = 184549376;
    v31.Keyword = 16LL;
    v48 = *v47;
    v50 = &unk_180472EAB;
    v49 = 2;
    v51 = 57;
    v52 = 1;
    v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &v31, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v47);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v11 = a1 - 152;
    v21[0] = 0;
    v22 = 0;
    v12 = CPlaybackManager::ComputeAggregateHostedApplicationState(v11, v25, v26, a4, a5, &v22, v21);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x209,
        (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    else if ( v21[0] )
    {
      v13 = *(_QWORD *)(wil::details::static_lazy<AudioSesTelemetryProvider>::get(
                          retaddr,
                          _lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v13 > 4u
        && (*(_BYTE *)(v13 + 16) & 0x10) != 0
        && (*(_QWORD *)(v13 + 24) & 0x10LL) == *(_QWORD *)(v13 + 24) )
      {
        v27 = v22;
        v30 = v26;
        v45 = &v27;
        v43 = &v30;
        v14 = v25;
        v46 = 4LL;
        v44 = 8LL;
        if ( v25 )
        {
          do
            ++v9;
          while ( v25[v9] );
          v15 = 2 * v9 + 2;
        }
        else
        {
          v14 = &pszDefault;
          v15 = 2;
        }
        v40 = v14;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData = *(unsigned __int16 **)(v13 + 8);
        v41 = v15;
        v42 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 16LL;
        v35 = *UserData;
        v37 = &unk_180472E59;
        v36 = 2;
        v38 = 70;
        v39 = 1;
        v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(*(_QWORD *)(v13 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      v33[1] = v11;
      v33[0] = &v24;
      v33[2] = &v25;
      v33[3] = &v26;
      v33[4] = &v22;
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()(v33);
    }
  }
  v16 = v24;
  if ( v7 )
    LeaveCriticalSection(v7);
  return v16;
}
