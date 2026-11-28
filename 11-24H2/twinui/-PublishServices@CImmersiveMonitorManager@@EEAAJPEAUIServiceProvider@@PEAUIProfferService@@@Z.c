/*
 * XREFs of ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B63E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18005F2A0 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMonitorManager::PublishServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  struct IProfferService *v3; // r14
  IUnknown *v5; // rbx
  struct CImmersiveMonitorManager *v6; // r15
  _RTL_CRITICAL_SECTION *v7; // r12
  int v8; // r13d
  _QWORD *v9; // rax
  HRESULT v10; // edi
  void *v11; // rax
  __int64 *v12; // r14
  _QWORD *v14; // [rsp+A0h] [rbp+40h] BYREF
  struct IProfferService *v15; // [rsp+B0h] [rbp+50h]
  __int64 v16; // [rsp+B8h] [rbp+58h]

  v15 = a3;
  v3 = a3;
  v5 = 0LL;
  LODWORD(v14) = 0;
  v6 = (CImmersiveMonitorManager *)((char *)this - 88);
  v7 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88));
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7);
  CImmersiveMonitorManager::_s_wpMonitorManager = v6;
  *((_QWORD *)this + 16) = FindWindowW(L"Shell_TrayWnd", 0LL);
  *((_QWORD *)this + 17) = FindWindowW(L"Progman", 0LL);
  v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    *((_DWORD *)v9 + 4) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 39) = v9;
  if ( v9 )
  {
    v16 = 0LL;
    LODWORD(v14) = 1;
    v11 = operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
      v5 = (IUnknown *)CImmersiveProxyMonitor::CImmersiveProxyMonitor(
                         (__int64)v11,
                         *((_QWORD *)this + 39),
                         *((_DWORD *)this + 50),
                         (__int64)this + 256);
    if ( v5 )
      v5 += 9;
    v14 = &v5->__vftable;
    if ( v5 )
    {
      v10 = IUnknown_SetSite(v5, (IUnknown *)v6);
      if ( v10 >= 0 )
      {
        v12 = (__int64 *)*((_QWORD *)this + 39);
        if ( (IUnknown *)*v12 != v5 )
        {
          v14 = &v5->__vftable;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
          v14 = (_QWORD *)*v12;
          *v12 = (__int64)v5;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        v3 = v15;
      }
    }
    else
    {
      v10 = -2147024882;
    }
    if ( v5 )
      ((void (__fastcall *)(IUnknown *))v5->Release)(v5);
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))v3->lpVtbl->ProfferService)(
              v3,
              &SID_IImmersiveMonitorService,
              ((unsigned __int64)this - 16) & -(__int64)(v6 != 0LL),
              (char *)this + 152);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v8 >= 0 )
    LeaveCriticalSection(v7);
  return (unsigned int)v10;
}
