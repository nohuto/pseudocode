/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CAppTransitionTarget_CreateInstance
 */

__int64 __fastcall CAppTransitionTargetManager::PrepareTaggingInfoForApp(
        CAppTransitionTargetManager *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // eax
  int v16; // esi
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  IUnknownVtbl *lpVtbl; // rbx
  void *v21; // r8
  __int64 v22; // rdx
  _EVENT_DATA_DESCRIPTOR *v23; // rax
  int v24; // [rsp+20h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  IUnknown punk; // [rsp+70h] [rbp+30h] BYREF

  if ( !*((_BYTE *)this + 104) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v9 = *((_DWORD *)this + 23);
  v10 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 96LL))(a2) - 7;
  if ( !v10 )
  {
    v14 = 3;
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v14 = 4;
    goto LABEL_15;
  }
  if ( v11 == 1 )
  {
    v14 = 5;
    goto LABEL_15;
  }
  if ( !v9 )
  {
    goto LABEL_11;
  }
  v12 = v9 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        return 0LL;
      }
      goto LABEL_10;
    }
LABEL_11:
    v14 = 1;
    goto LABEL_15;
  }
LABEL_10:
  v14 = 2;
LABEL_15:
  punk.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  v15 = CAppTransitionTarget_CreateInstance(
          *((IUnknown **)this + 3),
          v14,
          (CAppTransitionTargetManager *)((char *)this + 72),
          *((_DWORD *)this + 27),
          v24,
          &punk);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = (unsigned int)v15;
    v18 = 61LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
    return (unsigned int)v16;
  }
  v19 = (*((__int64 (__fastcall **)(IUnknownVtbl *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))punk.lpVtbl->QueryInterface
         + 3))(
          punk.lpVtbl,
          a2,
          a3,
          a4);
  v16 = v19;
  if ( v19 < 0 )
  {
    v17 = (unsigned int)v19;
    v18 = 63LL;
    goto LABEL_26;
  }
  lpVtbl = punk.lpVtbl;
  v25.Ptr = (ULONGLONG)punk.lpVtbl;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
  v22 = *((_QWORD *)this + 6);
  v16 = 0;
  if ( v22 != *((_QWORD *)this + 8)
    || (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                (__int64)this + 40,
                v22 + 1,
                v21),
        v16 >= 0) )
  {
    v23 = (_EVENT_DATA_DESCRIPTOR *)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6))++);
    if ( v23 )
    {
      v23->Ptr = 0LL;
      if ( v23 != &v25 )
      {
        v25.Ptr = 0LL;
        v23->Ptr = (ULONGLONG)lpVtbl;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  if ( v16 < 0 )
  {
    v17 = (unsigned int)v16;
    v18 = 65LL;
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  return 0LL;
}
