/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x18022D134
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18022BD00 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18022C0A4 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022B2A8 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::ExtensionCompare::Compare(
        __int64 *a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, GUID *, __int64 *); // rdi
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+38h] BYREF

  v4 = 0;
  v16 = 0LL;
  v15 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a2, &v16) >= 0
    && (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a3, &v15) >= 0 )
  {
    v6 = v16;
    v14 = 0LL;
    v19 = 0LL;
    v7 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v16 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v7(v6, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v14) >= 0 )
    {
      v8 = v15;
      v9 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v9(v8, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19) >= 0 )
      {
        v10 = 0LL;
        do
        {
          if ( (unsigned int)v10 >= *((_DWORD *)a1 + 2) )
            break;
          v11 = *a1;
          memset(&propvar1, 0, sizeof(propvar1));
          memset(&propvar2, 0, sizeof(propvar2));
          if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
                 v14,
                 v11 + 24 * v10,
                 &propvar1) >= 0
            && (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v19 + 40LL))(
                 v19,
                 *a1 + 24 * v10,
                 &propvar2) >= 0 )
          {
            v12 = *(_DWORD *)(*a1 + 24 * v10 + 20);
            v4 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
            if ( v12 != 1 )
              v4 = -v4;
          }
          PropVariantClear(&propvar2);
          PropVariantClear(&propvar1);
          v10 = (unsigned int)(v10 + 1);
        }
        while ( !v4 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  return v4;
}
