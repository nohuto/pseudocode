/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x180065970
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::GetCornerMetrics(
        CEdgeUiManager *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT Service; // edi
  __int64 *v11; // rax
  __int64 v12; // rcx
  HMONITOR v13; // rax
  signed int Error; // eax
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  int v16; // [rsp+68h] [rbp+48h] BYREF
  __int64 v17; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v18; // [rsp+78h] [rbp+58h] BYREF

  Service = 0;
  if ( *((_DWORD *)this + 25) )
    goto LABEL_2;
  v18 = 0LL;
  v17 = 0LL;
  v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v17);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 18),
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)v11);
  if ( Service >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v17 + 40LL))(v17, &v18);
    goto LABEL_17;
  }
  if ( !IsRectEmpty((const RECT *)((char *)this + 116)) )
  {
    v13 = MonitorFromRect((LPCRECT)((char *)this + 116), 2u);
    v18 = v13;
    if ( v13 )
      goto LABEL_19;
    Error = ResultFromKnownLastError();
LABEL_17:
    Service = Error;
    if ( Error < 0 )
      goto LABEL_13;
    v13 = v18;
LABEL_19:
    nNumerator = 0;
    v16 = 0;
    Service = GetDpiForMonitor(v13, 0LL, &nNumerator, &v16);
    if ( Service >= 0 )
    {
      *((_DWORD *)this + 25) = MulDiv(5, nNumerator, 96);
      *((_DWORD *)this + 26) = MulDiv(5, nNumerator, 96);
      *((_DWORD *)this + 27) = MulDiv(10, nNumerator, 96);
      *((_DWORD *)this + 28) = MulDiv(10, nNumerator, 96);
    }
  }
LABEL_13:
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( Service < 0 )
  {
    *((_DWORD *)this + 25) = 5;
    *((_DWORD *)this + 26) = 5;
    *((_DWORD *)this + 27) = 10;
    *((_DWORD *)this + 28) = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = *((_DWORD *)this + 25);
  if ( a3 )
    *a3 = *((_DWORD *)this + 26);
  if ( a4 )
    *a4 = *((_DWORD *)this + 27);
  if ( a5 )
    *a5 = *((_DWORD *)this + 28);
  return (unsigned int)Service;
}
