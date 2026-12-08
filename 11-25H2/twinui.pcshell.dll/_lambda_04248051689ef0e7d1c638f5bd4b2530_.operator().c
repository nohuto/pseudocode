/*
 * XREFs of _lambda_04248051689ef0e7d1c638f5bd4b2530_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___::Run
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$com_ptr_t@VVirtualDesktopGestureWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVVirtualDesktopGestureWindow@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDCompVisualImageLoader@ImageLoaders@@QEAA@XZ
 *     ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?LoadImageByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_
 *     CreationThreadDispatcher::RunSync__lambda_295f43981740dfc4368107ff45ecad2f___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_04248051689ef0e7d1c638f5bd4b2530_::operator()(__int64 a1)
{
  struct IDCompositionDevice *v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  HSTRING *v6; // rax
  HSTRING v7; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  int v9; // ebx
  struct IDCompositionVisual *v10; // rax
  int v11; // eax
  struct IDCompositionVisual *v13; // [rsp+28h] [rbp-49h] BYREF
  UINT32 length; // [rsp+30h] [rbp-41h] BYREF
  struct tagSIZE v15; // [rsp+38h] [rbp-39h] BYREF
  __int128 v16; // [rsp+40h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-21h]
  __int64 v18[2]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v19; // [rsp+68h] [rbp-9h]
  __int128 v20; // [rsp+78h] [rbp+7h]
  struct IDCompositionVisual *v21; // [rsp+88h] [rbp+17h]
  struct IDCompositionDevice *v22; // [rsp+90h] [rbp+1Fh]
  __int64 v23; // [rsp+98h] [rbp+27h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+2Fh] BYREF
  int v25; // [rsp+A8h] [rbp+37h]
  __int64 v26; // [rsp+B0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v13 = 0LL;
  v15 = 0LL;
  length = 0;
  v16 = 0LL;
  v17 = 0LL;
  v2 = *(struct IDCompositionDevice **)(a1 + 56);
  v3 = ImageLoaders::CDCompVisualImageLoader::Initialize(
         (ImageLoaders::CDCompVisualImageLoader *)&v16,
         *(struct ID2D1DeviceContext **)(a1 + 48),
         v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1066LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_14;
  }
  v6 = *(HSTRING **)(a1 + 80);
  if ( v6 )
  {
    v7 = *v6;
  }
  else
  {
    v7 = 0LL;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v7, &length);
  v3 = ImageLoaders::CDCompVisualImageLoader::LoadImageByPath(
         (ImageLoaders::CDCompVisualImageLoader *)&v16,
         StringRawBuffer,
         &v15,
         &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1067LL;
    goto LABEL_8;
  }
  v9 = *(_DWORD *)(a1 + 96);
  wil::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>(
    v18,
    *(_QWORD *)a1);
  v18[1] = (__int64)v15;
  v19 = *(_OWORD *)(a1 + 8);
  v20 = *(_OWORD *)(a1 + 24);
  v10 = v13;
  v13 = 0LL;
  v21 = v10;
  v22 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(struct IDCompositionDevice *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    &v23,
    *(struct IInspectable **)(a1 + 64));
  v24 = *(_QWORD *)(a1 + 72);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  v25 = v9;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    &v26,
    *(struct IInspectable **)(a1 + 104));
  v11 = CreationThreadDispatcher::RunSync__lambda_295f43981740dfc4368107ff45ecad2f___(
          *(_QWORD *)(a1 + 40),
          (__int64)v18);
  v4 = v11;
  if ( v11 >= 0 )
  {
    lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_(v18);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1125LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v11);
    lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_(v18);
  }
LABEL_14:
  ImageLoaders::CDCompVisualImageLoader::~CDCompVisualImageLoader((ImageLoaders::CDCompVisualImageLoader *)&v16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  return v4;
}
