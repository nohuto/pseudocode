/*
 * XREFs of ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z
 * Callers:
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z
 *     ?ClearDeviceStage@@YAJPEBG@Z
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z
 *     _IsKnownDXPDevice
 * Callees:
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetDeviceProperties(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // ebx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _RTL_RUN_ONCE *v7; // rax
  LPCWSTR *VolumeByID; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // ecx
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
        || (v11 = *lpString2, (unsigned int)(v11 - 97) > 0x19) && (unsigned int)(v11 - 65) > 0x19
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
        CVolume::Release((CVolume *)VolumeByID);
      }
      v10 = Global_WindowsStorage_Untyped_MountPoint(v9);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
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
