/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1800479A0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180272110 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CD0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180047140 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800474D0 (-UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474F8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047650 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180048698 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E83C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800B439C (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     McTemplateU0qpqq_EventWriteTransfer @ 0x1800C0724 (McTemplateU0qpqq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents(RTL_SRWLOCK *this)
{
  int CallbackArray; // r15d
  struct IObjectArray *v3; // rcx
  unsigned int v5; // r14d
  unsigned int i; // eax
  struct IObjectArray *v7; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v9; // rax
  __int64 (__fastcall *v10)(CEdgeUiManager *, struct IServiceProvider *); // r9
  struct IServiceProvider *v11; // rdx
  CLayoutManager *v12; // rcx
  unsigned int v13; // r14d
  struct IObjectArray *v14; // rbx
  HRESULT (__stdcall *v15)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v16; // rax
  struct IObjectArray *v17; // rbx
  HRESULT (__stdcall *v18)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v19; // rcx
  unsigned int j; // edi
  unsigned int v21; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v22; // [rsp+78h] [rbp+48h] BYREF
  CLayoutManager *v23; // [rsp+80h] [rbp+50h] BYREF
  __int64 v24; // [rsp+88h] [rbp+58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qpqq_EventWriteTransfer(
      (_DWORD)this,
      (unsigned int)&Immersive_Monitor_DestroyPerMonitorComponents,
      *((_DWORD *)this[10].Ptr + 2),
      *(_QWORD *)this[10].Ptr,
      *((_DWORD *)this[10].Ptr + 12),
      *((_DWORD *)this[10].Ptr + 13));
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v22);
  if ( CallbackArray >= 0 )
  {
    v21 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v22->lpVtbl->GetCount)(v22, &v21);
    if ( CallbackArray >= 0 )
    {
      v5 = 0;
      for ( i = v21; v5 < v21; i = v21 )
      {
        v23 = 0LL;
        v7 = v22;
        GetAt = v22->lpVtbl->GetAt;
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v23);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64))GetAt)(
               v7,
               v5,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               v9) >= 0 )
        {
          v10 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IServiceProvider *))(*(_QWORD *)v23 + 48LL);
          v11 = (struct IServiceProvider *)((unsigned __int64)&this[8] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
          if ( v10 == CLayoutManager::UnsubscribeFromServices )
          {
            CLayoutManager::UnsubscribeFromServices(v23, v11);
          }
          else if ( v10 == CEdgeUiManager::UnsubscribeFromServices )
          {
            CEdgeUiManager::UnsubscribeFromServices(v23, v11);
          }
          else
          {
            (*(void (__fastcall **)(CLayoutManager *, struct IServiceProvider *))(*(_QWORD *)v23 + 48LL))(v23, v11);
          }
        }
        v12 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(CLayoutManager *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ++v5;
      }
      v13 = 0;
      if ( i )
      {
        do
        {
          v24 = 0LL;
          v14 = v22;
          v15 = v22->lpVtbl->GetAt;
          v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v24);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64))v15)(
                 v14,
                 v13,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 v16) >= 0 )
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v24 + 56LL))(
              v24,
              (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
          v23 = 0LL;
          v17 = v22;
          v18 = v22->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v23);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, CLayoutManager **))v18)(
                 v17,
                 v13,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v23) >= 0 )
            (*(void (__fastcall **)(CLayoutManager *, _QWORD))(*(_QWORD *)v23 + 24LL))(v23, 0LL);
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v23);
          v19 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          ++v13;
        }
        while ( v13 < v21 );
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
    for ( j = v21;
          j;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            &this[18],
            j) )
    {
      CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + --j));
    }
  }
  v3 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)CallbackArray;
}
