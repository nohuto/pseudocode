/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1800B3730
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B34C0 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3590 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x180468BC0 (-GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_MapSubItemToKey(CListViewHost *this, int a2, struct _tagpropertykey *a3)
{
  WPARAM v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // r14d
  __int64 result; // rax
  int v9; // ebx
  HWND v10; // rax
  HWND v11; // rsi
  _DWORD v12[4]; // [rsp+30h] [rbp-98h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v14; // [rsp+50h] [rbp-78h]
  __int128 v15; // [rsp+60h] [rbp-68h]
  __int128 v16; // [rsp+70h] [rbp-58h]
  __int64 v17; // [rsp+80h] [rbp-48h]

  v4 = a2;
  v5 = *((_QWORD *)this + 114);
  v6 = 0;
  v12[0] = 0;
  result = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 232LL))(v5, v12);
  if ( (int)result >= 0 )
  {
    if ( v12[0] != 4 )
    {
      v9 = -1;
      v6 = 1;
      v10 = (HWND)SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
      v11 = v10;
      if ( v10 && (int)v4 < (int)SendMessageW(v10, 0x1200u, 0LL, 0LL) )
      {
        *(_OWORD *)lParam = 0LL;
        LODWORD(lParam[0]) = 128;
        v17 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        if ( SendMessageW(v11, 0x120Bu, v4, (LPARAM)lParam) )
          v9 = HIDWORD(v15);
      }
      LODWORD(v4) = v9;
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 131)
                                                                                       + 208LL))(
             *((_QWORD *)this + 131),
             v6,
             (unsigned int)v4,
             a3);
  }
  return result;
}
