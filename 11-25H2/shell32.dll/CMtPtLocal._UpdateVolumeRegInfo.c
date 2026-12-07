/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 *     ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  bool v8; // zf
  unsigned int v9; // eax
  ULONGLONG Ptr; // r14
  char *v11; // r8
  wchar_t *v12; // rcx
  size_t v13; // rbx
  __int64 v14; // rax
  const unsigned __int16 *v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR hMem; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_UpdateVolumeRegInfo_Start, a3, 1u, &hMem);
  }
  v4 = (_WORD *)*((_QWORD *)a1 + 11);
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  if ( v5 >= 0xA )
  {
    hMem.Ptr = 0LL;
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, 0xDD6uLL, (void **)&hMem);
    if ( v6 >= 0 )
    {
      v20 = 0;
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v8 = (unsigned int)CRegSupport::RSGetDWORDValue(
                           (CRegSupport *)(v7 + 1424),
                           (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                           L"Generation",
                           &v20) == 0;
      v9 = 0;
      if ( !v8 )
      {
        v9 = v20;
      }
      Ptr = hMem.Ptr;
      v11 = (char *)*((_QWORD *)a1 + 10);
      v20 = v9 + 1;
      v6 = StringCchCopyW((char *)(hMem.Ptr + 82), 260LL, v11);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW((char *)(Ptr + 602), 50LL, *((char **)a1 + 11));
        if ( v6 >= 0 )
        {
          StringCchCopyW((char *)(Ptr + 702), 33LL, *((char **)a1 + 12));
          StringCchCopyW((char *)(Ptr + 768), 30LL, *((char **)a1 + 13));
          *(_DWORD *)Ptr = 3542;
          *(_DWORD *)(Ptr + 4) = *(_DWORD *)a1;
          *(_DWORD *)(Ptr + 8) = *((_DWORD *)a1 + 1);
          *(_DWORD *)(Ptr + 12) = *((_DWORD *)a1 + 2);
          *(_DWORD *)(Ptr + 16) = *((_DWORD *)a1 + 3);
          *(_DWORD *)(Ptr + 20) = *((_DWORD *)a1 + 4);
          *(_DWORD *)(Ptr + 24) = *((_DWORD *)a1 + 5);
          *(_DWORD *)(Ptr + 28) = *((_DWORD *)a1 + 6);
          *(_DWORD *)(Ptr + 32) = *((_DWORD *)a1 + 7);
          *(_DWORD *)(Ptr + 36) = *((_DWORD *)a1 + 8);
          *(_DWORD *)(Ptr + 40) = *((_DWORD *)a1 + 9);
          *(_DWORD *)(Ptr + 44) = *((_DWORD *)a1 + 10);
          *(_DWORD *)(Ptr + 48) = *((_DWORD *)a1 + 11);
          *(_DWORD *)(Ptr + 56) = *((_DWORD *)a1 + 13);
          *(_DWORD *)(Ptr + 52) = *((_DWORD *)a1 + 12);
          *(_DWORD *)(Ptr + 60) = *((_DWORD *)a1 + 14);
          v6 = StringCchCopyW((char *)(Ptr + 64), 9LL, (char *)a1 + 60);
          v12 = (wchar_t *)(Ptr + 1368);
          hMem.Ptr = Ptr + 1368;
          *(_DWORD *)(Ptr + 1348) = -1;
          *(_DWORD *)(Ptr + 1352) = -1;
          v13 = 1086LL;
          *(_DWORD *)(Ptr + 1356) = -1;
          *(_DWORD *)(Ptr + 1360) = -1;
          *(_DWORD *)(Ptr + 1364) = -1;
          v19 = 1086LL;
          if ( v6 < 0 )
          {
            goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 15) )
          {
            *(_DWORD *)(Ptr + 1348) = 0;
            v6 = StringCchCopyExW(
                   v12,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)&hMem,
                   &v19,
                   0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_26;
            }
          }
          if ( *((_QWORD *)a1 + 16) )
          {
            *(_DWORD *)(Ptr + 1352) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)&hMem, &v19, 0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_26;
            }
          }
          if ( *((_QWORD *)a1 + 17) )
          {
            *(_DWORD *)(Ptr + 1356) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)&hMem, &v19, 0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_26;
            }
          }
          if ( *((_QWORD *)a1 + 18) )
          {
            *(_DWORD *)(Ptr + 1360) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)&hMem, &v19, 0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_26;
            }
          }
          if ( *((_QWORD *)a1 + 19)
            && (*(_DWORD *)(Ptr + 1364) = 1086 - v13,
                v6 = StringCchCopyExW(
                       v12,
                       v13,
                       *((const unsigned __int16 **)a1 + 19),
                       (unsigned __int16 **)&hMem,
                       &v19,
                       0),
                LODWORD(v13) = v19 - 1,
                v6 < 0)
            || (v6 = -2147467259,
                v14 = Global_WindowsStorage_Untyped_MountPoint(v12),
                !(unsigned int)CRegSupport::RSSetBinaryValue(
                                 (CRegSupport *)(v14 + 1376),
                                 (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                                 v15,
                                 (unsigned __int8 *)Ptr,
                                 2 * (1771 - (int)v13)))
            || (v16 = Global_WindowsStorage_Untyped_MountPoint(v12),
                !(unsigned int)CRegSupport::RSSetDWORDValue(
                                 (CRegSupport *)(v16 + 1376),
                                 (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                                 L"Generation",
                                 v20)) )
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
      LocalFree((HLOCAL)Ptr);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)v4, &Shell32_MountPoint_UpdateVolumeRegInfo_Stop, a3, 1u, &hMem);
  }
  return (unsigned int)v6;
}
