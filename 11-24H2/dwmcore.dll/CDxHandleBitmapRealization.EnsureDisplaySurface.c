/*
 * XREFs of ?EnsureDisplaySurface@CDxHandleBitmapRealization@@IEAAJXZ
 * Callers:
 *     ?GetDisplaySurface@CDxHandleBitmapRealization@@UEAAPEAUIDisplaySurface@Core@Display@Devices@Windows@@PEAI@Z
 * Callees:
 *     ?GetDXGIResource@CD2DBitmap@@QEAAPEAUIDXGIResource@@XZ
 *     ?GetExistingInteropDevice@CDDisplayManager@@QEAAJU_LUID@@PEAPEAUIDisplayDeviceInterop@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleBitmapRealization::EnsureDisplaySurface(CDxHandleBitmapRealization *this)
{
  __int64 *v1; // r14
  int v4; // eax
  unsigned int ExistingInteropDevice; // ebx
  struct IDXGIResource *DXGIResource; // rax
  int v7; // eax
  void (*v8)(void); // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, _QWORD, HANDLE *); // rdi
  int v11; // eax
  HANDLE v12; // rcx
  bool v13; // cc
  struct _LUID *v14; // rax
  CDDisplayManager *v15; // rcx
  struct IDisplayDeviceInterop *v16; // rbx
  __int64 (__fastcall *v17)(struct IDisplayDeviceInterop *, HANDLE, GUID *, __int64 *); // rdi
  __int64 v18; // rdx
  GUID v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HANDLE hObject; // [rsp+70h] [rbp+30h] BYREF
  __int64 v22; // [rsp+78h] [rbp+38h] BYREF
  struct IDisplayDeviceInterop *v23; // [rsp+80h] [rbp+40h] BYREF
  char v24; // [rsp+88h] [rbp+48h] BYREF

  v1 = (__int64 *)((char *)this + 384);
  if ( *((_QWORD *)this + 48) )
  {
    return 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)this + 72LL))(this);
  ExistingInteropDevice = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      411LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\dxhandlebitmaprealization.cpp",
      (const char *)(unsigned int)v4);
    return ExistingInteropDevice;
  }
  DXGIResource = CD2DBitmap::GetDXGIResource(*((CD2DBitmap **)this + 47));
  if ( DXGIResource )
  {
    v22 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IDXGIResource *, GUID *, __int64 *))DXGIResource->lpVtbl->QueryInterface)(
           DXGIResource,
           &GUID_30961379_4609_4a41_998e_54fe567ee0c1,
           &v22);
    ExistingInteropDevice = v7;
    if ( v7 >= 0 )
    {
      v9 = v22;
      hObject = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, HANDLE *))(*(_QWORD *)v22 + 104LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        0LL);
      v11 = v10(v9, 0LL, 0x10000000LL, 0LL, &hObject);
      ExistingInteropDevice = v11;
      if ( v11 >= 0 )
      {
        v23 = 0LL;
        v14 = (struct _LUID *)(*(__int64 (__fastcall **)(char *, char *))(*((_QWORD *)this + 41) + 64LL))(
                                (char *)this + 328,
                                &v24);
        ExistingInteropDevice = CDDisplayManager::GetExistingInteropDevice(v15, *v14, &v23);
        if ( (ExistingInteropDevice & 0x80000000) != 0 )
        {
          v18 = 432LL;
        }
        else
        {
          v16 = v23;
          v17 = *(__int64 (__fastcall **)(struct IDisplayDeviceInterop *, HANDLE, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL);
          wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
          v19 = GUID_594f6cc6_139a_56d6_a4b1_15fe2cb76adb;
          ExistingInteropDevice = v17(v16, hObject, &v19, v1);
          if ( (ExistingInteropDevice & 0x80000000) == 0 )
          {
            if ( v23 )
            {
              (*(void (__fastcall **)(struct IDisplayDeviceInterop *))(*(_QWORD *)v23 + 16LL))(v23);
            }
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            {
              CloseHandle(hObject);
            }
            if ( v22 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            return 0LL;
          }
          v18 = 436LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\dxhandlebitmaprealization.cpp",
          (const char *)ExistingInteropDevice);
        if ( v23 )
        {
          (*(void (__fastcall **)(struct IDisplayDeviceInterop *))(*(_QWORD *)v23 + 16LL))(v23);
        }
        v12 = hObject;
        v13 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          427LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\dxhandlebitmaprealization.cpp",
          (const char *)(unsigned int)v11);
        v12 = hObject;
        v13 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      }
      if ( v13 )
      {
        CloseHandle(v12);
      }
      if ( !v22 )
      {
        return ExistingInteropDevice;
      }
      v8 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        420LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\dxhandlebitmaprealization.cpp",
        (const char *)(unsigned int)v7);
      if ( !v22 )
      {
        return ExistingInteropDevice;
      }
      v8 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
    }
    v8();
    return ExistingInteropDevice;
  }
  return 2291674884LL;
}
