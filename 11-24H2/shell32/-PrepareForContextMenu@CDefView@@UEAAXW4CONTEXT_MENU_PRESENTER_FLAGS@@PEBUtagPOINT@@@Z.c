/*
 * XREFs of ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x1802E60F0
 * Callers:
 *     <none>
 * Callees:
 *     ?start@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18008674C (-start@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AU.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180087000 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x180087030 (-Release@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180225338 (--0-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __fastcall CDefView::PrepareForContextMenu(__int64 a1, DWORD a2, POINT *a3)
{
  __int64 v6; // rax
  volatile signed __int32 *v7; // rcx
  bool v8; // zf
  DWORD result; // eax
  __int64 v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v13[7]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v14; // [rsp+80h] [rbp-38h]
  tagRECT Rect; // [rsp+88h] [rbp-30h] BYREF

  pv = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::start(
    (__int64 *)&pv,
    (__int64)v12);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
    v13,
    (__int64 *)&pv);
  if ( pv )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release((volatile signed __int32 *)pv);
  v6 = v14;
  v7 = *(volatile signed __int32 **)(a1 + 1120);
  *(_QWORD *)(a1 + 1120) = v14;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 304));
  if ( v7 )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(v7);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((__int64)v13);
  LODWORD(pv) = a2;
  BYTE4(pv) = 1;
  v8 = (*(_BYTE *)(a1 + 432) & 0xC0) == 0;
  result = a2;
  *(_QWORD *)(a1 + 676) = pv;
  Rect = 0LL;
  if ( v8 )
  {
    result = SHRestricted(REST_NOVIEWCONTEXTMENU);
    if ( !result
      && ((*(_DWORD *)(a1 + 432) & 0x10000000) == 0 || (result = SHRestricted(REST_NODESKTOP)) == 0)
      && ((a2 & 0xE) == 0
       || (result = GetWindowRect(*(HWND *)(a1 + 272), &Rect)) != 0 && (result = PtInRect(&Rect, *a3)) != 0) )
    {
      v10 = *(_QWORD *)(a1 + 840);
      if ( v10 )
      {
        if ( (a2 & 0xE) != 0 )
        {
          *(_DWORD *)(a1 + 432) |= 0x100u;
          result = (*(__int64 (__fastcall **)(__int64, _QWORD, POINT *, __int64, __int64))(*(_QWORD *)v10 + 112LL))(
                     v10,
                     0LL,
                     a3,
                     2LL,
                     a1 + 320);
        }
      }
      *(_DWORD *)(a1 + 432) |= 0x80u;
    }
  }
  return result;
}
