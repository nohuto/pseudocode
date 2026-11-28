/*
 * XREFs of ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180051F98
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180272110 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047650 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800522D0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x180055564 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z @ 0x1800A3564 (-_EnsureCapacity@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardComp.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800B439C (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::_ConnectObjectNoLock(RTL_SRWLOCK *this, struct IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r8
  int v7; // r14d
  char *Ptr; // rdx
  PVOID v9; // rcx
  int *v10; // rdx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v12; // r15
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  PVOID v17; // rcx
  _QWORD *v18; // rdx
  RTL_SRWLOCK *v19; // rcx
  char *i; // rdx
  unsigned int v21[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-28h] BYREF
  unsigned int *v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+74h] [rbp-Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v21[0] = *((_DWORD *)this[19].Ptr + 2);
    v26 = v21;
    v27 = 4;
    v28 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2LL,
      v25);
  }
  v23[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  v23[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v24 = (unsigned __int64)&this[9] & -(__int64)(this != 0LL);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v24);
  v22 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         &v22) < 0 )
  {
    v21[0] = 0;
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v22 + 24LL))(
         v22,
         v23,
         (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  v7 = 0;
  v21[0] = 0;
  if ( v5 >= 0 )
  {
LABEL_5:
    v5 = CGITRegistrationList::Register((CGITRegistrationList *)&this[21], a2, v21);
    v7 = v21[0];
    if ( v5 >= 0 )
    {
      v5 = 0;
      Ptr = (char *)this[28].Ptr;
      if ( Ptr != this[30].Ptr
        || (v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                   &this[27],
                   Ptr + 1),
            v5 >= 0) )
      {
        v9 = this[28].Ptr;
        this[28].Ptr = (char *)v9 + 1;
        v10 = (int *)((char *)this[27].Ptr + 4 * (_QWORD)v9);
        if ( v10 )
          *v10 = v7;
      }
      if ( v5 >= 0 )
      {
        *(_QWORD *)v21 = 0LL;
        QueryInterface = a2->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))QueryInterface)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v21);
        v12 = *(_QWORD *)v21;
        v5 = 0;
        v13 = (char *)this[32].Ptr;
        if ( v13 != this[34].Ptr
          || (v5 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                     &this[31],
                     v13 + 1),
              v5 >= 0) )
        {
          v17 = this[32].Ptr;
          this[32].Ptr = (char *)v17 + 1;
          v18 = (char *)this[31].Ptr + 8 * (_QWORD)v17;
          if ( v18 )
            *v18 = v12;
        }
        v14 = *(_QWORD *)v21;
        if ( *(_QWORD *)v21 )
        {
          *(_QWORD *)v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        if ( v5 >= 0 )
          goto LABEL_16;
      }
    }
  }
  if ( v22 )
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v22 + 56LL))(
      v22,
      (unsigned __int64)&this[10] & -(__int64)(this != 0LL));
  if ( v7 )
  {
    CGITRegistrationList::Unregister(this + 21, v7);
    v19 = this + 27;
    for ( i = 0LL; i < this[28].Ptr; ++i )
    {
      if ( *((_DWORD *)v19->Ptr + (_QWORD)i) == v7 )
      {
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v19,
          i);
        break;
      }
    }
  }
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v21[0] = *((_DWORD *)this[19].Ptr + 2);
    v26 = v21;
    v27 = 4;
    v28 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Stop,
      v6,
      2LL,
      v25);
  }
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v5;
}
