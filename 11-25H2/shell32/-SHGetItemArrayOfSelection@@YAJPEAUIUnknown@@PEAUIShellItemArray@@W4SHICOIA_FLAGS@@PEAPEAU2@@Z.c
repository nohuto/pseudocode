/*
 * XREFs of ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x1800A57B0
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800A623C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x1802ABF90 (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1802AC694 (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5980 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetItemArrayOfSelection(struct IUnknown *a1, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  void *v13; // rcx
  void *v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+3Ch] [rbp-14h] BYREF

  *a4 = 0LL;
  v16 = 0;
  if ( a2 && (int)IShellItemArray_GetEstimatedCount(a2, &v16) >= 0 && v16 )
  {
    if ( (a3 & 0x20) != 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v15);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)v15 + 40LL))(
               v15,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    else if ( (a3 & 0x40) != 0 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      return ((unsigned int (__fastcall *)(struct IShellItemArray *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a4);
    }
    return (unsigned int)v8;
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v15);
  if ( v8 >= 0 )
  {
    v17 = 0;
    if ( (a3 & 0x10) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v15 + 56LL))(v15, 1LL, &v17) >= 0
      && v17 )
    {
      v9 = 2147483649LL;
      goto LABEL_21;
    }
    v10 = a3 & 0xF;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)v15 + 40LL))(
                v15,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
        goto LABEL_23;
      }
      if ( v11 != 1 )
      {
        v8 = -2147024809;
        goto LABEL_25;
      }
      v9 = 2147483650LL;
LABEL_21:
      v12 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)v15 + 64LL))(
              v15,
              v9,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              a4);
LABEL_23:
      v8 = v12;
      goto LABEL_25;
    }
    v8 = -2147467259;
  }
LABEL_25:
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}
