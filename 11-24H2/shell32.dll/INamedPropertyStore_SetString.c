/*
 * XREFs of INamedPropertyStore_SetString
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z
 *     ?AddUser@CPublishedItem@@UEAAJPEBG@Z
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 *     ?SetID@CPublishedItem@@UEAAJPEBG@Z
 *     ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall INamedPropertyStore_SetString(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 31;
  v3 = *a1;
  *((_QWORD *)&v5 + 1) = a3;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v3 + 32))(a1, a2, &v5);
}
