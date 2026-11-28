/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805C5FB8
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C8260 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x180188AB4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z @ 0x1805C9798 (-RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z.c)
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805C97D8 (-RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  bool v8; // zf
  unsigned int v9; // eax
  char *v10; // r14
  char *v11; // r8
  wchar_t *v12; // rcx
  size_t v13; // rbx
  __int64 v14; // rax
  const unsigned __int16 *v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-40h]
  unsigned int v20; // [rsp+28h] [rbp-38h]
  unsigned __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_UpdateVolumeRegInfo_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  v4 = (_WORD *)*((_QWORD *)a1 + 11);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 >= 0xA )
  {
    hMem[0] = 0LL;
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, 0xDD6uLL, hMem);
    if ( v6 >= 0 )
    {
      v22 = 0;
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v8 = (unsigned int)CRegSupport::RSGetDWORDValue(
                           (CRegSupport *)(v7 + 1424),
                           (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                           L"Generation",
                           &v22) == 0;
      v9 = 0;
      if ( !v8 )
        v9 = v22;
      v10 = (char *)hMem[0];
      v11 = (char *)*((_QWORD *)a1 + 10);
      v22 = v9 + 1;
      v6 = StringCchCopyW((char *)hMem[0] + 82, 260LL, v11);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(v10 + 602, 50LL, *((char **)a1 + 11));
        if ( v6 >= 0 )
        {
          StringCchCopyW(v10 + 702, 33LL, *((char **)a1 + 12));
          StringCchCopyW(v10 + 768, 30LL, *((char **)a1 + 13));
          *(_DWORD *)v10 = 3542;
          *((_DWORD *)v10 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v10 + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)v10 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)v10 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)v10 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)v10 + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)v10 + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)v10 + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)v10 + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)v10 + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)v10 + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)v10 + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)v10 + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)v10 + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)v10 + 15) = *((_DWORD *)a1 + 14);
          v6 = StringCchCopyW(v10 + 64, 9LL, (char *)a1 + 60);
          v12 = (wchar_t *)(v10 + 1368);
          hMem[0] = v10 + 1368;
          *((_DWORD *)v10 + 337) = -1;
          *((_DWORD *)v10 + 338) = -1;
          v13 = 1086LL;
          *((_DWORD *)v10 + 339) = -1;
          *((_DWORD *)v10 + 340) = -1;
          *((_DWORD *)v10 + 341) = -1;
          v21 = 1086LL;
          if ( v6 < 0 )
            goto LABEL_26;
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)v10 + 337) = 0;
            v6 = StringCchCopyExW(
                   v12,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)hMem,
                   &v21,
                   0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)v10 + 338) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)hMem, &v21, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)v10 + 339) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)hMem, &v21, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)v10 + 340) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)hMem, &v21, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 19)
            && (*((_DWORD *)v10 + 341) = 1086 - v13,
                v6 = StringCchCopyExW(
                       v12,
                       v13,
                       *((const unsigned __int16 **)a1 + 19),
                       (unsigned __int16 **)hMem,
                       &v21,
                       0),
                LODWORD(v13) = v21 - 1,
                v6 < 0)
            || (v6 = -2147467259,
                v14 = Global_WindowsStorage_Untyped_MountPoint(v12),
                !(unsigned int)CRegSupport::RSSetBinaryValue(
                                 (CRegSupport *)(v14 + 1376),
                                 (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                                 v15,
                                 (unsigned __int8 *)v10,
                                 2 * (1771 - (int)v13),
                                 v20))
            || (v16 = Global_WindowsStorage_Untyped_MountPoint(v12),
                !(unsigned int)CRegSupport::RSSetDWORDValue(
                                 (CRegSupport *)(v16 + 1376),
                                 (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                                 L"Generation",
                                 v22,
                                 v19)) )
          {
LABEL_26:
            v17 = Global_WindowsStorage_Untyped_MountPoint(v12);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 1376) + 32LL))(
              v17 + 1376,
              *((_QWORD *)a1 + 11) + 20LL);
          }
          else
          {
            v6 = 0;
          }
        }
      }
      LocalFree(v10);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)v4,
      &Shell32_MountPoint_UpdateVolumeRegInfo_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  return (unsigned int)v6;
}
