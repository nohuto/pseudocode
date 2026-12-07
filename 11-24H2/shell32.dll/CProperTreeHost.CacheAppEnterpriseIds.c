/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, const struct _tagpropertykey *, __int64 *); // rdi
  int v10; // eax
  unsigned __int64 v11; // r8
  int EnterpriseContextByName; // eax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8
  int v15; // eax
  unsigned __int64 v16; // rdi
  __int64 i; // r14
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int64 v20; // r8
  __int64 v21; // rax
  _QWORD *v22; // r8
  void *v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  void *v27; // [rsp+20h] [rbp-69h] BYREF
  __int64 v28; // [rsp+28h] [rbp-61h]
  __int64 v29; // [rsp+30h] [rbp-59h]
  __int64 **v30; // [rsp+38h] [rbp-51h]
  char v31; // [rsp+40h] [rbp-49h]
  CProperTreeHost *v32; // [rsp+48h] [rbp-41h]
  __int128 *v33; // [rsp+50h] [rbp-39h]
  char v34; // [rsp+58h] [rbp-31h]
  __int64 *v35; // [rsp+60h] [rbp-29h] BYREF
  __int64 v36; // [rsp+68h] [rbp-21h] BYREF
  __int64 v37; // [rsp+70h] [rbp-19h] BYREF
  __int64 v38; // [rsp+78h] [rbp-11h]
  __int64 v39; // [rsp+80h] [rbp-9h]
  __int128 v40; // [rsp+88h] [rbp-1h] BYREF
  __int64 v41; // [rsp+98h] [rbp+Fh]
  __int64 v42; // [rsp+A0h] [rbp+17h]
  __int64 v43; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v32 = this;
  v33 = &v40;
  v34 = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)&v40, (__int64)a2);
  v36 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v36);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v8 = v36;
    v9 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v36 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v37);
    v38 = -1LL;
    v39 = -1LL;
    v10 = v9(v8, &PKEY_AppUserModel_PackageFullName, &v37);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        944LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
        (_QWORD *)this + 76,
        &v40,
        v11);
      goto LABEL_30;
    }
    v35 = 0LL;
    v30 = &v35;
    v31 = 1;
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v37, 1LL, (__int64)&v35);
    v6 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        954LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v6);
      if ( v35 )
      {
        EdpUtilFreeEnterpriseContext();
      }
LABEL_8:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
        (_QWORD *)this + 76,
        &v40,
        v14);
      goto LABEL_30;
    }
    v15 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
            (_QWORD *)&v40 + 1,
            *(unsigned int *)(*v35 + 4),
            v13);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        956LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v15);
      if ( v35 )
      {
        EdpUtilFreeEnterpriseContext();
      }
      goto LABEL_8;
    }
    v16 = 0LL;
    for ( i = 0LL; ; i += 16LL )
    {
      v18 = *v35;
      if ( v16 >= *(unsigned int *)(*v35 + 4) )
      {
        EdpUtilFreeEnterpriseContext();
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
          (_QWORD *)this + 76,
          &v40,
          v25);
        v6 = 0;
        goto LABEL_30;
      }
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v27,
              *(_QWORD *)(i + v18 + 24),
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          960LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
        if ( v35 )
        {
          EdpUtilFreeEnterpriseContext();
        }
        goto LABEL_25;
      }
      v6 = 0;
      v21 = v41;
      if ( v41 == v43 )
      {
        v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
               (_QWORD *)&v40 + 1,
               v41 + 1,
               v20);
        if ( v6 < 0 )
        {
          goto LABEL_21;
        }
        v21 = v41;
      }
      v41 = v21 + 1;
      v22 = (_QWORD *)(*((_QWORD *)&v40 + 1) + 24 * v21);
      if ( !v22 )
      {
        goto LABEL_22;
      }
      v22[1] = v28;
      v22[2] = v29;
      v23 = v27;
      v27 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      *v22 = v23;
LABEL_21:
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          961LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v6);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
        if ( v35 )
        {
          EdpUtilFreeEnterpriseContext();
        }
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
          (_QWORD *)this + 76,
          &v40,
          v24);
        goto LABEL_30;
      }
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
      ++v16;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    942LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
    (_QWORD *)this + 76,
    &v40,
    v7);
LABEL_30:
  CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)&v40);
  return (unsigned int)v6;
}
