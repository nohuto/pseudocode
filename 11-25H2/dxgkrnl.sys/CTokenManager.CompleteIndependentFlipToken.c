/*
 * XREFs of ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?CompleteIndependentFlipNotifyToken@CTokenQueue@@QEAA_N_KI@Z
 *     ?FindTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAVCTokenQueue@@@Z
 *     ?IsVBlankVirtualizationDisabled@CompositionSurfaceObject@@QEBA_N_K@Z
 *     ?RemoveIndependentFlipSkipTokenFromList@CTokenManager@@IEAAXU_LUID@@IPEAPEAVCToken@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 *     ?UpdateStatsForIndependentFlip@CompositionSurfaceObject@@QEAAX_KAEBUDXGI_FRAME_STATISTICS@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkGetPresentStats
 *     DxgkGetWin32kImportTable
 *     memset
 */

__int64 __fastcall CTokenManager::CompleteIndependentFlipToken(
        HANDLE *this,
        __int64 a2,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        unsigned int a4)
{
  void *hCompSurf; // r13
  __int64 v9; // r8
  int PresentStats; // r15d
  int v11; // r12d
  CompositionSurfaceObject *v12; // r15
  char IsVBlankVirtualizationDisabled; // al
  __int64 v14; // rax
  LONG v15; // r8d
  LUID compSurfLuid; // rdx
  _QWORD *v17; // r13
  __int64 v18; // rax
  __int64 Win32kImportTable; // rax
  __int64 v20; // rsi
  void (__fastcall *v21)(_QWORD, _QWORD, __int64, __int64); // r14
  __int64 v22; // rdi
  unsigned int v23; // ebx
  int v24; // eax
  LARGE_INTEGER v26; // rbx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-79h] BYREF
  struct CTokenQueue *v29; // [rsp+38h] [rbp-71h] BYREF
  PVOID Object; // [rsp+40h] [rbp-69h] BYREF
  LONG y; // [rsp+48h] [rbp-61h] BYREF
  int v32; // [rsp+4Ch] [rbp-5Dh]
  int v33; // [rsp+50h] [rbp-59h]
  int v34; // [rsp+54h] [rbp-55h]
  __int64 v35; // [rsp+58h] [rbp-51h]
  __int64 v36; // [rsp+60h] [rbp-49h]
  HANDLE Handle; // [rsp+68h] [rbp-41h]
  _QWORD v38[10]; // [rsp+70h] [rbp-39h] BYREF

  hCompSurf = (void *)a3->hCompSurf;
  Object = 0LL;
  Handle = hCompSurf;
  memset(v38, 0, sizeof(v38));
  PresentStats = DxgkGetPresentStats(a4, a3->VidPnSourceId, a3->CustomDuration, (DXGADAPTER *)v38);
  if ( PresentStats < 0 || v38[7] == 0xFFFFFFFFLL )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v26 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( PresentStats >= 0
      && (VidPnSourceId = a3->VidPnSourceId, v29 = 0LL, (int)DxgkGetNominalRefreshRateInfo(a4, VidPnSourceId, &v29) >= 0)
      && (_DWORD)v29
      && HIDWORD(v29) )
    {
      v9 = (unsigned int)v29;
      v38[7] = PerformanceFrequency.QuadPart * HIDWORD(v29) / (unsigned int)v29;
    }
    else
    {
      LODWORD(v38[8]) = 1;
      v38[4] = v26.QuadPart;
      v38[6] = v26.QuadPart;
      v38[7] = PerformanceFrequency.QuadPart / 60;
    }
  }
  v11 = CompositionSurfaceObject::ResolveHandle(hCompSurf, 2u, v9, (struct CompositionSurfaceObject **)&Object);
  if ( v11 >= 0 )
  {
    v12 = (CompositionSurfaceObject *)Object;
    v29 = 0LL;
    if ( (int)CTokenManager::FindTokenQueue((CTokenManager *)this, (struct CompositionSurfaceObject *)Object, &v29) >= 0
      && CTokenQueue::CompleteIndependentFlipNotifyToken((CTokenQueue **)v29, a2, a3->ScrollOffset.y) )
    {
      PerformanceFrequency.LowPart = 0;
      ZwSetEvent(this[9], (PLONG)&PerformanceFrequency);
    }
    v34 = 0;
    IsVBlankVirtualizationDisabled = CompositionSurfaceObject::IsVBlankVirtualizationDisabled(v12, a2);
    y = a3->ScrollOffset.y;
    if ( IsVBlankVirtualizationDisabled )
    {
      v32 = v38[1];
      v33 = v38[3];
      v14 = v38[4];
    }
    else
    {
      v32 = HIDWORD(v38[5]);
      v33 = HIDWORD(v38[5]);
      v14 = v38[6];
    }
    v35 = v14;
    v36 = v14;
    CompositionSurfaceObject::UpdateStatsForIndependentFlip(v12, a2, (const struct DXGI_FRAME_STATISTICS *)&y, v38[5]);
    v15 = a3->ScrollOffset.y;
    compSurfLuid = a3->compSurfLuid;
    Object = 0LL;
    CTokenManager::RemoveIndependentFlipSkipTokenFromList(
      (CTokenManager *)this,
      compSurfLuid,
      v15,
      (struct CToken **)&Object);
    v17 = Object;
    if ( Object )
    {
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)Object + 136LL))(
              Object,
              v35,
              v38[7],
              v38[7] * LODWORD(v38[8]));
      CompositionSurfaceObject::SetSyncRefreshTime(v12, v18);
      Win32kImportTable = DxgkGetWin32kImportTable();
      v20 = v17[7];
      v21 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(Win32kImportTable + 440);
      v22 = *(_QWORD *)(v17[6] + 24LL);
      v23 = (*(__int64 (__fastcall **)(_QWORD *))(*v17 + 112LL))(v17);
      v24 = (*(__int64 (__fastcall **)(_QWORD *))(*v17 + 120LL))(v17);
      v21((unsigned int)(LODWORD(v38[3]) + v24), v23, v22, v20);
      (*(void (__fastcall **)(_QWORD *))(*v17 + 56LL))(v17);
      (*(void (__fastcall **)(_QWORD *, __int64))*v17)(v17, 1LL);
    }
    ObfDereferenceObject(v12);
    ObCloseHandle(Handle, 1);
  }
  return (unsigned int)v11;
}
