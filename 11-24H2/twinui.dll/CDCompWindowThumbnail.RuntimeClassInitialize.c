/*
 * XREFs of ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompWindowThumbnail::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        struct tagSIZE *a3,
        struct tagRECT *a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7)
{
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64); // rbx
  _QWORD *v16; // r13
  __int64 result; // rax
  int v18; // ecx
  struct ISwitchThumbnailFactory *v19; // [rsp+20h] [rbp-61h]
  struct tagSIZE v20; // [rsp+40h] [rbp-41h] BYREF
  struct ISwitchThumbnailFactory *v21; // [rsp+48h] [rbp-39h]
  struct IDCompThumbnailParent *v22; // [rsp+50h] [rbp-31h]
  int v23; // [rsp+58h] [rbp-29h]
  int v24; // [rsp+5Ch] [rbp-25h]
  int v25; // [rsp+60h] [rbp-21h]
  struct tagSIZE v26; // [rsp+64h] [rbp-1Dh]
  struct tagRECT v27; // [rsp+6Ch] [rbp-15h]
  char v28; // [rsp+7Ch] [rbp-5h]
  int v29; // [rsp+7Dh] [rbp-4h]
  BOOL v30; // [rsp+81h] [rbp+0h]

  v22 = a5;
  v21 = a7;
  v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 80LL))(a6);
  v12 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v13 = *(_QWORD *)(a1 + 472);
  *(_QWORD *)(a1 + 472) = v12;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  *(_QWORD *)(a1 + 608) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 600) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 624) = *(_DWORD *)(a2 + 16);
  v14 = *(_QWORD *)(a1 + 472);
  v15 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL);
  v16 = (_QWORD *)(a1 + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
  result = v15(v14, a1 + 144);
  if ( (int)result >= 0 )
  {
    v20 = 0LL;
    if ( a3 )
    {
      v20 = *a3;
    }
    else if ( a4 )
    {
      v20.cx = a4->right - a4->left;
      v20.cy = a4->bottom - a4->top;
    }
    else
    {
      result = DwmpQueryWindowThumbnailSourceSize(
                 *(_QWORD *)(a1 + 600),
                 (*(_DWORD *)(a1 + 624) >> 4) & 1,
                 (__int64)&v20);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    if ( *(_QWORD *)(a1 + 616) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 136LL))(*(_QWORD *)(a1 + 456));
      *(_QWORD *)(a1 + 616) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 632) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 136LL))(*v16);
    }
    v27 = 0LL;
    v28 = 0;
    v18 = *(_DWORD *)(a1 + 624);
    v23 = v18 | 9;
    v29 = 1;
    v24 = 0;
    v25 = 0;
    v26 = v20;
    if ( a4 )
    {
      v23 = v18 | 0xB;
      v27 = *a4;
    }
    v30 = (v18 & 0x10) != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 632));
    v19 = *(struct ISwitchThumbnailFactory **)(a1 + 472);
    result = DwmpCreateSharedThumbnailVisual(*(_QWORD *)(a1 + 608), *(_QWORD *)(a1 + 600), 2LL);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, struct ISwitchThumbnailFactory *, __int64, __int64))(*(_QWORD *)*v16 + 128LL))(
                 *v16,
                 *(_QWORD *)(a1 + 632),
                 1LL,
                 0LL,
                 v19,
                 a1 + 632,
                 a1 + 616);
      if ( (int)result >= 0 )
      {
        return CDCompAbstractThumbnail::RuntimeClassInitialize((__m128i *)a1, &v20, v22, a6, v21);
      }
    }
  }
  return result;
}
