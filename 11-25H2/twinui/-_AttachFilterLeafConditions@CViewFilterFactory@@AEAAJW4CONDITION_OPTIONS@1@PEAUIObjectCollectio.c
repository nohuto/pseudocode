/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x1802AFE38
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802AF91C (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013650 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B0290 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B0300 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@.c)
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x1802B1294 (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(__int64 a1, unsigned int a2, __int64 a3)
{
  int Instance; // ebx
  __int64 *v7; // rax
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r14
  PWSTR v14; // rax
  PWSTR v15; // rsi
  const WCHAR *v16; // rax
  const struct _GUID *v17; // r9
  __int64 *v18; // rax
  const struct _GUID *v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // esi
  PCWSTR v22; // rax
  const struct _GUID *v23; // r9
  unsigned __int64 i; // rsi
  struct IObjectCollection *v26; // [rsp+30h] [rbp-30h] BYREF
  __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszStart; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h]
  struct IObjectCollection *v31; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+58h] BYREF

  Instance = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
    goto LABEL_42;
  v31 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v31);
  Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)v7);
  if ( Instance >= 0 )
  {
    pszStart = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
    v29 = -1LL;
    v30 = -1LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    Instance = _AllocString<CTCoAllocPolicy>(v12, v11, StringRawBuffer, &pszStart);
    if ( Instance >= 0 )
    {
      v13 = pszStart;
      do
      {
        v14 = StrChrW(v13, 59);
        v15 = v14;
        if ( v14 )
          *v14 = 0;
        string = 0LL;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v13);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, HSTRING))v31->lpVtbl->AddObject)(v31, string);
        v16 = v15 + 1;
        if ( !v15 )
          v16 = v13;
        v13 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      }
      while ( v15 && Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( !*(_QWORD *)(a1 + 48)
          || (Instance = ((__int64 (__fastcall *)(struct IObjectCollection *))v31->lpVtbl->AddObject)(v31), Instance >= 0) )
        {
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       (CViewFilterFactory *)a1,
                       CT_OR_CONDITION,
                       v31,
                       v17,
                       (void **)&string);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)a3 + 40LL))(a3, string);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  if ( Instance >= 0 )
  {
LABEL_42:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)a1) )
    {
      v26 = 0LL;
      v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v26);
      Instance = CEnumerableObjectCollection::CreateInstance(v20, v19, (void **)v18);
      if ( Instance >= 0 )
      {
        LODWORD(v31) = 0;
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection **))(**(_QWORD **)(a1 + 8) + 56LL))(
                     *(_QWORD *)(a1 + 8),
                     &v31);
        v21 = 0;
        if ( (_DWORD)v31 )
        {
          while ( Instance >= 0 )
          {
            string = 0LL;
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 8) + 48LL))(
                         *(_QWORD *)(a1 + 8),
                         v21,
                         &string);
            if ( Instance >= 0 && !WindowsIsStringEmpty(string) )
            {
              v27 = 0LL;
              v22 = WindowsGetStringRawBuffer(string, 0LL);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v22);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v26->lpVtbl->AddObject)(
                             v26,
                             v27);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            }
            Windows::Internal::String::~String(&string);
            if ( ++v21 >= (unsigned int)v31 )
              goto LABEL_31;
          }
        }
        else
        {
LABEL_31:
          if ( Instance >= 0 )
          {
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         (CViewFilterFactory *)a1,
                         CT_OR_CONDITION,
                         v26,
                         v23,
                         (void **)&string);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)a3 + 40LL))(a3, string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    }
  }
  for ( i = 0LL;
        Instance >= 0;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 40LL))(
                     a3,
                     *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i++)) )
  {
    if ( i >= *(_QWORD *)(a1 + 24) )
      break;
  }
  return (unsigned int)Instance;
}
