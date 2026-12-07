/*
 * XREFs of ?AdvanceFrame@CGlobalSurfaceManager@@UEAAJ_N@Z
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnPresentComplete@CAsyncFlushResponse@@UEAAJXZ
 *     ?OpenDxBltEvent@@YAJ_KPEAPEAX@Z
 *     ?ReleaseCaptureBitsResponse@CLegacySurfaceManager@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalSurfaceManager::AdvanceFrame(CGlobalSurfaceManager *this, char a2)
{
  char *v3; // rcx
  __int64 v4; // rsi
  void **i; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ebp
  _DWORD *v9; // rsi
  __int64 v10; // r15
  CAsyncFlushResponse *v12; // r14
  __int64 (__fastcall *v13)(CAsyncFlushResponse *); // rax
  signed __int32 v14; // eax
  int v15; // ebx
  _QWORD *v16; // rcx
  HANDLE hEvent; // [rsp+50h] [rbp+8h] BYREF

  v3 = (char *)this + 152;
  if ( *((_QWORD *)v3 + 26) )
  {
    if ( ++*((_DWORD *)v3 + 54) <= 8u )
    {
      if ( !a2 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      ++*((_DWORD *)v3 + 56);
    }
    CLegacySurfaceManager::ReleaseCaptureBitsResponse((CLegacySurfaceManager *)v3);
  }
LABEL_2:
  v4 = 0LL;
  for ( i = (void **)((char *)this + 328); (unsigned int)v4 < *((_DWORD *)this + 88); v4 = (unsigned int)(v4 + 1) )
  {
    v16 = *i;
    hEvent = 0LL;
    if ( (int)OpenDxBltEvent(v16[v4], &hEvent) >= 0 )
    {
      SetEvent(hEvent);
      CloseHandle(hEvent);
    }
  }
  *((_DWORD *)this + 88) = 0;
  if ( *((_QWORD *)this + 41) != *((_QWORD *)this + 42) )
  {
    operator delete(*i);
    *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
    *((_DWORD *)this + 87) = *((_DWORD *)this + 86);
  }
  v6 = *(_QWORD *)(*((_QWORD *)g_pComposition + 714) + 24LL);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    }
  }
  v8 = 0;
  v9 = (_DWORD *)((char *)this + 320);
  v10 = 0LL;
  if ( *((_DWORD *)this + 80) )
  {
    do
    {
      v12 = *(CAsyncFlushResponse **)(*((_QWORD *)this + 37) + 8 * v10);
      v13 = *(__int64 (__fastcall **)(CAsyncFlushResponse *))(*(_QWORD *)v12 + 48LL);
      if ( v13 == CAsyncFlushResponse::OnPresentComplete )
      {
        v14 = CAsyncFlushResponse::OnPresentComplete(v12);
      }
      else
      {
        v14 = v13(v12);
      }
      v15 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x183u, 0LL);
      }
      if ( !v8 || v8 >= 0 && v15 < 0 )
      {
        v8 = v15;
      }
      (*(void (__fastcall **)(CAsyncFlushResponse *))(*(_QWORD *)v12 + 8LL))(v12);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < *v9 );
    v9 = (_DWORD *)((char *)this + 320);
  }
  *v9 = 0;
  return (unsigned int)v8;
}
