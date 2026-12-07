/*
 * XREFs of ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callers:
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ??0DDAMetaData@@QEAA@II@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     ?GetAdapterLuid@OUTPUTDUPL_MGR@@QEAA?AU_LUID@@XZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Initialize@DDAMetaData@@QEAAHII@Z
 *     ?Initialize@DXGDXGIKEYEDMUTEX@@QEAAJPEAX@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::Initialize(OUTPUTDUPL_CONTEXT *this, const struct _D3DKMT_CREATE_OUTPUTDUPL *a2)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v6; // rax
  const wchar_t *v7; // r9
  OUTPUTDUPL_SESSION_MGR *v8; // rdi
  struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *v9; // r8
  __int64 *AdapterLuid; // rax
  __int64 v11; // rdx
  unsigned int v13; // ebp
  char *v14; // rax
  DXGDXGIKEYEDMUTEX *v15; // rdi
  int v16; // edi
  __int64 v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // r9
  const wchar_t *v20; // r9
  struct DXGPROCESS *Current; // rax
  __int64 v22; // r8
  unsigned int i; // ebp
  DDAMetaData *v24; // rax
  DDAMetaData *v25; // rcx
  __int64 v26; // r14
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  __int64 VidPnSourceId; // [rsp+28h] [rbp-60h]
  __int128 v30; // [rsp+50h] [rbp-38h] BYREF
  __int64 v31; // [rsp+60h] [rbp-28h]
  char v32; // [rsp+A0h] [rbp+18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1234LL;
    v7 = L"DXGSESSIONDATA is NULL";
LABEL_47:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v8 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1241LL;
    v7 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_47;
  }
  *((_DWORD *)this + 4) = a2->VidPnSourceId;
  v9 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( *((_DWORD *)this + 81) && !*((_DWORD *)this + 82) )
  {
    AdapterLuid = (__int64 *)OUTPUTDUPL_MGR::GetAdapterLuid(*((ADAPTER_DISPLAY ***)this + 37), (__int64)&v32);
    v9 = (struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *)&v30;
    v11 = *AdapterLuid;
    LODWORD(v31) = *((_DWORD *)this + 4);
    *(_QWORD *)&v30 = *((_QWORD *)this + 4);
    *((_QWORD *)&v30 + 1) = v11;
  }
  if ( !(unsigned int)OUTPUTDUPL_SESSION_MGR::AddRef(v8, *((struct _EPROCESS **)this + 3), v9) )
  {
    return 3221225643LL;
  }
  *((_DWORD *)this + 76) = 1;
  v13 = 0;
  *((_DWORD *)this + 10) = a2->KeyedMutexCount;
  while ( v13 < *((_DWORD *)this + 10) )
  {
    v14 = (char *)operator new(0x90uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v15 = (DXGDXGIKEYEDMUTEX *)v14;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *((_QWORD *)v14 + 1) = 0LL;
      *((_QWORD *)v14 + 11) = 0LL;
      *((_DWORD *)v14 + 24) = 0;
      *((_QWORD *)v14 + 13) = 0LL;
      *((_QWORD *)v14 + 14) = 0LL;
      *((_QWORD *)v14 + 15) = 0LL;
      *((_DWORD *)v14 + 32) = 0;
      memset(v14 + 16, 0, 0x48uLL);
    }
    else
    {
      v15 = 0LL;
    }
    *((_QWORD *)this + v13 + 6) = v15;
    if ( !v15 )
    {
      WdLogSingleEntry1(6LL, a2->VidPnSourceId);
      v20 = L"Failed to create Dxgi Keyed Mutex list for VidPn source 0x%I64x.";
      WdLogGlobalForLineNumber = 1278;
LABEL_23:
      DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v20, a2->VidPnSourceId, 0LL, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
    v16 = DXGDXGIKEYEDMUTEX::Initialize(v15, a2->KeyedMutexs[v13].hSharedSurfaceNt);
    if ( v16 < 0 )
    {
      WdLogSingleEntry0(2LL);
      v18 = 1285LL;
      v19 = L"Failed to open surface NT handle for consumer process.";
      goto LABEL_21;
    }
    v16 = DXGDXGIKEYEDMUTEX::OpenLocalMutex(*((_QWORD *)this + v13 + 6), 1, v17);
    if ( v16 < 0 )
    {
      WdLogSingleEntry0(2LL);
      v18 = 1292LL;
      v19 = L"Failed to open local keyed mutex for consumer process.";
LABEL_21:
      WdLogGlobalForLineNumber = v18;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
      return (unsigned int)v16;
    }
    ++v13;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current || !*((_QWORD *)Current + 11) )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1301LL;
    v7 = L"Could not get Win32k functions!!";
    goto LABEL_47;
  }
  for ( i = 0; i < 2; ++i )
  {
    v24 = (DDAMetaData *)operator new(0x50uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    if ( v24 )
    {
      v25 = DDAMetaData::DDAMetaData(v24);
    }
    else
    {
      v25 = 0LL;
    }
    v26 = 96LL * i;
    *(_QWORD *)((char *)this + v26 + 80) = v25;
    if ( !v25 )
    {
      WdLogSingleEntry1(6LL, a2->VidPnSourceId);
      v20 = L"Failed to allocate DDAMeta for VidPn source 0x%I64x.";
      WdLogGlobalForLineNumber = 1312;
      goto LABEL_23;
    }
    if ( !(unsigned int)DDAMetaData::Initialize(v25) )
    {
      WdLogSingleEntry1(6LL, a2->VidPnSourceId);
      v20 = L"Failed to Initialize DDAMeta for VidPn source 0x%I64x.";
      WdLogGlobalForLineNumber = 1317;
      goto LABEL_23;
    }
    v27 = operator new(0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v28 = v27;
    if ( v27 )
    {
      *v27 = 0LL;
      v27[1] = 0LL;
      AUTOEXPANDALLOCATION::GetBuffer((AUTOEXPANDALLOCATION *)v27, 0x4000u, 0);
    }
    else
    {
      v28 = 0LL;
    }
    *(_QWORD *)((char *)this + v26 + 160) = v28;
    if ( !v28 || !*v28 )
    {
      WdLogSingleEntry2(6LL, 0x4000LL, a2->VidPnSourceId);
      VidPnSourceId = a2->VidPnSourceId;
      WdLogGlobalForLineNumber = 1325;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate 0x%I64x bytes for new pointer shape on source 0x%I64x at initialization",
        0x4000LL,
        VidPnSourceId,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pxqt_EtwWriteTransfer(
      a2->hAdapter,
      &EventOutputDuplicationCreate,
      v22,
      this,
      a2->hAdapter,
      a2->VidPnSourceId,
      a2->KeyedMutexCount);
  }
  return 0LL;
}
