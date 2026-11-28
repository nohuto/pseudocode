/*
 * XREFs of ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18005C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800277D0 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047640 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800522C0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ??$_Add@AEBK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJAEBKPEA_K@Z @ 0x180055264 (--$_Add@AEBK@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareH.c)
 *     ??$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ$$QEAPEAUIImmersiveMonitorNotificationSync@@PEA_K@Z @ 0x18005A884 (--$_Add@$$QEAPEAUIImmersiveMonitorNotificationSync@@@-$CTSimpleArray@PEAUIImmersiveMonitorNotifi.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveProxyMonitor::ConnectObject(RTL_SRWLOCK *this, struct IUnknown *a2, __int64 a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 *v6; // rax
  int v7; // ebx
  HRESULT (__cdecl *v8)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v9; // rcx
  CImmersiveShellComponent *v10; // r9
  struct IServiceProvider *v12; // rdx
  struct IProfferService *v13; // r8
  int v14; // eax
  unsigned int v15[2]; // [rsp+30h] [rbp-40h] BYREF
  CImmersiveShellComponent *v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+64h] [rbp-Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v15[0] = 0;
    v19 = v15;
    v20 = 4;
    v21 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ConnectObject_Start,
      a3,
      2LL,
      v18);
  }
  v16 = 0LL;
  QueryInterface = a2->QueryInterface;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v16);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
         v6) < 0
    || ((v12 = (struct IServiceProvider *)((unsigned __int64)&this[8] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64)),
         v13 = (struct IProfferService *)((unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72)),
         *(__int64 (__fastcall **)(CImmersiveShellComponent *, struct IServiceProvider *, struct IProfferService *))(*(_QWORD *)v16 + 24LL) != CImmersiveShellComponent::PublishServices)
      ? (v14 = (*(__int64 (__fastcall **)(CImmersiveShellComponent *, struct IServiceProvider *, struct IProfferService *, __int64))(*(_QWORD *)v16 + 24LL))(
                 v16,
                 v12,
                 v13,
                 72LL - (_QWORD)this))
      : (v14 = CImmersiveShellComponent::PublishServices(v16, v12, v13)),
        v7 = v14,
        v14 >= 0) )
  {
    AcquireSRWLockExclusive(&stru_1804D1C28);
    v15[0] = 0;
    v7 = CGITRegistrationList::Register(this + 12, a2, v15);
    if ( v7 >= 0 )
    {
      v7 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>(
             (__int64)&this[18],
             v15);
      if ( v7 < 0 )
      {
        CGITRegistrationList::Unregister(this + 12, v15[0]);
      }
      else
      {
        *(_QWORD *)v15 = 0LL;
        v8 = a2->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
        ((void (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v8)(
          a2,
          &GUID_0189de9d_b5f4_403e_9bed_7e85efbc7533,
          v15);
        v17 = *(_QWORD *)v15;
        v7 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_Add<IImmersiveMonitorNotificationSync * &&>(
               (__int64)&this[22],
               &v17);
        v9 = *(_QWORD *)v15;
        if ( *(_QWORD *)v15 )
        {
          *(_QWORD *)v15 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    ReleaseSRWLockExclusive(&stru_1804D1C28);
    if ( v7 >= 0 )
      goto LABEL_9;
  }
  v10 = v16;
  if ( v16 )
  {
    (*(void (__fastcall **)(CImmersiveShellComponent *, unsigned __int64))(*(_QWORD *)v16 + 56LL))(
      v16,
      (unsigned __int64)&this[1] & -(__int64)(this != (RTL_SRWLOCK *)72));
LABEL_9:
    v10 = v16;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ConnectObject_Stop, 0LL);
    v10 = v16;
  }
  if ( v10 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(CImmersiveShellComponent *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
