/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800A066C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8130 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFullScre.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>>(
        Microsoft::WRL::Details *a1,
        _DWORD *a2,
        Microsoft::WRL::Details **a3)
{
  unsigned int v3; // ebx
  void (*v5)(void); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( *a2 == -24019057
      && a2[1] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data2
      && a2[2] == *(_DWORD *)GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4
      && a2[3] == *(_DWORD *)&GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07.Data4[4]
      || (a1 = (Microsoft::WRL::Details *)((char *)a1 + 8), *a2 == 127375515)
      && a2[1] == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data2
      && a2[2] == *(_DWORD *)GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4
      && a2[3] == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4[4] )
    {
      *a3 = a1;
      v5 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          a1,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      else
        v5();
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v3;
  }
}
