/*
 * XREFs of ??1?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x180057C08
 * Callers:
 *     _std::unordered_set_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback____std::allocator_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback_____::unordered_set_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback___std::hash_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback____std::equal_to_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback____std::allocator_SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::CCallback______::_1_::dtor$2 @ 0x1802C7FC0 (_std--unordered_set_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings_ea_1802C7FC0.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState___::_1_::dtor$14 @ 0x1802CC7DD (_SystemSettings--DataModel--_dynamic_initializer_for__g_accessibleAudioControlState_ea_1802CC7DD.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues_::_1_::dtor$0 @ 0x1802E2133 (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetRotateModifierKey_PossibleV.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned short const *>::~vector<unsigned short const *>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
