/*
 * XREFs of ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x1802BC95C
 * Callers:
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x1802BFFC0 (-v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802BD650 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::ProtectFilesWithFileOperation(
        HWND this,
        HWND a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // edx
  const struct _GUID *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  void *v18; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v22; // [rsp+90h] [rbp+30h] BYREF

  pvar.vt = 0;
  if ( a3 )
  {
    PropVariantClear(&pvar);
    if ( (int)_AllocString<CTCoAllocPolicy>(v8, v7, a3, (LARGE_INTEGER *)&pvar.hVal.QuadPart) >= 0 )
      pvar.vt = 31;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v11 = PSCreateSimplePropertyChange(
            PKA_SET,
            &PKEY_Security_EncryptionOwners,
            &pvar,
            &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
            &v18);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 48LL))(ppv, v18);
      v10 = v11;
      if ( v11 >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v15 = SHCreateFileOperation(this, v13, v14, &v22);
        v10 = v15;
        if ( v15 >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v22 + 64LL))(v22, ppv);
          v10 = v15;
          if ( v15 >= 0 )
          {
            v15 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)v22 + 88LL))(v22, a2);
            v10 = v15;
            if ( v15 >= 0 )
            {
              v15 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v22 + 168LL))(v22);
              v10 = v15;
              if ( v15 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
                v10 = 0;
                goto LABEL_22;
              }
              v16 = 579LL;
            }
            else
            {
              v16 = 578LL;
            }
          }
          else
          {
            v16 = 577LL;
          }
        }
        else
        {
          v16 = 576LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_9;
      }
      v12 = 573LL;
    }
    else
    {
      v12 = 572LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v11);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23A,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)(unsigned int)v9);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  PropVariantClear(&pvar);
  return v10;
}
