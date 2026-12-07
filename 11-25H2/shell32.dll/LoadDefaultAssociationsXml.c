/*
 * XREFs of ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@@Z
 *     ?ReadDefaultAssociationsVersion@@YAJPEAUIXmlReader@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadDefaultAssociationsXml(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int DefaultAssociationsVersion; // eax
  __int64 v9; // rdx
  char v10; // bl
  int v11; // eax
  unsigned int v12; // edi
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)a2,
         2uLL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ppvObject = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    DefaultAssociationsVersion = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v7 = DefaultAssociationsVersion;
    if ( DefaultAssociationsVersion >= 0 )
    {
      DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(
                                     ppvObject,
                                     a1);
      v7 = DefaultAssociationsVersion;
      if ( DefaultAssociationsVersion >= 0 )
      {
        v10 = 0;
        while ( !v10 )
        {
          v16 = 0;
          v11 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v16);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              142LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
              (const char *)(unsigned int)v11);
            v7 = v12;
            goto LABEL_24;
          }
          if ( v16 == 1 )
          {
            lpString1 = 0LL;
            DefaultAssociationsVersion = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject
                                                                                             + 112LL))(
                                           ppvObject,
                                           &lpString1,
                                           0LL);
            v7 = DefaultAssociationsVersion;
            if ( DefaultAssociationsVersion < 0 )
            {
              v9 = 147LL;
              goto LABEL_7;
            }
            if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) != 2 )
            {
              v7 = -2147418113;
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x95,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
                (const char *)0x8000FFFFLL,
                (int)"Unexpected element: %ws",
                (const char *)lpString1);
              goto LABEL_24;
            }
            if ( a3 )
            {
              DefaultAssociationsVersion = ReadDefaultAssociationsVersion((struct IXmlReader *)ppvObject, a3);
              v7 = DefaultAssociationsVersion;
              if ( DefaultAssociationsVersion < 0 )
              {
                v9 = 153LL;
                goto LABEL_7;
              }
            }
            DefaultAssociationsVersion = ReadDefaultAssociationsElement((struct IXmlReader *)ppvObject, a2);
            v7 = DefaultAssociationsVersion;
            if ( DefaultAssociationsVersion < 0 )
            {
              v9 = 156LL;
              goto LABEL_7;
            }
            v10 = 1;
          }
        }
        v7 = 0;
        goto LABEL_24;
      }
      v9 = 136LL;
    }
    else
    {
      v9 = 135LL;
    }
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
      (const char *)(unsigned int)DefaultAssociationsVersion);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    130LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsparser.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
