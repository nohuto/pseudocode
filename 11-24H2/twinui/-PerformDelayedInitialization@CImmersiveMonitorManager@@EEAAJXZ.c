/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180273AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD890 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x1800CAAB0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  __int64 v2; // rbx
  int v3; // edi
  int v4; // ebp
  struct _DPA *v5; // rcx
  int v6; // eax
  _QWORD **Ptr; // rax
  int v8; // ebp
  struct _DPA *v9; // rcx
  int v10; // eax
  _QWORD **v11; // rax
  signed __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+28h] [rbp-10h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v13 = ((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88);
  v14 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v13);
  v15 = **((_QWORD **)this + 39);
  v2 = v15;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v3 = 0;
  if ( v2 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 18);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( v4 >= v6 )
        break;
      Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v5, v4);
      v3 = (*(__int64 (__fastcall **)(_QWORD *))(*Ptr[2] + 208LL))(Ptr[2]);
      ++v4;
      if ( v3 < 0 )
        goto LABEL_17;
    }
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 208LL))(v2);
    v8 = 0;
    if ( v3 >= 0 )
    {
      do
      {
        v9 = (struct _DPA *)*((_QWORD *)this + 18);
        if ( v9 )
          v10 = *(_DWORD *)v9;
        else
          v10 = 0;
        if ( v8 >= v10 )
          break;
        v11 = (_QWORD **)g_pfn_DPA_GetPtr(v9, v8);
        v3 = (*(__int64 (__fastcall **)(_QWORD *))(*v11[2] + 216LL))(v11[2]);
        ++v8;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 216LL))(v2);
    }
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v13);
  return (unsigned int)v3;
}
