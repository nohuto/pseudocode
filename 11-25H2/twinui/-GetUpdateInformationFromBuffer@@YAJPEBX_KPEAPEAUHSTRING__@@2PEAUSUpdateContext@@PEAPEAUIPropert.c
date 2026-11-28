/*
 * XREFs of ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A5A70
 * Callers:
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A59C0 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802A5998 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetUpdateInformationFromBuffer(const void *a1, unsigned int a2, HSTRING *a3, HSTRING *a4)
{
  HRESULT v8; // ebx
  char v9; // r14
  char v10; // al
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  void *ppv; // [rsp+28h] [rbp-51h] BYREF
  HSTRING v16; // [rsp+30h] [rbp-49h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+60h] [rbp-19h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp-11h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  newString = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, const void *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1, a2);
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v14);
      if ( v8 >= 0 )
      {
        v9 = 1;
        if ( !a3 )
          goto LABEL_19;
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v14 + 24LL))(
               v14,
               L"ContentId",
               &pvar) < 0 )
          goto LABEL_17;
        if ( pvar.vt != 31 || (v10 = 1, !pvar.hVal.QuadPart) )
          v10 = 0;
        if ( v10 )
        {
          v11 = CPropVariant::GetString((CPropVariant *)&pvar);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v11);
          v8 = WindowsGetStringLen(string[0]) ? WindowsDuplicateString(string[0], &newString) : -2147024809;
        }
        else
        {
LABEL_17:
          v8 = -2147467259;
        }
        PropVariantClear(&pvar);
        if ( v8 >= 0 )
        {
LABEL_19:
          if ( a4 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   L"AppId",
                   &pvar) < 0 )
              goto LABEL_28;
            if ( pvar.vt != 31 || !pvar.hVal.QuadPart )
              v9 = 0;
            if ( v9 )
            {
              v12 = CPropVariant::GetString((CPropVariant *)&pvar);
              Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v12);
              if ( WindowsGetStringLen(string[0]) )
                v8 = WindowsDuplicateString(string[0], &v16);
              else
                v8 = -2147024809;
            }
            else
            {
LABEL_28:
              v8 = -2147467259;
            }
            PropVariantClear(&pvar);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          *a3 = newString;
          newString = 0LL;
        }
        if ( a4 )
        {
          *a4 = v16;
          v16 = 0LL;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Windows::Internal::String::~String(&v16);
  Windows::Internal::String::~String(&newString);
  return (unsigned int)v8;
}
