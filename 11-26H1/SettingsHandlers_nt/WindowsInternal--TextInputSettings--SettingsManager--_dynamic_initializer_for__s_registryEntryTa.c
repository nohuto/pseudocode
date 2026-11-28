/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x18000A0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@5@@Z @ 0x180257C14 (--0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV-$function@.c)
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x180257CB4 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z.c)
 */

// Hidden C++ exception states: #wind=174
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__()
{
  void **v1; // [rsp+28h] [rbp-E0h] BYREF
  __int64 (__fastcall *v2)(); // [rsp+30h] [rbp-D8h]
  void ***v3; // [rsp+60h] [rbp-A8h]
  void **v4; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall *v5)(); // [rsp+70h] [rbp-98h]
  void ***v6; // [rsp+A0h] [rbp-68h]
  void **v7; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall *v8)(); // [rsp+B0h] [rbp-58h]
  void ***v9; // [rsp+E0h] [rbp-28h]
  void **v10; // [rsp+E8h] [rbp-20h] BYREF
  __int64 (__fastcall *v11)(); // [rsp+F0h] [rbp-18h]
  void ***v12; // [rsp+120h] [rbp+18h]

  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ACE50,
    L"inputSettings\\enableHwkbAutoCorrection",
    L"Input\\Settings",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ACED8,
    L"inputSettings\\enableHwkbInsertSpace",
    L"Input\\Settings",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ACF60,
    L"inputSettings\\enableHwkbTextPrediction",
    L"Input\\Settings",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ACFE8,
    L"inputSettings\\disablePersonalization",
    L"Input\\Settings",
    L"DisablePersonalization");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD070,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v7 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v8 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v9 = &v7;
  v10 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v12 = &v10;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803AD0F8,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\keyboardLayout",
    &v10,
    &v7,
    v1,
    v2);
  v1 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v3 = &v1;
  v4 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v6 = &v4;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803AD180,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\suggestBarHeight",
    &v4,
    &v1);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803AD208,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\twelveKeyInputMode",
    &v7,
    &v10,
    v1,
    v2);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803AD290,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\wordSuggestionLevel",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD318,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD3A0,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableJpnGuidanceString",
    L"Input\\Settings",
    L"EnableJpnGuidanceString");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803AD428,
    L"inputSettings\\ja-t-k0-windows-japanese\\keyboardLayout",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803AD4B0,
    L"inputSettings\\ja-t-k0-windows-japanese\\suggestBarHeight",
    &v7,
    &v10,
    v1,
    v2);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803AD538,
    L"inputSettings\\ja-t-k0-windows-japanese\\twelveKeyInputMode",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803AD5C0,
    L"inputSettings\\ja-t-k0-windows-japanese\\wordSuggestionLevel",
    &v7,
    &v10,
    v1,
    v2);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD648,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD6D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD758,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD7E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD868,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD8F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AD978,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADA00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADA88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADB10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADB98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADC20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADCA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADD30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HarvestContacts",
    L"Input\\Settings",
    (const wchar_t *)L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADDB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADE40,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADEC8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADF50,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803ADFD8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE060,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE0E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE170,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE1F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE280,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE308,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE390,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE418,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE4A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE528,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE5B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE638,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE6C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE748,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE7D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE858,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE8E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE968,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AE9F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEA78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEB00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEB88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEC10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEC98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AED20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEDA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEE30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEEB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEF40,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AEFC8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF050,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF0D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF160,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF1E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF270,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF2F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF380,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF408,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF490,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF518,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF5A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF628,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HarvestContacts",
    L"Input\\Settings",
    (const wchar_t *)L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF6B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF738,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF7C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF848,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF8D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF958,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AF9E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFA68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFAF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFB78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFC00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFC88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFD10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ContextMenuFlags",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ContextMenuFlags");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFD98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFE20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFEA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnglishSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"English Switch Key");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFF30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFullHalfWidthSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"EnableFullHalfWidthSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803AFFB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableChineseEnglishPunctuationSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableChineseEnglishPunctuationSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0040,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableSimplifiedTraditionalOutputSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableSimplifiedTraditionalOutputSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B00C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableOpenEmoticonSymbolView",
    L"InputMethod\\Settings\\CHS",
    L"EnableOpenEmoticonSymbolView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0150,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\SimplifiedTraditionalOutputSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"SimplifiedTraditionalOutputSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B01D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OpenEmoticonSymbolViewKey",
    L"InputMethod\\Settings\\CHS",
    L"OpenEmoticonSymbolViewKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0260,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OutputCharSet",
    L"InputMethod\\Settings\\CHS",
    L"Output CharSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B02E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0370,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarOrientation");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B03F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarView",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0480,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0508,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0590,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0618,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B06A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0728,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B07B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0838,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B08C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0948,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B09D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0A58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0AE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0B68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0BF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0C78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0D00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0D88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0E10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0E98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0F20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B0FA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1030,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B10B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1140,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B11C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1250,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B12D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1360,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B13E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1470,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B14F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1580,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1608,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1690,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1718,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B17A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1828,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B18B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1938,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B19C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1A48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1AD0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1B58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1BE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1C68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1CF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1D78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1E00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1E88,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1F10,
    L"inputSettings\\zh-Hant-HK-t-k0-windows-chinese-trad-changjie\\enableChangjiePredGuidanceString",
    L"Input\\Settings",
    L"enableChangjiePredGuidanceString");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B1F98,
    L"inputSettings\\zh-Hant-HK-t-k0-windows-chinese-trad-quick\\enableQuickPredGuidanceString",
    L"Input\\Settings",
    L"enableQuickPredGuidanceString");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2020,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B20A8,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarOrientation");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B2130,
    L"spelling\\enableAutoCorrection",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803B21B8,
    L"spelling\\enableSpellchecking",
    &v7,
    &v10,
    v1,
    v2);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2240,
    L"touchkeyboard\\autoswitchAfterEmoji",
    L"Input\\Settings",
    L"AutoswitchAfterEmoji");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B22C8,
    L"touchkeyboard\\desktopNearCaretKeyboardEnabled",
    L"StigRegKey\\Typing\\DesktopNearCaretKeyboardEnabled",
    L"Enable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2350,
    L"touchkeyboard\\dictationEnabled",
    L"Input\\Settings",
    L"DictationEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B23D8,
    L"touchkeyboard\\dictationSupportedLanguages",
    L"Input\\Settings",
    L"DictationSupportedLanguages");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B2460,
    L"touchkeyboard\\enableAutoCap",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803B24E8,
    L"touchkeyboard\\enableAutoCorrection",
    &v7,
    &v10,
    v1,
    v2);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B2570,
    L"touchkeyboard\\enableDoubleTabSpace",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803B25F8,
    L"touchkeyboard\\enableInkingWithTouch",
    &v7,
    &v10,
    v1,
    v2);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B2680,
    L"touchkeyboard\\enableKeyAudioFeedback",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2708,
    L"touchkeyboard\\enableLinguisticDataCollection",
    L"Input\\TIPC",
    (const wchar_t *)L"Enabled");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B2790,
    L"touchkeyboard\\enablePrediction",
    &v1,
    &v4);
  v10 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter;
  v12 = &v10;
  v7 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v8 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader;
  v9 = &v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803B2818,
    L"touchkeyboard\\enableShiftLock",
    &v7,
    &v10,
    v1,
    v2);
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B28A0,
    L"touchkeyboard\\enableSpaceAfterCandidate",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2928,
    L"touchkeyboard\\fingerKBSize",
    L"Input\\Settings",
    L"FingerKBSize");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B29B0,
    L"touchkeyboard\\latinFontName",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2A38,
    L"touchkeyboard\\multilingualPrediction",
    L"Input\\Settings",
    L"MultilingualEnabled");
  v4 = &std::_Func_impl_no_alloc<void (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v5 = (__int64 (__fastcall *)())SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete;
  v6 = &v4;
  v1 = &std::_Func_impl_no_alloc<bool (*)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v2 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader;
  v3 = &v1;
  ((void (__fastcall *)(void *, const wchar_t *, void ***, void ***))WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry)(
    &unk_1803B2AC0,
    L"touchkeyboard\\passwordVisualFeedbackDisabledByGroupPolicy",
    &v1,
    &v4);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2B48,
    L"touchkeyboard\\htrVisualizerEnabled",
    L"Input\\Settings",
    L"HtrVisualizerEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2BD0,
    L"touchkeyboard\\htrTimeSlowdown",
    L"Input\\Settings",
    L"HtrTimeSlowdown");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2C58,
    L"touchkeyboard\\invocationPolicy",
    L"Input\\Settings",
    L"TouchKeyboardInvocationPolicy");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_1803B2CE0,
    L"touchkeyboard\\voiceTypingKeyEnabled",
    L"Input\\Settings",
    (const wchar_t *)L"IsVoiceTypingKeyEnabled");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_registryEntryTable__);
}
