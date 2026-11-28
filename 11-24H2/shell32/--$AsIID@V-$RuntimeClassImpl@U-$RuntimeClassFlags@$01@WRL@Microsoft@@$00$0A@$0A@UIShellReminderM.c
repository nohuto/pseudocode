/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801B4230
 * Callers:
 *     CPostBootReminder_CreateInstance @ 0x1801D8820 (CPostBootReminder_CreateInstance.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180403FC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellRem.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180108388 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v4; // ebx
  const GUID *v5; // rcx
  __int64 v6; // r10
  __int64 v7; // r10

  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return 0LL;
  }
  if ( *(_DWORD *)a2 == -1769022575
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_968edb91_8a70_4930_8332_5f15838a64f9.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_968edb91_8a70_4930_8332_5f15838a64f9.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_968edb91_8a70_4930_8332_5f15838a64f9.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_8e282aae_ace9_4821_83ad_849c1d08939d) )
    {
      if ( InlineIsEqualGUID(v5, &GUID_7307055c_b24a_486b_9f25_163e597a28a9) )
      {
        *a3 = v7 + 8;
        v4 = 0;
      }
      else
      {
        v4 = -2147467262;
      }
      if ( v4 < 0 )
        return (unsigned int)v4;
      goto LABEL_18;
    }
    *a3 = v6;
  }
  v4 = 0;
LABEL_18:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v4;
}
