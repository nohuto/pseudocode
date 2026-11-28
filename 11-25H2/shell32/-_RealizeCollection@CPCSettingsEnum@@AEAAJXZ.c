/*
 * XREFs of ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802C4688
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802C2D38 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092098 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UIIte.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_RealizeCollection(CPCSettingsEnum *this)
{
  int v2; // esi
  int v3; // ebp
  unsigned int v4; // ecx
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  int v10; // ebx
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
         *((_QWORD *)this + 10),
         &v12);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v4 = v12;
    do
    {
      ++v3;
      v5 = v4;
      v6 = 0;
      do
      {
        v13 = 0LL;
        v7 = *((_QWORD *)this + 10);
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL);
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v13);
        v10 = v8(v7, v5, v6, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v9);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v13 + 64LL))(
                  v13,
                  0LL,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        ++v6;
      }
      while ( v10 >= 0 );
      if ( v10 == -2147217663 )
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
               *((_QWORD *)this + 10),
               &v12);
      if ( v2 < 0 )
        break;
      v4 = v12;
      if ( v5 == v12 )
        break;
    }
    while ( v3 < 5 );
  }
  return (unsigned int)v2;
}
