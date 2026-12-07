/*
 * XREFs of ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 *     ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF

  v12 = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v3 = CRegSupport::RSGetDWORDValue((CRegSupport *)(v2 + 1424), (const unsigned __int16 *)a1 + 311, L"Generation", &v12);
  if ( v3 )
  {
    v3 = v12;
  }
  v5 = -2147467259;
  v12 = v3 + 1;
  v6 = Global_WindowsStorage_Untyped_MountPoint(v4);
  if ( (unsigned int)CRegSupport::RSSetBinaryValue(
                       (CRegSupport *)(v6 + 1376),
                       (const unsigned __int16 *)a1 + 311,
                       v7,
                       (unsigned __int8 *)a1,
                       *(_DWORD *)a1)
    && (v9 = Global_WindowsStorage_Untyped_MountPoint(v8),
        (unsigned int)CRegSupport::RSSetDWORDValue(
                        (CRegSupport *)(v9 + 1376),
                        (const unsigned __int16 *)a1 + 311,
                        L"Generation",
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
