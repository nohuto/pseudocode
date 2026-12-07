/*
 * XREFs of ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ
 *     ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDrivesDefragmentCommand::GetState(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v8; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, LPCWSTR *); // rdi
  UINT DriveTypeW; // eax
  char IsEnabled; // al
  const WCHAR *v14; // rcx
  LPCWSTR lpRootPathName; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF

  v8 = 0;
  *a4 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    *((_WORD *)this + 32) = 0;
    *((_DWORD *)this + 146) = -1;
    if ( !a3 )
    {
      return 2147483658LL;
    }
  }
  v16 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)this + 146) = -1;
  }
  if ( a2 )
  {
    v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v16);
    if ( v8 >= 0 )
    {
      if ( v16 )
      {
        v17 = 0LL;
        v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, 0LL, &v17);
        if ( v8 < 0 )
        {
LABEL_17:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
          goto LABEL_18;
        }
        lpRootPathName = 0LL;
        v10 = v17;
        v11 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v17 + 40LL);
        CoTaskMemFree(0LL);
        v8 = v11(v10, 2147844096LL, &lpRootPathName);
        if ( v8 >= 0 )
        {
          DriveTypeW = GetDriveTypeW(lpRootPathName);
          if ( (unsigned int)CDrives_EnablePropertiesTools((WCHAR *)lpRootPathName, DriveTypeW) )
          {
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl);
            v14 = lpRootPathName;
            if ( !IsEnabled )
            {
LABEL_15:
              *((_DWORD *)this + 146) = PathGetDriveNumberW(v14);
              *a4 = 0;
              goto LABEL_16;
            }
            if ( PathIsRootW(lpRootPathName) )
            {
              v14 = lpRootPathName;
              goto LABEL_15;
            }
          }
        }
LABEL_16:
        CoTaskMemFree((LPVOID)lpRootPathName);
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl)
    && *((int *)this + 146) < 0
    || (int)CDrivesDefragmentCommand::_CheckAndGetDefragmentPath((CDrivesDefragmentCommand *)((char *)this - 16)) < 0 )
  {
    *a4 = 1;
  }
  return (unsigned int)v8;
}
