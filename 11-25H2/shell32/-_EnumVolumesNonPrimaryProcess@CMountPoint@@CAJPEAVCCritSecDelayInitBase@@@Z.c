/*
 * XREFs of ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805C83F4
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C8260 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805C8D30 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805C449C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumVolumesNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  PZZWSTR v4; // rsi
  __int64 v5; // rcx
  char *v6; // rbx
  unsigned int v7; // edx
  __int64 v8; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  ULONG BufferLen; // [rsp+38h] [rbp-20h] BYREF

  BufferLen = 0;
  if ( CM_Get_Device_Interface_List_Size_ExW(&BufferLen, (LPGUID)&InterfaceClassGuid, 0LL, 0, 0LL) || BufferLen <= 1 )
  {
    return 1;
  }
  else
  {
    Buffer = 0LL;
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64, BufferLen, &Buffer);
    if ( v3 >= 0 )
    {
      v4 = Buffer;
      if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0LL, Buffer, BufferLen, 0, 0LL) )
      {
        v3 = 1;
      }
      else
      {
        v6 = (char *)v4;
        if ( *v4 )
        {
          do
          {
            if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1140) )
              break;
            if ( Parameter )
              CCritSecDelayInitBase::Enter(Parameter);
            Buffer = 0LL;
            if ( (int)CMtPtLocal::_CreateVolumeFromReg(v6, (struct CVolume **)&Buffer) >= 0 )
              CVolume::Release((CVolume *)Buffer, v7);
            if ( Parameter )
              LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
            v8 = -1LL;
            do
              ++v8;
            while ( *(_WORD *)&v6[2 * v8] );
            v6 += 2 * v8 + 2;
          }
          while ( *(_WORD *)v6 );
        }
        v3 = 0;
      }
      LocalFree(v4);
    }
  }
  return (unsigned int)v3;
}
