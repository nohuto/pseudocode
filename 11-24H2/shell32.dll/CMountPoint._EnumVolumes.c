/*
 * XREFs of ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 *     ?Release@CVolume@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumVolumes(struct IHardwareDevices *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  CVolume *v6; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v7[80]; // [rsp+30h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h]
  LPVOID v9; // [rsp+88h] [rbp-1h]
  LPVOID v10; // [rsp+90h] [rbp+7h]
  LPVOID v11; // [rsp+98h] [rbp+Fh]
  LPVOID v12; // [rsp+A0h] [rbp+17h]
  LPVOID v13; // [rsp+A8h] [rbp+1Fh]
  LPVOID v14; // [rsp+B0h] [rbp+27h]
  LPVOID v15; // [rsp+B8h] [rbp+2Fh]
  LPVOID v16; // [rsp+C0h] [rbp+37h]
  LPVOID v17; // [rsp+C8h] [rbp+3Fh]
  __int64 v18; // [rsp+D0h] [rbp+47h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v18 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           1LL,
           &v18);
    if ( v2 >= 0 )
    {
      memset_0(v7, 0, 0xA0uLL);
      while ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v7) )
      {
        v6 = 0LL;
        if ( (int)CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v7, &v6) >= 0 )
        {
          CMtPtLocal::_UpdateVolumeRegInfo((const struct tagVOLUMEINFO *)v7, v3, v4);
          CVolume::Release(v6);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v9);
        CoTaskMemFree(v10);
        CoTaskMemFree(v11);
        CoTaskMemFree(v12);
        CoTaskMemFree(v13);
        CoTaskMemFree(v14);
        CoTaskMemFree(v15);
        CoTaskMemFree(v16);
        CoTaskMemFree(v17);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  }
  else
  {
    return (unsigned int)CMountPoint::_EnumVolumesNonPrimaryProcess(0LL);
  }
  return (unsigned int)v2;
}
