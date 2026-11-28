/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C8260
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805C8BFC (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1805C4198 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805C5FB8 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805C83F4 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // edx
  CVolume *v7; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v8[80]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h]
  LPVOID v10; // [rsp+88h] [rbp-1h]
  LPVOID v11; // [rsp+90h] [rbp+7h]
  LPVOID v12; // [rsp+98h] [rbp+Fh]
  LPVOID v13; // [rsp+A0h] [rbp+17h]
  LPVOID v14; // [rsp+A8h] [rbp+1Fh]
  LPVOID v15; // [rsp+B0h] [rbp+27h]
  LPVOID v16; // [rsp+B8h] [rbp+2Fh]
  LPVOID v17; // [rsp+C0h] [rbp+37h]
  LPVOID v18; // [rsp+C8h] [rbp+3Fh]
  __int64 v19; // [rsp+D0h] [rbp+47h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v19 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           1LL,
           &v19);
    if ( v2 >= 0 )
    {
      memset_0(v8, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 24LL))(v19, v8) )
      {
        v7 = 0LL;
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v8, &v7) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v8, v3, v4);
          CVolume::Release(v7, v5);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
        CoTaskMemFree(v17);
        CoTaskMemFree(v18);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v2;
}
