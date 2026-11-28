/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1802C2F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180037434 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x180038F98 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1800BD680 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HRESULT Pointer; // ebx
  _RTL_CRITICAL_SECTION *v9; // rbx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, SID *, GUID *, __int64); // rdi
  CPlaybackManager *v12; // r14
  int v13; // eax
  int v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp-10h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF

  Pointer = 1;
  if ( (unsigned int)(a4 - 13) <= 1 && *(_BYTE *)(a1 + 144) )
  {
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v18 = v9;
    if ( *(_QWORD *)(a1 + 40) )
      goto LABEL_7;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Pointer = CoCreateInstance(
                &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                0LL,
                0x404u,
                &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                &ppv);
    if ( Pointer >= 0 )
    {
      v10 = ppv;
      v11 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 40));
      Pointer = v11(v10, &SID_ImmersiveApplicationArrayService, &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a, a1 + 40);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( Pointer >= 0 )
    {
LABEL_7:
      v19 = 0;
      v16 = 0;
      v12 = (CPlaybackManager *)(a1 - 160);
      LODWORD(ppv) = 0;
      v15 = 0;
      CPlaybackManager::ComputeAggregateApplicationState(v12, a3, &v19, &v16, (int *)&ppv, &v15);
      if ( a4 == 6 && v19 || a4 == 14 && v15 || a4 == 5 && v15 )
      {
        Pointer = -2147467260;
      }
      else
      {
        v13 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v12, a4, v16);
        Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v12, a2, a3, v13).Pointer;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v18);
  }
  return (unsigned int)Pointer;
}
