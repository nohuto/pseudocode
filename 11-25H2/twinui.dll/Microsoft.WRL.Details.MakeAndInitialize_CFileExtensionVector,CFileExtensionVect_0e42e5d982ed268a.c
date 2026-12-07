/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 * Callees:
 *     ??0CFileExtensionVector@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        CFileExtensionVector **a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  void *v9; // rax
  int v10; // edi
  CFileExtensionVector *v11; // rbx
  int v12; // r9d
  int v13; // r8d
  int v14; // edx
  int v15; // r10d
  volatile int *v16; // rdx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v20; // [rsp+30h] [rbp-28h] BYREF
  CFileExtensionVector *v21; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v9;
  if ( v9 )
  {
    v11 = CFileExtensionVector::CFileExtensionVector((CFileExtensionVector *)v9);
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    v15 = *a5;
    v20 = 0LL;
    v21 = v11;
    v10 = CFileExtensionVector::RuntimeClassInitialize((__int64)v11, v14, v13, v12, v15);
    if ( v10 >= 0 )
    {
      if ( v11 )
      {
        v17 = *((_QWORD *)v11 + 10);
        while ( v17 >= 0 )
        {
          if ( (_DWORD)v17 != 0x7FFFFFFF )
          {
            v18 = v17;
            v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 10, v17 + 1, v17);
            if ( v18 != v17 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v17 + 16), v16);
      }
LABEL_12:
      *a1 = v11;
      Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v21);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease((__int64 *)&v21);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v20);
  return (unsigned int)v10;
}
