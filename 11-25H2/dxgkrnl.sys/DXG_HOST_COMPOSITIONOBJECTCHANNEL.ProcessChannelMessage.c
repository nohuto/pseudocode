/*
 * XREFs of ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?BindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN@@@Z
 *     ?CreateCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?EnqueueFlipExTokenCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN@@PEAU_DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN_RETURN@@@Z
 *     ?QueryStatsCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_QUERYSTATS@@PEAU_DXGCOMPOSITIONMESSAGE_QUERYSTATS_RETURN@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseCompositionSurfaceReferenceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE@@PEAU_DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE_RETURN@@@Z
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?UnbindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::ProcessChannelMessage(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  _KPROCESS *v7; // rdx
  DXGPROCESS *v8; // rax
  DXGPROCESS *v9; // rsi
  __int64 v10; // r8
  int *v11; // rdx
  int v12; // eax
  _KPROCESS *v13; // rdx
  int v14; // eax
  int v15; // eax
  _KPROCESS *v16; // rdx
  int v17; // eax
  _KPROCESS *v18; // rdx
  DXGPROCESS *v19; // rax
  DXGPROCESS *v20; // rsi
  int CompositionSurfaceCallback; // eax
  int v22; // eax
  _KPROCESS *v23; // rdx
  int v24; // eax
  _KPROCESS *v25; // rdx
  DXGPROCESS *ProcessDxgProcess; // rax
  struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE *v27; // rdx
  __int64 v28; // r9
  _BYTE v29[16]; // [rsp+20h] [rbp-99h] BYREF
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-89h] BYREF
  char v31; // [rsp+60h] [rbp-59h]
  int v32; // [rsp+68h] [rbp-51h] BYREF
  int v33; // [rsp+6Ch] [rbp-4Dh]
  int v34; // [rsp+70h] [rbp-49h]
  int v35; // [rsp+74h] [rbp-45h]
  int v36; // [rsp+78h] [rbp-41h] BYREF
  int v37; // [rsp+7Ch] [rbp-3Dh]
  int v38; // [rsp+80h] [rbp-39h]
  int v39; // [rsp+84h] [rbp-35h]
  __int64 v40; // [rsp+88h] [rbp-31h]
  int v41; // [rsp+90h] [rbp-29h] BYREF
  int StatsCallback; // [rsp+94h] [rbp-25h]
  int v43; // [rsp+98h] [rbp-21h]
  _BYTE v44[84]; // [rsp+9Ch] [rbp-1Dh] BYREF

  if ( a3 < 0xC )
  {
    WdLogSingleEntry2(3LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 77;
    return 3221225485LL;
  }
  v6 = *((int *)a2 + 2);
  switch ( (_DWORD)v6 )
  {
    case 1:
      if ( a3 != 16 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 91;
        return 3221225485LL;
      }
      v24 = *((_DWORD *)a2 + 1);
      v25 = (_KPROCESS *)*((_QWORD *)this + 3);
      v39 = 0;
      v40 = 0LL;
      v37 = v24;
      v36 = 1886220131;
      v38 = 2;
      v31 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v25);
      DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)&v32);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v32);
      ProcessDxgProcess = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
      v20 = ProcessDxgProcess;
      if ( ProcessDxgProcess )
      {
        DXGPROCESS::AcquireReference(ProcessDxgProcess);
      }
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v32);
      if ( !v20 )
      {
        goto LABEL_46;
      }
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (DXGPROCESS *)((char *)v20 + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
      if ( *((_DWORD *)v20 + 10) != 1 )
      {
LABEL_45:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v32);
        DXGPROCESS::ReleaseReference(v20);
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v32);
LABEL_46:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v32);
        CPROCESSATTACHHELPER::Detach(&ApcState);
        v11 = &v36;
        v10 = 24LL;
        goto LABEL_47;
      }
      CompositionSurfaceCallback = DXG_HOST_COMPOSITIONOBJECTCHANNEL::CreateCompositionSurfaceCallback(
                                     this,
                                     v27,
                                     (struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN *)&v36,
                                     v28);
LABEL_44:
      v37 = CompositionSurfaceCallback;
      goto LABEL_45;
    case 3:
      if ( a3 != 16 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 100;
        return 3221225485LL;
      }
      v22 = *((_DWORD *)a2 + 1);
      v23 = (_KPROCESS *)*((_QWORD *)this + 3);
      v35 = 0;
      v33 = v22;
      v32 = 1886220131;
      v34 = 4;
      v31 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v23);
      v14 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::ReleaseCompositionSurfaceReferenceCallback(
              this,
              a2,
              (struct _DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE_RETURN *)&v32);
LABEL_23:
      v33 = v14;
      CPROCESSATTACHHELPER::Detach(&ApcState);
      v10 = 16LL;
      v11 = &v32;
      goto LABEL_47;
    case 5:
      if ( a3 != 1344 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 109;
        return 3221225485LL;
      }
      v17 = *((_DWORD *)a2 + 1);
      v18 = (_KPROCESS *)*((_QWORD *)this + 3);
      v39 = 0;
      v40 = 0LL;
      v37 = v17;
      v36 = 1886220131;
      v38 = 6;
      v31 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v18);
      DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)&v32);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v32);
      v19 = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
      v20 = v19;
      if ( v19 )
      {
        DXGPROCESS::AcquireReference(v19);
      }
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v32);
      if ( !v20 )
      {
        goto LABEL_46;
      }
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (DXGPROCESS *)((char *)v20 + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
      if ( *((_DWORD *)v20 + 10) != 1 )
      {
        goto LABEL_45;
      }
      CompositionSurfaceCallback = DXG_HOST_COMPOSITIONOBJECTCHANNEL::BindCompositionSurfaceCallback(
                                     this,
                                     a2,
                                     (struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *)&v36);
      goto LABEL_44;
    case 7:
      if ( a3 != 24 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 118;
        return 3221225485LL;
      }
      v15 = *((_DWORD *)a2 + 1);
      v16 = (_KPROCESS *)*((_QWORD *)this + 3);
      v35 = 0;
      v33 = v15;
      v32 = 1886220131;
      v34 = 8;
      v31 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v16);
      v14 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(
              this,
              a2,
              (struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *)&v32);
      goto LABEL_23;
    case 9:
      if ( a3 != 488 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 127;
        return 3221225485LL;
      }
      v12 = *((_DWORD *)a2 + 1);
      v13 = (_KPROCESS *)*((_QWORD *)this + 3);
      v35 = 0;
      v33 = v12;
      v32 = 1886220131;
      v34 = 10;
      v31 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v13);
      v14 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::EnqueueFlipExTokenCallback(
              this,
              a2,
              (struct _DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN_RETURN *)&v32);
      goto LABEL_23;
  }
  if ( (_DWORD)v6 != 11 )
  {
    WdLogSingleEntry2(3LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 143;
    return 3221225485LL;
  }
  if ( a3 != 16 )
  {
    WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 136;
    return 3221225485LL;
  }
  memset(v44, 0, sizeof(v44));
  v41 = 1886220131;
  v43 = 12;
  memset(&v44[4], 0, 0x50uLL);
  v7 = (_KPROCESS *)*((_QWORD *)this + 3);
  StatsCallback = *((_DWORD *)a2 + 1);
  v31 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v7);
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)&v32);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v32);
  v8 = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
  v9 = v8;
  if ( v8 )
  {
    DXGPROCESS::AcquireReference(v8);
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v32);
  if ( v9 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (DXGPROCESS *)((char *)v9 + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
    if ( *((_DWORD *)v9 + 10) == 1 )
    {
      StatsCallback = DXG_HOST_COMPOSITIONOBJECTCHANNEL::QueryStatsCallback(
                        this,
                        a2,
                        (struct _DXGCOMPOSITIONMESSAGE_QUERYSTATS_RETURN *)&v41);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v32);
    DXGPROCESS::ReleaseReference(v9);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v32);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v32);
  CPROCESSATTACHHELPER::Detach(&ApcState);
  v10 = 96LL;
  v11 = &v41;
LABEL_47:
  (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1), v11, v10);
  return 0LL;
}
