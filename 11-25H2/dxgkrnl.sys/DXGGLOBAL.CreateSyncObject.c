/*
 * XREFs of ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 * Callers:
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Initialize@DXGPAGINGQUEUE@@IEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     ??0DXGADAPTERSYNCOBJECT@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??0DXGSYNCOBJECT@@IEAA@PEAVDXGGLOBAL@@PEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAU_D3DDDI_NATIVEFENCEINFO@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAE@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateSyncObject(
        __int64 a1,
        struct ADAPTER_RENDER *a2,
        struct DXGDEVICE *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        struct DXGPAGINGQUEUE *a8,
        DXGSYNCOBJECT **a9,
        struct DXGDEVICESYNCOBJECT **a10,
        unsigned int *a11,
        struct DXGADAPTERSYNCOBJECT **a12,
        __int64 a13,
        unsigned __int8 *a14)
{
  unsigned int v16; // ebx
  const wchar_t *v17; // r9
  int v19; // eax
  DXGSYNCOBJECT *v20; // rax
  DXGSYNCOBJECT *v21; // rbx
  _QWORD *v22; // rcx
  struct DXGPROCESS *Current; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // esi
  int v28; // eax
  int v29; // eax
  DXGSYNCOBJECT *v30; // rax
  __int64 v31; // rcx
  DXGSYNCOBJECT **v32; // rax
  __int64 v33; // rcx
  struct DXGDEVICESYNCOBJECT *v34; // rcx
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v35; // [rsp+50h] [rbp-68h]

  if ( __PAIR128__((unsigned __int64)a10, (unsigned __int64)a9) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3021;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ppSyncObject != NULL || ppDeviceSyncObject != NULL",
      3021LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a5 )
  {
    if ( a13 )
    {
      v16 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      v17 = L"Cannot create syncobject using both SyncObjectInfo and NativeFenceInfo, returning 0x%I64x";
      WdLogGlobalForLineNumber = 3026;
      goto LABEL_6;
    }
  }
  else if ( !a13 )
  {
    v16 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v17 = L"Cannot create syncobject without specifying either SyncObjectInfo and NativeFenceInfo, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3033;
LABEL_6:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return v16;
  }
  if ( a9 )
  {
    *a9 = 0LL;
  }
  if ( a10 )
  {
    *a10 = 0LL;
  }
  if ( a11 )
  {
    *a11 = 0;
  }
  if ( a5 )
  {
    v19 = *(_DWORD *)(a5 + 4);
  }
  else
  {
    v19 = *(_DWORD *)(a13 + 16);
  }
  if ( (v19 & 4) != 0 )
  {
    v20 = (DXGSYNCOBJECT *)operator new(0x1C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v21 = v20;
    if ( v20 )
    {
      DXGSYNCOBJECT::DXGSYNCOBJECT((__int64)v20, a1, (_OWORD *)a5, a6, (_OWORD *)a13);
      v22[55] = 0LL;
      v22[54] = v22 + 53;
      v22[53] = v22 + 53;
    }
    else
    {
      v21 = 0LL;
    }
    if ( !v21 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v30 = (DXGSYNCOBJECT *)operator new(0x218uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v21 = v30;
    if ( !v30 )
    {
LABEL_20:
      v16 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 3071;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating DXGSYNCOBJECT class, returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return v16;
    }
    DXGSYNCOBJECT::DXGSYNCOBJECT((__int64)v30, a1, (_OWORD *)a5, a6, (_OWORD *)a13);
    DXGADAPTERSYNCOBJECT::DXGADAPTERSYNCOBJECT((DXGADAPTERSYNCOBJECT *)(v31 + 424), a2);
  }
  *((_DWORD *)v21 + 103) ^= ((unsigned __int8)*((_DWORD *)v21 + 103) ^ (unsigned __int8)(2
                                                                                       * *(_BYTE *)(*((_QWORD *)a2 + 2)
                                                                                                  + 209LL))) & 2;
  Current = DXGPROCESS::GetCurrent();
  DXGSYNCOBJECT::SetVmSyncObject(v21, (unsigned __int64)Current);
  v24 = DXGSYNCOBJECT::Initialize(v21, a8, a3, a14);
  v26 = 0LL;
  v27 = v24;
  if ( v24 >= 0 )
  {
    if ( !a11 && (unsigned int)(*((_DWORD *)v21 + 101) - 5) > 2 )
    {
      DXGSYNCOBJECT::AddReference(v21);
      goto LABEL_35;
    }
    v28 = *((_DWORD *)v21 + 101);
    if ( v28 == 7 )
    {
      v27 = DXGSYNCOBJECT::Open(
              v21,
              a2,
              a3,
              a10,
              a11,
              0LL,
              0LL,
              a4,
              a12,
              a7,
              *(struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *)(a13 + 16),
              a8,
              a14,
              0,
              0);
      if ( v27 >= 0 )
      {
        v34 = *a10;
        *(_QWORD *)(a13 + 24) = *((_QWORD *)*a10 + 7);
        *(_QWORD *)(a13 + 32) = *((_QWORD *)v34 + 6);
        *(_QWORD *)(a13 + 40) = *((_QWORD *)v34 + 15);
        goto LABEL_35;
      }
    }
    else
    {
      v35.0 = *(struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E *)(a5 + 4);
      if ( v28 == 6 )
      {
        v29 = DXGSYNCOBJECT::Open(
                v21,
                a2,
                a3,
                a10,
                a11,
                (void **)(a5 + 24),
                (unsigned __int64 *)(a5 + 32),
                a4,
                a12,
                a7,
                v35,
                0LL,
                0LL,
                0,
                0);
      }
      else
      {
        v29 = DXGSYNCOBJECT::Open(
                v21,
                a2,
                a3,
                a10,
                a11,
                (void **)(a5 + 16),
                (unsigned __int64 *)(a5 + 24),
                a4,
                a12,
                a7,
                v35,
                0LL,
                0LL,
                0,
                0);
      }
      v27 = v29;
      if ( v29 >= 0 )
      {
LABEL_35:
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 536));
        v32 = (DXGSYNCOBJECT **)(a1 + 584);
        v33 = *(_QWORD *)(a1 + 584);
        if ( *(_QWORD *)(v33 + 8) != a1 + 584 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v21 = v33;
        *((_QWORD *)v21 + 1) = v32;
        *(_QWORD *)(v33 + 8) = v21;
        *v32 = v21;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 536));
        if ( a9 )
        {
          *a9 = v21;
        }
        return (unsigned int)v27;
      }
    }
  }
  DXGSYNCOBJECT::Destroy(v21, v25, v26);
  return (unsigned int)v27;
}
