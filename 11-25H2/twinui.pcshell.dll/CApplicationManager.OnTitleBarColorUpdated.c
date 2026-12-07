/*
 * XREFs of ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_bc8de0d1792dae569857adbee73b12c5_::_lambda_bc8de0d1792dae569857adbee73b12c5_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8de0d1792dae569857adbee73b12c5___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::OnTitleBarColorUpdated(CApplicationManager *this, __int64 a2)
{
  CApplicationManager *v3; // rbx
  int FrameByHwnd; // ebx
  struct IApplicationFrameProxy *v5; // rcx
  __int64 v7; // rcx
  int v8; // eax
  struct IApplicationFrameProxy *v9; // rcx
  struct IApplicationFrameProxy *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct IApplicationFrameProxy *v12; // [rsp+30h] [rbp+10h] BYREF
  __int64 v13; // [rsp+40h] [rbp+20h] BYREF

  v12 = 0LL;
  v3 = (CApplicationManager *)((char *)this - 344);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  FrameByHwnd = CApplicationManager::_GetFrameByHwnd(v3, a2, &v12);
  if ( FrameByHwnd < 0 )
  {
    v5 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)FrameByHwnd;
  }
  lambda_bc8de0d1792dae569857adbee73b12c5_::_lambda_bc8de0d1792dae569857adbee73b12c5_(&v13, (__int64 *)&v12);
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_bc8de0d1792dae569857adbee73b12c5___(
         v7,
         (volatile signed __int32 *)&v13);
  FrameByHwnd = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8392LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(&v13);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)FrameByHwnd;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(&v13);
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
