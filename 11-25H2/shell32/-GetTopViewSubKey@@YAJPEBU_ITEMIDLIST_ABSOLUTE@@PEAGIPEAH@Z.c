/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x180132668
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180132558 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802C8D24 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x180132828 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x18021469C (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetTopViewSubKey(const struct _ITEMIDLIST_ABSOLUTE *a1, char *a2, __int64 a3, int *a4)
{
  int v7; // ebx
  __int64 v8; // r9
  struct IBindCtx *v9; // rdx
  const struct _GUID *v10; // r8
  const struct _GUID *v11; // r9
  void *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+38h] [rbp-21h] BYREF
  void *v16; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+48h] [rbp-11h] BYREF
  int v18; // [rsp+50h] [rbp-9h] BYREF
  struct _GUID v19; // [rsp+58h] [rbp-1h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0;
  v19 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v19);
  v7 = SHStringFromGUIDW(&v19, a2, 260LL);
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    v7 = SHGetFolderTypeDescription(&v19, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v17, v8);
    if ( v7 >= 0 )
    {
      v18 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 104LL))(v17, &v18) >= 0 && v18 == 1 )
      {
        v16 = 0LL;
        if ( (int)SHBindToHandlerByIDList(a1, v9, v10, v11, &v16) >= 0 )
        {
          v12 = v16;
          *a4 = 1;
          memset(v20, 0, sizeof(v20));
          v7 = (*(__int64 (__fastcall **)(void *, _OWORD *))(*(_QWORD *)v12 + 24LL))(v12, v20);
          if ( v7 >= 0 )
          {
            v15 = 0LL;
            v7 = SHGetTopViewDescription(v20, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v15);
            if ( v7 >= 0 )
            {
              pv = 0LL;
              v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 104LL))(v15, &pv);
              if ( v7 >= 0 )
              {
                v7 = StringCchCopyW(a2, 260LL, (char *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)v7;
}
