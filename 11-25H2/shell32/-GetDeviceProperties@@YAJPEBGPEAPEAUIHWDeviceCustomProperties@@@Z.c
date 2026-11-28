/*
 * XREFs of ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1804007B4
 * Callers:
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x1802FFAEC (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     _IsKnownDXPDevice @ 0x18030515C (_IsKnownDXPDevice.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180401D50 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x18040415C (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801AD3E4 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetDeviceProperties(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // ebx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _RTL_RUN_ONCE *v7; // rax
  LPCWSTR *VolumeByID; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  WCHAR psz1[8]; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HWDeviceCustomProperties,
               0LL,
               0x4004u,
               &GUID_77d5d69c_d6ce_4026_b625_26964eec733f,
               ppv);
  if ( Instance >= 0 )
  {
    wcscpy(psz1, L"\\\\?\\");
    if ( StrCmpNW(psz1, lpString2, 4) )
    {
      if ( !*lpString2
        || (v12 = *lpString2, (unsigned int)(v12 - 97) > 0x19) && (unsigned int)(v12 - 65) > 0x19
        || (v6 = 1, lpString2[1] != 58) )
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = 0;
      v7 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
      CCritSecDelayInitBase::Enter(v7 + 7);
      VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
      if ( VolumeByID )
      {
        v6 = 1;
        CVolume::Release((CVolume *)VolumeByID, v9);
      }
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, _QWORD))(*(_QWORD *)*ppv + 24LL))(*ppv, lpString2, v6);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
      *ppv = 0LL;
    }
  }
  return (unsigned int)Instance;
}
