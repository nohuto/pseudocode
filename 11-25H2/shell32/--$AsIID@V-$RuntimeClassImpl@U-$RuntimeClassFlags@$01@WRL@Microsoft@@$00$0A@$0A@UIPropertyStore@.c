/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18013D4FC
 * Callers:
 *     CSyncStatusHandler_CreateInstance @ 0x18013D410 (CSyncStatusHandler_CreateInstance.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D96E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProperty.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180020F40 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>>(
        Microsoft::WRL::Details *a1,
        _DWORD *a2,
        Microsoft::WRL::Details **a3)
{
  unsigned int v3; // ebx
  void (*v4)(void); // rax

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
    if ( *a2 == -2006085909
      && a2[1] == *(_DWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data2
      && a2[2] == *(_DWORD *)GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4
      && a2[3] == *(_DWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4[4]
      || (a1 = (Microsoft::WRL::Details *)((char *)a1 + 8), *a2 == 2138291775)
      && a2[1] == *(_DWORD *)&GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data2
      && a2[2] == *(_DWORD *)GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data4
      && a2[3] == *(_DWORD *)&GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841.Data4[4] )
    {
      *a3 = a1;
      v4 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          a1,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      else
        v4();
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v3;
  }
}
