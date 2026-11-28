/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180190034
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180133160 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1800198E0 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1801901B0 (LegacyEnumSpecialTasksByType.c)
 *     EnumCommonTasks @ 0x180229C80 (EnumCommonTasks.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804C3C24 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int128 *v7; // rax
  int v8; // ecx
  int v9; // edx
  GUID **v10; // r9
  GUID *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbp
  __int128 v16; // [rsp+20h] [rbp-48h]
  _BYTE v17[16]; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 24) )
    CFSFolderViewCB::OnGetFolderType(this, a2, 0LL);
  v5 = *((_QWORD *)this + 11);
  v18 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v18);
  if ( v6 >= 0 )
  {
    if ( v18 )
    {
      return (unsigned int)EnumCDBurnTasks(*((HWND *)this + 8), *((struct IUnknown **)this + 6), a3);
    }
    else
    {
      v7 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 11) + 168LL))(
                         *((_QWORD *)this + 11),
                         v17);
      v8 = -1;
      v9 = 0;
      v10 = &off_180623920;
      v16 = *v7;
      while ( v9 < 6 )
      {
        v11 = *v10;
        v12 = *(_QWORD *)&(*v10)->Data1 - v16;
        if ( !v12 )
          v12 = *(_QWORD *)v11->Data4 - *((_QWORD *)&v16 + 1);
        if ( !v12 )
          goto LABEL_18;
        v13 = *(_QWORD *)&v11->Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
        if ( *(_QWORD *)&v11->Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          v13 = *(_QWORD *)v11->Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
        if ( !v13 )
          v8 = v9;
        ++v9;
        v10 += 2;
      }
      if ( v8 == -1 )
        return (unsigned int)-2147024809;
      v9 = v8;
LABEL_18:
      v14 = 2LL * v9;
      v6 = LegacyEnumSpecialTasksByType(*((unsigned int *)&(&off_180623920)[2 * v9] + 2), a3);
      if ( v6 >= 0 )
      {
        v6 = EnumCommonTasks(*((struct IUnknown **)this + 6), (void **)a3 + 1);
        if ( v6 < 0 )
          SafeRelease<IViewSettings>((__int64 *)a3);
      }
      *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_180623920)[v14] + 3);
    }
  }
  return (unsigned int)v6;
}
