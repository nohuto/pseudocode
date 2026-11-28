/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180523454
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805232D4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x1801E28F4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180522750 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1805243CC (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180524608 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_SetBool @ 0x180546350 (INamedPropertyStore_SetBool.c)
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 *     INamedPropertyStore_SetUInt32 @ 0x1805463D4 (INamedPropertyStore_SetUInt32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  int String; // edi
  int v3; // r14d
  __int64 i; // r15
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rbx
  COpenSearchLocationCreator *v8; // rcx
  struct IUnknown *v9; // rdx
  void (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rcx
  HRESULT v12; // ebx
  ULONG pulRet[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    *(_QWORD *)pulRet = 0LL;
    String = INamedPropertyStore_GetString(
               *((__int64 **)this + 4),
               (__int64)L"OpenSearchQueryTemplate",
               (PWSTR *)pulRet);
    if ( String >= 0 && **(_WORD **)pulRet )
      String = COpenSearchLocationCreator::_ValidateTemplate(this, *(const unsigned __int16 **)pulRet);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pulRet);
    if ( String >= 0 )
    {
      *(_QWORD *)pulRet = 0LL;
      String = INamedPropertyStore_GetString(
                 *((__int64 **)this + 4),
                 (__int64)L"OpenSearchListTemplate",
                 (PWSTR *)pulRet);
      if ( String >= 0 && **(_WORD **)pulRet )
        String = COpenSearchLocationCreator::_ValidateTemplate(this, *(const unsigned __int16 **)pulRet);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pulRet);
      if ( String >= 0 )
      {
        v3 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v5 = *((_QWORD *)this + 6);
          v6 = v5 ? *(_DWORD *)v5 : 0;
          if ( v3 >= v6 )
            break;
          v7 = *(_QWORD *)(i + *(_QWORD *)(v5 + 8));
          if ( !StrCmpCW(*((LPCWSTR *)this + 2), *(LPCWSTR *)v7) )
          {
            v9 = *(struct IUnknown **)(v7 + 8);
            if ( v9 )
            {
              *(_QWORD *)pulRet = 0LL;
              String = COpenSearchLocationCreator::_WriteFragmentToString(v8, v9, (unsigned __int16 **)pulRet);
              if ( String >= 0 )
                String = INamedPropertyStore_SetString(*((_QWORD *)this + 4), L"PropertyMap", *(_QWORD *)pulRet);
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pulRet);
            }
            if ( String >= 0 )
            {
              v10 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(v7 + 16);
              if ( !v10 )
                goto LABEL_41;
              v15 = 0LL;
              (**v10)(v10, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v15);
              *(_QWORD *)pulRet = 0LL;
              String = (*(__int64 (__fastcall **)(__int64, GUID *, ULONG *))(*(_QWORD *)v15 + 24LL))(
                         v15,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         pulRet);
              if ( String >= 0 )
                String = CopyNamedPropertyStore(
                           *((struct INamedPropertyStore **)this + 4),
                           *(struct INamedPropertyStore **)pulRet);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)pulRet);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
              if ( String >= 0 )
              {
LABEL_41:
                if ( *(_DWORD *)(v7 + 24) )
                  INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
              }
            }
          }
          ++v3;
        }
        if ( String >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, PROPVARIANT *))(**((_QWORD **)this + 4) + 24LL))(
                 *((_QWORD *)this + 4),
                 L"DataSourceCLSID",
                 &pvar) >= 0
            && pvar.vt )
          {
            String = -2147286953;
          }
          PropVariantClear(&pvar);
          if ( String >= 0 )
          {
            v11 = *((_QWORD *)this + 4);
            pulRet[0] = 0;
            memset(&pvar, 0, sizeof(pvar));
            if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   L"MaximumResultCount",
                   &pvar) < 0 )
              return (unsigned int)INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"MaximumResultCount", 100LL);
            v12 = PropVariantToUInt32(&pvar, pulRet);
            PropVariantClear(&pvar);
            if ( v12 < 0 || !pulRet[0] )
              return (unsigned int)INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"MaximumResultCount", 100LL);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)String;
}
