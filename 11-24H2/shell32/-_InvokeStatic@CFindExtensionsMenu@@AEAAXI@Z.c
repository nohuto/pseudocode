/*
 * XREFs of ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x180306B64
 * Callers:
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180306380 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFindExtensionsMenu::_InvokeStatic(CFindExtensionsMenu *this, int a2)
{
  struct _DSA *v2; // rcx
  _BYTE *v3; // rbx
  unsigned __int16 *ItemPtr; // rsi
  HMENU PopupMenu; // rdi
  __int64 v6; // [rsp+40h] [rbp-29h] BYREF
  __int128 v7; // [rsp+48h] [rbp-21h] BYREF
  __int128 v8; // [rsp+58h] [rbp-11h]
  __int128 v9; // [rsp+68h] [rbp-1h]
  __int64 v10; // [rsp+78h] [rbp+Fh]
  _BYTE v11[40]; // [rsp+80h] [rbp+17h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v3 = 0LL;
  if ( v2 )
  {
    ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(v2, a2);
    if ( ItemPtr )
    {
      v6 = 0LL;
      if ( (int)SHExtCoCreateInstance(ItemPtr, 0LL, 1025LL, 2LL, &GUID_000214e4_0000_0000_c000_000000000046, &v6) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v10 = 0LL;
          v7 = 0LL;
          v8 = 0LL;
          v9 = 0LL;
          (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v6 + 24LL))(
            v6,
            PopupMenu,
            0LL,
            1LL,
            0x7FFF,
            0);
          *(_QWORD *)&v8 = ItemPtr[8];
          LODWORD(v7) = 56;
          if ( !IsEqualGUID((const GUID *)(ItemPtr + 10), &GUID_NULL) )
          {
            SHStringFromGUIDA(ItemPtr + 10, v11, 39LL);
            v3 = v11;
          }
          *((_QWORD *)&v8 + 1) = v3;
          DWORD2(v9) = 1;
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 32LL))(v6, &v7);
          DestroyMenu(PopupMenu);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
}
