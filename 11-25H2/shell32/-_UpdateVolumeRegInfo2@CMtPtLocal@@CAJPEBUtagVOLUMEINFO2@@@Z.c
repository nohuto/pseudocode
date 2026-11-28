/*
 * XREFs of ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1805C5EB0
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805CB960 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x180188AB4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z @ 0x1805C9798 (-RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z.c)
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805C97D8 (-RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo2(const struct tagVOLUMEINFO2 *a1)
{
  __int64 v2; // rax
  unsigned int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-28h]
  unsigned int v13; // [rsp+28h] [rbp-20h]
  unsigned int v14; // [rsp+30h] [rbp-18h] BYREF

  v14 = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v3 = CRegSupport::RSGetDWORDValue((CRegSupport *)(v2 + 1424), (const unsigned __int16 *)a1 + 311, L"Generation", &v14);
  if ( v3 )
    v3 = v14;
  v5 = -2147467259;
  v14 = v3 + 1;
  v6 = Global_WindowsStorage_Untyped_MountPoint(v4);
  if ( (unsigned int)CRegSupport::RSSetBinaryValue(
                       (CRegSupport *)(v6 + 1376),
                       (const unsigned __int16 *)a1 + 311,
                       v7,
                       (unsigned __int8 *)a1,
                       *(_DWORD *)a1,
                       v13)
    && (v9 = Global_WindowsStorage_Untyped_MountPoint(v8),
        (unsigned int)CRegSupport::RSSetDWORDValue(
                        (CRegSupport *)(v9 + 1376),
                        (const unsigned __int16 *)a1 + 311,
                        L"Generation",
                        v14,
                        v12)) )
  {
    return 0;
  }
  else
  {
    v10 = Global_WindowsStorage_Untyped_MountPoint(v8);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v10 + 1376) + 32LL))(v10 + 1376, (char *)a1 + 622);
  }
  return v5;
}
