/*
 * XREFs of ?Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z
 * Callers:
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z
 *     ??$_MergeThem@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::SHCThemeComparator::Compare(
        SystemSettings::DataModel::SHCThemeComparator *this,
        struct SystemSettings::DataModel::SHCTheme *a2,
        struct SystemSettings::DataModel::SHCTheme *a3)
{
  PVOID Ptr; // rdi
  PVOID v5; // rsi
  int v6; // ebx
  int v7; // ecx
  unsigned int v8; // ebx
  RTL_SRWLOCK v10; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK v11; // [rsp+48h] [rbp+10h] BYREF

  v10.Ptr = this;
  v11.Ptr = (PVOID)*((_QWORD *)a2 + 1);
  Ptr = v11.Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v10.Ptr = (PVOID)*((_QWORD *)a3 + 1);
  v5 = v10.Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v6 = *((_DWORD *)Ptr + 62);
  v7 = *((_DWORD *)v5 + 62);
  if ( (unsigned int)(v6 - 1) <= 3 )
  {
    v6 = 1;
  }
  if ( (unsigned int)(v7 - 1) <= 3 )
  {
    v7 = 1;
  }
  if ( v6 == v7 )
  {
    v8 = CompareStringOrdinal(*((LPCWCH *)Ptr + 33), -1, *((LPCWCH *)v5 + 33), -1, 1) - 2;
  }
  else
  {
    v8 = v6 - v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v8;
}
