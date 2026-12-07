/*
 * XREFs of ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

__int64 __fastcall TdrPrepareToCollectProcessDebugBlob(struct _TDR_RECOVERY_CONTEXT *a1)
{
  DXGPROCESS *v2; // rsi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  __int64 v5; // rdi
  void *v6; // rcx
  unsigned int v7; // ebx
  int Object; // eax
  __int64 v9; // [rsp+28h] [rbp-70h]
  __int64 v10; // [rsp+30h] [rbp-68h]
  __int64 v11; // [rsp+38h] [rbp-60h]
  unsigned __int64 *v12[2]; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v13[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v14; // [rsp+68h] [rbp-30h]
  __int64 v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]
  __int128 v18; // [rsp+80h] [rbp-18h]

  v2 = (DXGPROCESS *)**((_QWORD **)a1 + 366);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v12,
    (struct DXGPUSHLOCKFAST *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 3176LL) + 72LL));
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v2, *(_DWORD *)(*((_QWORD *)a1 + 4) + 240LL));
  if ( !RenderAdapterInfo )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4133;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v12);
    return 3221225473LL;
  }
  v5 = (__int64)RenderAdapterInfo + 152;
  v6 = (void *)*((_QWORD *)RenderAdapterInfo + 20);
  if ( !v6 )
  {
    goto LABEL_7;
  }
  if ( !*((_DWORD *)RenderAdapterInfo + 46) )
  {
    ObfDereferenceObject(v6);
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
LABEL_7:
    v13[1] = 0;
    v17 = 0;
    v14 = 0LL;
    v15 = 0LL;
    LODWORD(v11) = 0;
    LODWORD(v10) = 0;
    v13[0] = 48;
    v16 = 512;
    v18 = 0LL;
    LODWORD(v9) = 24;
    Object = ObCreateObject(0LL, (__int64)ExEventObjectType, (__int64)v13, 0LL, 0LL, v9, v10, v11, v5);
    v7 = Object;
    if ( Object >= 0 )
    {
      KeInitializeEvent(*(PRKEVENT *)v5, SynchronizationEvent, 0);
      v7 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, Object);
      WdLogGlobalForLineNumber = 4179;
    }
    goto LABEL_10;
  }
  WdLogSingleEntry1(3LL, (__int64)v2);
  WdLogGlobalForLineNumber = 4146;
  v7 = -1073741823;
LABEL_10:
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v12);
  return v7;
}
