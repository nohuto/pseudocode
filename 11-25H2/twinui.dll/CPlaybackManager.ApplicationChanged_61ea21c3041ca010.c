/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 *     ?get@?$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, const WCHAR *a2, void *a3, __int64 a4, int a5)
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
  __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  char v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  const WCHAR *v26; // [rsp+50h] [rbp-B0h] BYREF
  void *v27; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  void *v30; // [rsp+70h] [rbp-90h] BYREF
  void *v31; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR v32; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v34[6]; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  void *v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  const WCHAR *v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  void **v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  unsigned int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+120h] [rbp+20h] BYREF
  void *v47; // [rsp+130h] [rbp+30h]
  int v48; // [rsp+138h] [rbp+38h]
  int v49; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v50; // [rsp+140h] [rbp+40h]
  int v51; // [rsp+148h] [rbp+48h]
  int v52; // [rsp+14Ch] [rbp+4Ch]
  void **v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  __int64 *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  unsigned int *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v26 = a2;
  v27 = a3;
  v25 = 1;
  if ( !a5 )
  {
    return 0LL;
  }
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v9 = -1LL;
  v10 = wil::details::static_lazy<AudioSesTelemetryProvider>::get(
          v8,
          (void (__cdecl *)())_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v10 > 4u
    && (*(_BYTE *)(v10 + 16) & 0x10) != 0
    && (*(_QWORD *)(v10 + 24) & 0x10LL) == *(_QWORD *)(v10 + 24) )
  {
    v18 = v26;
    v30 = v27;
    v57 = &v24;
    v55 = &v29;
    v53 = &v30;
    v24 = a5;
    v29 = a4;
    v58 = 4LL;
    v56 = 8LL;
    v54 = 8LL;
    if ( v26 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v26[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v18 = &pszDefault;
      v20 = 2;
    }
    v51 = v20;
    *(_DWORD *)&v32.Level = 4;
    v46.Ptr = *(_QWORD *)(v10 + 8);
    v50 = v18;
    v52 = 0;
    *(_DWORD *)&v32.Id = 184549376;
    v32.Keyword = 16LL;
    v46.Size = *(unsigned __int16 *)v46.Ptr;
    v47 = &unk_180472EAB;
    v46.Reserved = 2;
    v48 = 57;
    v49 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &v32, 0LL, 0LL, 6u, &v46);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v11 = a1 - 152;
    v22[0] = 0;
    LODWORD(UserDataCount) = a5;
    v23 = 0;
    v12 = CPlaybackManager::ComputeAggregateHostedApplicationState(v11, v26, v27, a4, UserDataCount, &v23, v22);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        521LL,
        (__int64)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    else if ( v22[0] )
    {
      v13 = wil::details::static_lazy<AudioSesTelemetryProvider>::get(
              (__int64)retaddr,
              (void (__cdecl *)())_lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v13 > 4u
        && (*(_BYTE *)(v13 + 16) & 0x10) != 0
        && (*(_QWORD *)(v13 + 24) & 0x10LL) == *(_QWORD *)(v13 + 24) )
      {
        v28 = v23;
        v31 = v27;
        v44 = &v28;
        v42 = &v31;
        v14 = v26;
        v45 = 4LL;
        v43 = 8LL;
        if ( v26 )
        {
          do
          {
            ++v9;
          }
          while ( v26[v9] );
          v15 = 2 * v9 + 2;
        }
        else
        {
          v14 = &pszDefault;
          v15 = 2;
        }
        v39 = v14;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData.Ptr = *(_QWORD *)(v13 + 8);
        v40 = v15;
        v41 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 16LL;
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        v36 = &unk_180472E59;
        UserData.Reserved = 2;
        v37 = 70;
        v38 = 1;
        v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(*(_QWORD *)(v13 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
      }
      v34[1] = v11;
      v34[0] = &v25;
      v34[2] = &v26;
      v34[3] = &v27;
      v34[4] = &v23;
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()((__int64)v34);
    }
  }
  v16 = v25;
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return v16;
}
