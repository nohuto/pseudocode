/*
 * XREFs of ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z
 *     ?RemoveVolumeNameBackslash@@YAXPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_LockCurrentDrive(CCDBurn *this, int a2, int a3)
{
  int v3; // edi
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+230h] [rbp-218h] BYREF

  v3 = 0;
  if ( a3 || a2 != CCDBurn::s_fDriveInUse )
  {
    v3 = StringCchCopyW((char *)v6, 260LL, (char *)this + 132);
    if ( v3 >= 0 )
    {
      RemoveVolumeNameBackslash(v6);
      if ( (unsigned int)CCDBurn::_LockDrive(v6, a2) )
      {
        if ( CCDBurn::s_hwndWiz && CCDBurn::s_fDriveInUse != a2 )
        {
          if ( a2 )
          {
            LoadStringW(g_hinst, 0x3124u, Buffer, 256);
            ShutdownBlockReasonCreate(CCDBurn::s_hwndWiz, Buffer);
          }
          else
          {
            ShutdownBlockReasonDestroy(CCDBurn::s_hwndWiz);
          }
        }
        CCDBurn::s_fDriveInUse = a2;
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}
