/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 * Callers:
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        PCWSTR pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  struct tagVOLUMEINFO2 *v7; // rdi
  int VolumeFromVOLUMEINFO2; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned int v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+34h] [rbp-34h] BYREF

  *a3 = 0LL;
  v14 = 3542;
  v7 = (struct tagVOLUMEINFO2 *)LocalAlloc(0x40u, 0xDD6uLL);
  if ( !v7 )
  {
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  }
  VolumeFromVOLUMEINFO2 = -2147467259;
  v9 = Global_WindowsStorage_Untyped_MountPoint();
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const WCHAR *, struct tagVOLUMEINFO2 *, int *))(*(_QWORD *)(v9 + 1424) + 88LL))(
         v9 + 1424,
         a2,
         L"Data",
         v7,
         &v14) )
  {
    if ( *(_DWORD *)v7 == 3542 )
    {
      v13 = 0;
      v10 = Global_WindowsStorage_Untyped_MountPoint();
      if ( (unsigned int)CRegSupport::RSGetDWORDValue((CRegSupport *)(v10 + 1424), a2, L"Generation", &v13) )
      {
        VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v7, a3, v11);
        if ( VolumeFromVOLUMEINFO2 >= 0 )
        {
          *((_DWORD *)*a3 + 6) = v13;
        }
      }
    }
  }
  LocalFree(v7);
  if ( VolumeFromVOLUMEINFO2 < 0 )
  {
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  }
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
