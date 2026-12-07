/*
 * XREFs of ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CGlobalSurfaceManager::ProcessSurfaceUpdates(CGlobalSurfaceManager *this, __int64 a2, __int64 a3)
{
  int v3; // r15d
  int v4; // edi
  signed __int32 v6; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  int FrameSurfaceUpdates; // eax
  __int64 v10; // r8
  int v11; // ebx
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v15; // r13
  _QWORD *v16; // rax
  __int64 v17; // r15
  signed __int32 v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // [rsp+30h] [rbp-39h] BYREF
  int v23; // [rsp+38h] [rbp-31h] BYREF
  int v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR Buffer; // [rsp+58h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+68h] [rbp-1h] BYREF
  int *v29; // [rsp+78h] [rbp+Fh]
  __int64 v30; // [rsp+80h] [rbp+17h]
  __int64 *v31; // [rsp+88h] [rbp+1Fh]
  __int64 v32; // [rsp+90h] [rbp+27h]

  v22 = 0;
  v3 = 0;
  v24 = 0;
  v4 = 0;
  v23 = 0;
  v6 = CGlobalSurfaceManager::ProcessLegacyTokens(this, a2, a3);
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xA1u, 0LL);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSSURFACEUPDATES_Start,
      v7,
      1u,
      &Buffer);
  }
  v8 = 0LL;
  if ( g_pComposition )
  {
    v8 = *((_QWORD *)g_pComposition + 115);
  }
  v25 = v8;
  FrameSurfaceUpdates = NtDCompositionGetFrameSurfaceUpdates((__int64)&v25, (__int64)&v22, (__int64)&v24);
  if ( FrameSurfaceUpdates >= 0 )
  {
    v11 = 0;
    goto LABEL_9;
  }
  v11 = FrameSurfaceUpdates | 0x10000000;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA458, 3u, FrameSurfaceUpdates | 0x10000000, 0x91u, 0LL);
  if ( v11 >= 0 )
  {
    while ( 1 )
    {
LABEL_9:
      v12 = 0;
      if ( v22 )
      {
        do
        {
          *(_QWORD *)&Buffer.Size = 0LL;
          v15 = *((_QWORD *)this + 13) + 376LL * v12;
          Buffer.Ptr = *(_QWORD *)(v15 + 4);
          v16 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 24), &Buffer);
          if ( v16 )
          {
            v17 = v16[1];
            if ( v17 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 8LL))(v16[1]);
              v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 128LL))(v17, v15);
              if ( v18 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xBCu, 0LL);
              }
              ++v4;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
          ++v12;
        }
        while ( v12 < v22 );
        v3 = v23;
      }
      if ( !v24 )
      {
        break;
      }
      v23 = ++v3;
      v19 = 0LL;
      if ( g_pComposition )
      {
        v19 = *((_QWORD *)g_pComposition + 115);
      }
      v26 = v19;
      v20 = NtDCompositionGetFrameSurfaceUpdates((__int64)&v26, (__int64)&v22, (__int64)&v24);
      if ( v20 < 0 )
      {
        v11 = v20 | 0x10000000;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA458, 3u, v20 | 0x10000000, 0x91u, 0LL);
        if ( v11 < 0 )
        {
          break;
        }
      }
      else
      {
        v11 = 0;
      }
    }
  }
  v13 = *(_QWORD *)(*((_QWORD *)g_pComposition + 713) + 24LL);
  if ( v13 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21);
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    LODWORD(v25) = v3;
    v29 = &v23;
    v23 = v4;
    v31 = &v25;
    v30 = 4LL;
    v32 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSSURFACEUPDATES_Stop,
      v10,
      3u,
      &v28);
  }
  dword_1803F970C += v4;
  return (unsigned int)v11;
}
