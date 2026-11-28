/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020970
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180598AD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180598AD0.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180020F40 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::QueryInterface(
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
    v4 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
    goto LABEL_15;
  }
  if ( *a2 == 31558928
    && a2[1] == *(_DWORD *)&GUID_01e18d10_4d8b_11d2_855d_006008059367.Data2
    && a2[2] == *(_DWORD *)GUID_01e18d10_4d8b_11d2_855d_006008059367.Data4
    && a2[3] == *(_DWORD *)&GUID_01e18d10_4d8b_11d2_855d_006008059367.Data4[4]
    || (a1 = (Microsoft::WRL::Details *)((char *)a1 + 8), *a2 == 986646367)
    && a2[1] == *(_DWORD *)&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8.Data2
    && a2[2] == *(_DWORD *)GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8.Data4
    && a2[3] == *(_DWORD *)&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8.Data4[4] )
  {
    *a3 = a1;
    v4 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
    if ( (char *)v4 != (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
LABEL_15:
      v4();
      return v3;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      a1,
      (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
