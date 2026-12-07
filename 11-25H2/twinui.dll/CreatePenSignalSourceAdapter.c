/*
 * XREFs of ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreatePenSignalSourceAdapter(struct IPenSignalManager *a1, struct IUnknown **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  PenSignalSourceAdapter *v5; // rcx
  struct IUnknown *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IPenSignalManager *v9; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
         (PenSignalSourceAdapter **)&v10,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = v10;
    v10 = 0LL;
    *a2 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v3);
    v5 = (PenSignalSourceAdapter *)v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(PenSignalSourceAdapter *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
}
