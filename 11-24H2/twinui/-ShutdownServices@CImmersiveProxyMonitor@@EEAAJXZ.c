/*
 * XREFs of ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180047760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474E8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047640 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180048688 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveProxyMonitor::ShutdownServices(RTL_SRWLOCK *this)
{
  unsigned int v2; // r14d
  __int64 v3; // r15
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v6; // rax
  struct IObjectArray *v7; // rbx
  HRESULT (__stdcall *v8)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  char *Ptr; // r8
  struct IObjectArray *v14; // rcx
  unsigned int v16; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v17; // [rsp+78h] [rbp+48h] BYREF
  __int64 v18; // [rsp+80h] [rbp+50h] BYREF
  __int64 v19; // [rsp+88h] [rbp+58h] BYREF

  v17 = 0LL;
  AcquireSRWLockExclusive(&stru_1804D1C28);
  this[10].Ptr = 0LL;
  ReleaseSRWLockExclusive(&stru_1804D1C28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 12, &v17) >= 0 )
  {
    v16 = 0;
    if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v16) >= 0 )
    {
      if ( v16 )
      {
        v2 = v16 - 1;
        v3 = v16;
        do
        {
          v19 = 0LL;
          v4 = v17;
          GetAt = v17->lpVtbl->GetAt;
          v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v19);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64))GetAt)(
                 v4,
                 v2,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 v6) >= 0 )
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v19 + 56LL))(
              v19,
              (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
          v18 = 0LL;
          v7 = v17;
          v8 = v17->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v18);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v8)(
                 v7,
                 v2,
                 &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v18) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL);
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v18);
          v9 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          --v2;
          --v3;
        }
        while ( v3 );
      }
      AcquireSRWLockExclusive(&stru_1804D1C28);
      v10 = v16;
      while ( v10 )
      {
        v11 = v10 - 1;
        v10 = v11;
        v12 = (unsigned int)v11;
        CGITRegistrationList::Unregister(this + 12, *((_DWORD *)this[18].Ptr + v11));
        Ptr = (char *)this[19].Ptr;
        if ( v12 < (unsigned __int64)Ptr )
        {
          if ( (char *)v12 != Ptr - 1 )
            memmove_0((char *)this[18].Ptr + 4 * v12, (char *)this[18].Ptr + 4 * v12 + 4, 4LL * (_QWORD)&Ptr[-v12] - 4);
          --this[19].Ptr;
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&this[22]);
      ReleaseSRWLockExclusive(&stru_1804D1C28);
    }
  }
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v14->lpVtbl->Release)(v14);
  }
  return 0LL;
}
