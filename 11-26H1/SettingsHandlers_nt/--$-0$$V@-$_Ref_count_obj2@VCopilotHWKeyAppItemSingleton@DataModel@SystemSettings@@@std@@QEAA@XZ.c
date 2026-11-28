/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x1801A9758
 * Callers:
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801A990C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

__int64 __fastcall std::_Ref_count_obj2<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton>::_Ref_count_obj2<SystemSettings::DataModel::CopilotHWKeyAppItemSingleton>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::`vftable';
  memset_0((void *)(a1 + 16), 0, 0x110uLL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(v1);
  *(_DWORD *)(v1 + 232) = -1;
  *(_QWORD *)v1 = &SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::`vftable';
  *(_QWORD *)(v1 + 240) = 0LL;
  *(_QWORD *)(v1 + 248) = 0LL;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_BYTE *)(v1 + 264) = 0;
  return a1;
}
