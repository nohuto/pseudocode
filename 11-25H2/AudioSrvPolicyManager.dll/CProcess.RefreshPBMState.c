/*
 * XREFs of ?RefreshPBMState@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@@Z
 * Callers:
 *     ?ReviveProcessesPendingTermination@CApplication@@QEAAXXZ
 * Callees:
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 *     ?SendPBMNotification@CProcess@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     WPP_SF_SSd
 */

void __fastcall CProcess::RefreshPBMState(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // [rsp+28h] [rbp-10h]

  if ( a3 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)g_ApplicationManager, *(_DWORD *)(a1 + 164), 3);
  }
  CProcess::RecalculateVolume(a1, 3);
  if ( (*(_BYTE *)(a1 + 488) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = *(_DWORD *)(a1 + 160);
      WPP_SF_SSd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        &WPP_779210261cfa344ddffcdd5800459f11_Traceguids,
        L"SoundLevelChanged",
        *(const wchar_t **)(a1 + 176),
        v6);
    }
    CProcess::SendPBMNotification(a1, 0);
  }
  CProcess::NotifyPLM(a1, a4);
}
