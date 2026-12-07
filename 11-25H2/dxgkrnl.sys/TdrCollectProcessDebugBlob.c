/*
 * XREFs of ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?DdiCollectProcessDebugBlob@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_COLLECT_PROCESS_DEBUG_BLOB@@@Z
 *     ?DdiCollectProcessDebugBlobInfo@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_COLLECT_PROCESS_DEBUG_BLOB_INFO@@@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?TdrFreePool@@YAXPEAX@Z
 */

__int64 __fastcall TdrCollectProcessDebugBlob(struct _TDR_RECOVERY_CONTEXT *a1)
{
  volatile signed __int16 *v2; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v4; // rsi
  int v5; // ebx
  __int64 v6; // r15
  _DWORD *Pool2; // rax
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // eax
  PVOID v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-79h]
  __int64 v17; // [rsp+28h] [rbp-71h]
  unsigned __int64 *v18[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v19; // [rsp+50h] [rbp-49h] BYREF
  void *v20; // [rsp+60h] [rbp-39h]
  _QWORD v21[2]; // [rsp+68h] [rbp-31h] BYREF
  __int64 v22; // [rsp+78h] [rbp-21h]
  PVOID v23; // [rsp+80h] [rbp-19h]
  PVOID Section[2]; // [rsp+88h] [rbp-11h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+98h] [rbp-1h] BYREF
  __int128 v26; // [rsp+A8h] [rbp+Fh]
  __int64 v27; // [rsp+100h] [rbp+67h] BYREF
  PVOID MappedBase; // [rsp+108h] [rbp+6Fh] BYREF

  v2 = (volatile signed __int16 *)**((_QWORD **)a1 + 366);
  v27 = 0LL;
  v20 = 0LL;
  MappedBase = 0LL;
  *(_OWORD *)Section = 0LL;
  *(_OWORD *)ViewSize = 0LL;
  v26 = 0LL;
  v19 = 0LL;
  if ( v2 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v18,
      (struct DXGPUSHLOCKFAST *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3176LL) + 72LL));
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo((DXGPROCESS *)v2, *(_DWORD *)(*((_QWORD *)a1 + 4) + 240LL));
    v4 = RenderAdapterInfo;
    if ( !RenderAdapterInfo )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4216;
      v5 = -1073741823;
LABEL_4:
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v18);
      goto LABEL_24;
    }
    KeSetEvent(*((PRKEVENT *)RenderAdapterInfo + 19), 0, 0);
    ObfDereferenceObject(*((PVOID *)v4 + 19));
    *((_QWORD *)v4 + 19) = 0LL;
    if ( !(unsigned __int8)_InterlockedCompareExchange16(v2 + 294, 0, 0) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 4234;
LABEL_7:
      v5 = 0;
      goto LABEL_4;
    }
    v6 = *((_QWORD *)v4 + 6);
    *(_QWORD *)&v19 = v6;
    DWORD2(v19) = 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RDTv');
    v20 = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4316;
      v5 = -1073741801;
      goto LABEL_4;
    }
    *Pool2 = 1;
    *((_QWORD *)v20 + 1) = 0x10000000LL;
    *((_DWORD *)v20 + 4) = 2;
    *((_QWORD *)v20 + 3) = 0LL;
    v9 = ADAPTER_RENDER::DdiCollectProcessDebugBlobInfo(
           *(ADAPTER_RENDER **)(*((_QWORD *)a1 + 4) + 3176LL),
           (struct _DXGKARG_COLLECT_PROCESS_DEBUG_BLOB_INFO *)&v19,
           v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 4259;
      goto LABEL_4;
    }
    v10 = *((_QWORD *)v20 + 1);
    if ( v10 < 0x10000000 )
    {
      v27 = *((_QWORD *)v20 + 1);
      if ( !v10 )
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 4269;
        goto LABEL_7;
      }
    }
    else
    {
      v27 = 0x10000000LL;
    }
    LODWORD(v17) = 0x8000000;
    LODWORD(v16) = 4;
    v5 = MmCreateSection((__int64)&Section[1], 0LL, 0LL, (__int64)&v27, v16, v17, 0LL, 0LL);
    if ( v5 >= 0 )
    {
      v5 = MmMapViewInSystemSpace(Section[1], &MappedBase, ViewSize);
      if ( v5 >= 0 )
      {
        v23 = MappedBase;
        v22 = v27;
        v12 = *((_QWORD *)a1 + 4);
        v21[1] = 1LL;
        v21[0] = v6;
        v13 = ADAPTER_RENDER::DdiCollectProcessDebugBlob(
                *(ADAPTER_RENDER **)(v12 + 3176),
                (struct _DXGKARG_COLLECT_PROCESS_DEBUG_BLOB *)v21,
                v11);
        v5 = v13;
        if ( v13 >= 0 )
        {
          *((PVOID *)v4 + 20) = Section[1];
          *((_QWORD *)v4 + 21) = v22;
        }
        else
        {
          WdLogSingleEntry1(2LL, v13);
          WdLogGlobalForLineNumber = 4306;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v27);
        WdLogGlobalForLineNumber = 4293;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 4284;
    }
    goto LABEL_4;
  }
  WdLogSingleEntry1(2LL, 0LL);
  WdLogGlobalForLineNumber = 4322;
  v5 = -1073741811;
LABEL_24:
  if ( v20 )
  {
    TdrFreePool(v20);
  }
  v14 = Section[1];
  if ( Section[1] )
  {
    if ( MappedBase )
    {
      MmUnmapViewInSystemSpace(MappedBase);
      v14 = Section[1];
      MappedBase = 0LL;
    }
    if ( v5 < 0 )
    {
      ObfDereferenceObject(v14);
    }
  }
  return (unsigned int)v5;
}
