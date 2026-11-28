/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801C5B38
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800D9D00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805AE97C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805B2304 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x18018F7A4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1805AE8DC (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1805AEA38 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromRegHelper(
        PCWSTR pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  struct tagVOLUMEINFO2 *v8; // rdi
  int VolumeFromVOLUMEINFO2; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+34h] [rbp-34h] BYREF

  *a3 = 0LL;
  v15 = 3542;
  v8 = (struct tagVOLUMEINFO2 *)LocalAlloc(0x40u, 0xDD6uLL);
  if ( !v8 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  VolumeFromVOLUMEINFO2 = -2147467259;
  v10 = Global_WindowsStorage_Untyped_MountPoint(v7);
  if ( (*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, const WCHAR *, struct tagVOLUMEINFO2 *, int *))(*(_QWORD *)(v10 + 1424) + 88LL))(
         v10 + 1424,
         a2,
         L"Data",
         v8,
         &v15) )
  {
    if ( *(_DWORD *)v8 == 3542 )
    {
      v14 = 0;
      v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
      if ( (unsigned int)CRegSupport::RSGetDWORDValue((CRegSupport *)(v12 + 1424), a2, L"Generation", &v14) )
      {
        VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v8, a3);
        if ( VolumeFromVOLUMEINFO2 >= 0 )
          *((_DWORD *)*a3 + 6) = v14;
      }
    }
  }
  LocalFree(v8);
  if ( VolumeFromVOLUMEINFO2 < 0 )
    return (unsigned int)CMtPtLocal::_CreateVolumeFromGUIDOnly(pszSrch, v6, a3);
  return (unsigned int)VolumeFromVOLUMEINFO2;
}
