/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1802F8304
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1802F8240 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AF94 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CE8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x180376960 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18038BC80 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // rcx
  struct IUnknown *v3; // rbx
  char v4; // r12
  bool v5; // r14
  bool v6; // r15
  bool IsLegacySnappedApp; // di
  struct IImmersiveApplication **v8; // r8
  struct IImmersiveApplication *v9; // rdx
  enum AgileReferenceOptions v10; // edx
  struct IUnknown *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, struct IUnknown **, void **); // rdi
  unsigned int v15; // eax
  int v16; // ebx
  enum AgileReferenceOptions v17; // edx
  bool v18; // sf
  IUnknown_vtbl *v19; // rax
  char *v20; // rax
  HWND v21; // rcx
  HWND__ v22[2]; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v24; // [rsp+40h] [rbp-40h] BYREF
  void *v25; // [rsp+48h] [rbp-38h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v27[16]; // [rsp+68h] [rbp-18h] BYREF

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v3 = (struct IUnknown *)*((_QWORD *)this + 34);
  *(_QWORD *)&v22[0].unused = 0LL;
  v4 = 0;
  v5 = 0;
  v23 = 1;
  v6 = 0;
  IsLegacySnappedApp = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22[0].unused);
  if ( (int)CallerIdentity::FindApplication(v3, v22, v8) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp(
                           *(ImmersiveApplicationLayout **)&v22[0].unused,
                           v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22[0].unused);
  if ( !IsLegacySnappedApp )
  {
    *(_QWORD *)&v22[0].unused = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22[0].unused);
    if ( (int)CoreQueryWindowService(
                *((_QWORD *)this + 33),
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                v22) >= 0 )
    {
      v11 = (struct IUnknown *)*((_QWORD *)this + 11);
      if ( !v11 )
        goto LABEL_10;
      if ( (int)AgileGitPtr::Initialize(
                  (AgileGitPtr *)(*((_QWORD *)this + 30) + 40LL),
                  v10,
                  &GUID_27048c11_da95_4883_be94_382d87315c9e,
                  v11) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
LABEL_10:
        v4 = 1;
        if ( (int)AgileGitPtr::Initialize(
                    (AgileGitPtr *)(*((_QWORD *)this + 30) + 32LL),
                    v10,
                    &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                    *(struct IUnknown **)&v22[0].unused) >= 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) )
          {
            v5 = 1;
          }
          else
          {
            v24 = 0LL;
            v25 = 0LL;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McGenEventWrite_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectCharm_PrintSourceEvaluate_Start,
                v12,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v27);
            v13 = *(_QWORD *)&v22[0].unused;
            v14 = *(__int64 (__fastcall **)(__int64, __int64, struct IUnknown **, void **))(**(_QWORD **)&v22[0].unused
                                                                                          + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
            v15 = v14(v13, 500LL, &v24, &v25);
            v16 = v15;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0q_EventWriteTransfer(
                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectCharm_PrintSourceEvaluate_Stop,
                v15);
            v6 = v16 == -2147417835;
            if ( v16 >= 0 )
            {
              if ( g_msContractDelay )
                Sleep(g_msContractDelay);
              if ( ((int (__fastcall *)(struct IUnknown *))v24->__vftable[1].AddRef)(v24) >= 0 )
              {
                v18 = (int)AgileGitPtr::Initialize(
                             (AgileGitPtr *)(*((_QWORD *)this + 30) + 40LL),
                             v17,
                             &GUID_27048c11_da95_4883_be94_382d87315c9e,
                             v24) < 0;
                v19 = v24->__vftable;
                if ( v18 )
                {
                  ((void (*)(void))v19[1].Release)();
                }
                else
                {
                  ((void (__fastcall *)(struct IUnknown *, int *))v19[3].Release)(v24, &v23);
                  v5 = v23 != 0;
                }
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v25);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22[0].unused);
  }
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v25, (RTL_SRWLOCK *)this + 39);
  v20 = (char *)*((_QWORD *)this + 30);
  *((_BYTE *)this + 208) = 1;
  *v20 = v4;
  *(_BYTE *)(*((_QWORD *)this + 30) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 30) + 2LL) = v6;
  *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) = v23;
  v21 = *(HWND *)(*((_QWORD *)this + 30) + 24LL);
  if ( v21 )
    PostMessageW(v21, 0x414u, 0LL, 0LL);
  if ( **((_BYTE **)this + 30) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v25);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
