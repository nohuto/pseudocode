/*
 * XREFs of ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1800A57D8
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1800A5588 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1802AD9F4 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall IsApp(struct IShellItem *a1)
{
  __int64 v1; // rax
  char v2; // bl
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v5) < 0
    || (int)IUnknown_GetClassID(v5, &v6) < 0 )
  {
    goto LABEL_7;
  }
  v1 = v6 - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
  if ( (_QWORD)v6 == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
    v1 = *((_QWORD *)&v6 + 1) - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
  if ( v1 )
LABEL_7:
    v2 = 0;
  else
    v2 = 1;
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
