/*
 * XREFs of ?Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z @ 0x18006422C
 * Callers:
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x180062CF0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 *     ??$_MergeThem@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x180062DB8 (--$_MergeThem@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::SHCThemeComparator::Compare(
        SystemSettings::DataModel::SHCThemeComparator *this,
        struct SystemSettings::DataModel::SHCTheme *a2,
        struct SystemSettings::DataModel::SHCTheme *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  int v6; // ebx
  int v7; // ecx
  unsigned int v8; // ebx
  SystemSettings::DataModel::SHCThemeComparator *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = this;
  v11 = *((_QWORD *)a2 + 1);
  v3 = v11;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v10 = (SystemSettings::DataModel::SHCThemeComparator *)*((_QWORD *)a3 + 1);
  v5 = (__int64)v10;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v6 = *(_DWORD *)(v3 + 248);
  v7 = *(_DWORD *)(v5 + 248);
  if ( (unsigned int)(v6 - 1) <= 3 )
    v6 = 1;
  if ( (unsigned int)(v7 - 1) <= 3 )
    v7 = 1;
  if ( v6 == v7 )
    v8 = CompareStringOrdinal(*(LPCWCH *)(v3 + 264), -1, *(LPCWCH *)(v5 + 264), -1, 1) - 2;
  else
    v8 = v6 - v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v8;
}
