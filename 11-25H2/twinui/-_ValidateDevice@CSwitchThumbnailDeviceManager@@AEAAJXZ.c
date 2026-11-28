/*
 * XREFs of ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000E8D4
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000E3A8 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000DB50 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSwitchThumbnailDeviceManager::_ValidateDevice(CSwitchThumbnailDeviceManager *this)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v18; // [rsp+60h] [rbp+28h] BYREF
  __int64 v19; // [rsp+68h] [rbp+30h] BYREF
  __int64 v20; // [rsp+70h] [rbp+38h] BYREF
  __int64 v21; // [rsp+78h] [rbp+40h] BYREF

  if ( !*((_QWORD *)this + 13) )
    return 2147943568LL;
  v2 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 112);
  if ( *v2 )
  {
    v16[0] = 0LL;
    v4 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(v2, v16);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27A,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v4,
        v16[0]);
      goto LABEL_14;
    }
    v19 = 0LL;
    v6 = v16[0];
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16[0] + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v8 = v7(v6, &v19);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v20 = 0LL;
      v9 = v19;
      v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v11 = v10(v9, &GUID_770aae78_f26f_4dba_a829_253c83d1b387, &v20);
      v5 = v11;
      if ( v11 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20 + 104LL))(v20) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
          goto LABEL_17;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v5 = -2147019873;
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        return v5;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x280,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v11,
        v16[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v8,
        v16[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_14;
  }
  if ( (*((_BYTE *)this + 260) & 4) == 0 )
    return 2147943568LL;
LABEL_17:
  v21 = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v13 = **v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v14 = v13(v12, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, &v21);
  v5 = v14;
  if ( v14 < 0 )
  {
    v15 = 650LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v14,
      v16[0]);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    return v5;
  }
  v18 = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 208LL))(v21, &v18);
  v5 = v14;
  if ( v14 < 0 )
  {
    v15 = 653LL;
    goto LABEL_21;
  }
  if ( !v18 )
  {
    v5 = -2147019873;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return 0LL;
}
