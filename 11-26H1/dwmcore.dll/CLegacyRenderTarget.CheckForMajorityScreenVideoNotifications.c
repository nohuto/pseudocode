/*
 * XREFs of ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RequestThreadpoolWork@CFSVPProvider@@AEAAJXZ
 *     ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PubSebRegisterRpc
 */

void __fastcall CLegacyRenderTarget::CheckForMajorityScreenVideoNotifications(CLegacyRenderTarget *this)
{
  char v2; // r15
  __int64 v3; // r14
  char *v4; // rbx
  struct _SEB_RPC_PUBLISH_DATA **v5; // rdx
  struct _SEB_RPC_PUBLISH_DATA **v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  char v11; // si
  bool v12; // zf
  signed __int32 v13; // eax
  signed __int32 v14; // eax

  if ( CLegacyRenderTarget::IsPrimaryMonitor((CLegacyRenderTarget *)((char *)this + 160))
    && *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL )
  {
    v2 = 1;
  }
  else
  {
    v2 = 0;
    v3 = 0LL;
    if ( !*((_BYTE *)this + 32729) )
    {
      goto LABEL_4;
    }
  }
  v7 = *((_QWORD *)this + 2453);
  if ( v7
    && (v8 = *(_QWORD *)(v7 + 16)) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8) == 1 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 2453) + 16LL);
  }
  else
  {
    v9 = *((_QWORD *)this + 1613);
    v10 = *((_QWORD *)this + 1614);
    while ( v9 != v10 )
    {
      if ( *(int *)(v9 + 348) >= 1
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 16) + 88LL))(*(_QWORD *)(v9 + 16)) == 1 )
      {
        v3 = *(_QWORD *)(v9 + 16);
        goto LABEL_19;
      }
      v9 += 392LL;
    }
    v3 = 0LL;
  }
LABEL_19:
  if ( *((_BYTE *)this + 32729) )
  {
    if ( v3 )
    {
      if ( !*((_BYTE *)this + 32732) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 184LL))(
          *((_QWORD *)this + 25) + 24LL,
          1LL);
        *((_BYTE *)this + 32732) = 1;
      }
    }
    else if ( *((_BYTE *)this + 32732) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 184LL))(
        *((_QWORD *)this + 25) + 24LL,
        0LL);
      *((_BYTE *)this + 32732) = 0;
    }
  }
LABEL_4:
  v4 = (char *)this + 32640;
  v5 = (struct _SEB_RPC_PUBLISH_DATA **)((char *)this + 32648);
  if ( !v2 )
  {
    v3 = 0LL;
  }
  if ( !*v5 )
  {
    v13 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_VIDEO_PLAYBACK, v5);
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389EF8, 2u, v13, 0xB2u, 0LL);
      return;
    }
  }
  v6 = (struct _SEB_RPC_PUBLISH_DATA **)((char *)this + 32656);
  if ( !*((_QWORD *)this + 4082) )
  {
    v14 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_HDR_VIDEO_PLAYBACK, v6);
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389EF8, 2u, v14, 0xB8u, 0LL);
      return;
    }
  }
  if ( v3 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, struct _SEB_RPC_PUBLISH_DATA **))(*(_QWORD *)v3 + 440LL))(v3, v6);
    EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 32));
    v12 = v4[75] == 1;
    v4[73] = 1;
    v4[74] = v11;
    if ( (!v12 || v11 != v4[76]) && (int)CFSVPProvider::RequestThreadpoolWork(v4) < 0 )
    {
      CFSVPProvider::SignalSEBWorker((CFSVPProvider *)v4);
    }
    if ( v4 != (char *)-32LL )
    {
      goto LABEL_12;
    }
  }
  else
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32672));
    *(_WORD *)((char *)this + 32713) = 0;
    if ( (*((_BYTE *)this + 32715) || *((_BYTE *)this + 32716))
      && (int)CFSVPProvider::RequestThreadpoolWork((_QWORD *)this + 4080) < 0 )
    {
      CFSVPProvider::SignalSEBWorker((CLegacyRenderTarget *)((char *)this + 32640));
    }
    if ( this != (CLegacyRenderTarget *)-32672LL )
    {
LABEL_12:
      LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 32));
    }
  }
}
