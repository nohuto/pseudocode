/*
 * XREFs of ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x18051A1A8
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18051B96C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryPropHandler::_FillTemplateComboBox(HWND *this)
{
  HWND DlgItem; // rax
  int v3; // ebx
  HWND v4; // rdi
  HWND v5; // rcx
  int v6; // r10d
  GUID **v7; // r9
  unsigned int v8; // r8d
  int v9; // r8d
  __int64 v10; // r9
  unsigned int v11; // esi
  __int64 v12; // r12
  __int64 v13; // rbp
  UINT *v14; // r15
  int v15; // eax
  int v16; // r14d
  __int128 v17; // [rsp+20h] [rbp-118h] BYREF
  WCHAR Buffer[104]; // [rsp+30h] [rbp-108h] BYREF

  DlgItem = GetDlgItem(this[53], 34668);
  v3 = 0;
  v4 = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0xBu, 0LL, 0LL);
    SendMessageW(v4, 0x14Bu, 0LL, 0LL);
    v5 = this[40];
    v17 = 0LL;
    (*(void (__fastcall **)(HWND, __int128 *))(*(_QWORD *)v5 + 104LL))(v5, &v17);
    v6 = 0;
    v7 = &off_1807420B8;
    v8 = 0;
    while ( v8 < 5 )
    {
      if ( _(*v7, &v17) )
      {
        v6 = v9;
        break;
      }
      v8 = v9 + 1;
      v7 = (GUID **)(v10 + 16);
    }
    v11 = 0;
    v12 = v6;
    v13 = 0LL;
    v14 = (UINT *)&unk_1807420B0;
    do
    {
      LoadStringW(g_hinst, *v14, Buffer, 100);
      v15 = SendMessageW(v4, 0x143u, 0LL, (LPARAM)Buffer);
      v16 = v15;
      if ( v15 != -1 )
      {
        SendMessageW(v4, 0x151u, v15, (int)v11);
        if ( v13 != v12 )
          v16 = v3;
        v3 = v16;
      }
      ++v11;
      ++v13;
      v14 += 4;
    }
    while ( v11 < 5 );
    SendMessageW(v4, 0x14Eu, v3, 0LL);
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
    InvalidateRect(v4, 0LL, 1);
  }
}
