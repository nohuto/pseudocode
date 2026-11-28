/*
 * XREFs of ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x18019578C
 * Callers:
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803698E0 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18036A510 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 * Callees:
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18005C954 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801959D0 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CProperTreeHost::GetPinnedSection(CProperTreeHost *a1, __int64 a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  bool v6; // r14
  int v7; // esi
  int v8; // edi
  bool IsPinnedToQuickAccess; // al
  __int64 *v10; // rcx
  __int64 v11; // rax
  struct IShellItem *v12; // r15
  struct IShellItem *v13; // rcx
  struct IShellItem *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-18h] BYREF

  if ( (int)CProperTreeHost::EnsureNeededFolders(a1) < 0 )
    goto LABEL_22;
  v15 = 0LL;
  v4 = (__int64 *)*((_QWORD *)a1 + 52);
  v5 = *v4;
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, struct IShellItem **))(v5 + 144))(
         v4,
         *((_QWORD *)a1 + 66),
         5LL,
         &v15) < 0 )
    goto LABEL_21;
  v6 = 1;
  v7 = 0x7FFFFFFF;
  v8 = 0;
  while ( v6 )
  {
    IsPinnedToQuickAccess = IShellItem_IsPinnedToQuickAccess(v15);
    if ( v7 == 0x7FFFFFFF )
    {
      if ( IsPinnedToQuickAccess )
        v7 = v8;
    }
    else if ( !IsPinnedToQuickAccess )
    {
      goto LABEL_17;
    }
    v16 = 0LL;
    v10 = (__int64 *)*((_QWORD *)a1 + 52);
    v11 = *v10;
    v16 = 0LL;
    v6 = (*(int (__fastcall **)(__int64 *, struct IShellItem *, _QWORD, struct IShellItem **))(v11 + 144))(
           v10,
           v15,
           0LL,
           &v16) >= 0;
    v12 = v15;
    v13 = v16;
    v15 = v16;
    if ( v16 )
    {
      ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->AddRef)(v16);
      v13 = v16;
    }
    if ( v12 )
    {
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
      v13 = v16;
    }
    ++v8;
    if ( v13 )
      ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  v8 = 0x7FFFFFFF;
  if ( v7 == 0x7FFFFFFF )
    goto LABEL_21;
LABEL_17:
  if ( v8 == 0x7FFFFFFF )
  {
LABEL_21:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
LABEL_22:
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = v8;
  *(_BYTE *)(a2 + 8) = 1;
  if ( v15 )
    ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
  return a2;
}
