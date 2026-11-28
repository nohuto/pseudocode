/*
 * XREFs of ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804BE09C
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800F07A0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804BC9B0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BDAB0 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x1804BDB5C (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x1804BDC00 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x1804BDE38 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18012F5B8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x1804BD0C8 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1804BD420 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPropertyControlBase::_SetDesiredState(CPropertyControlBase *this, unsigned int a2, int a3)
{
  unsigned int v4; // ecx
  int v5; // ecx
  __int64 v6; // rcx
  int v7; // esi
  unsigned __int8 v8; // di
  HWND v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  void (__fastcall *v13)(CPropertyControlBase *, __int64, _QWORD, __int128 *); // rax
  HWND v14; // rax
  const WCHAR *v15; // rdx
  int v16; // [rsp+30h] [rbp-28h] BYREF
  __int128 v17; // [rsp+38h] [rbp-20h] BYREF

  v4 = a2 & 0xFFFFFFFB;
  if ( (*((_BYTE *)this + 144) & 2) == 0 )
    v4 = a2;
  v5 = *((_DWORD *)this + 50) & ~a3 | a3 & v4;
  *((_DWORD *)this + 50) = v5;
  v16 = v5;
  v6 = *((_QWORD *)this + 10);
  if ( v6 && *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 64LL))(v6, *((unsigned int *)this + 51), &v16);
  v7 = *((_DWORD *)this + 51);
  v8 = v16 ^ v7;
  if ( v16 != v7 )
  {
    v9 = (HWND)*((_QWORD *)this + 14);
    *((_DWORD *)this + 51) = v16;
    if ( v9 )
      InvalidateRect(v9, 0LL, 1);
    v10 = *((_QWORD *)this + 10);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
  }
  if ( ((*((_DWORD *)this + 52) & v7) != 0) != ((v16 & *((_DWORD *)this + 52)) != 0) )
  {
    v11 = *(_QWORD *)this;
    if ( (v16 & *((_DWORD *)this + 52)) != 0 )
    {
      v12 = *((_QWORD *)this + 14);
      v13 = *(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, __int128 *))(v11 + 176);
      v17 = 0LL;
      v13(this, v12, 0LL, &v17);
      v14 = (HWND)(*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, __int128 *))(*(_QWORD *)this + 48LL))(
                    this,
                    *((_QWORD *)this + 14),
                    &v17);
      *((_QWORD *)this + 15) = v14;
      if ( v14 )
      {
        CPropertyControlBase::SetAccName(this, v14);
        v15 = (const WCHAR *)*((_QWORD *)this + 22);
        if ( v15 )
          SetWindowTheme(*((HWND *)this + 14), v15, *((LPCWSTR *)this + 23));
        if ( *((HWND *)this + 14) == GetFocus() )
          SetFocus(*((HWND *)this + 15));
      }
    }
    else
    {
      (*(void (__fastcall **)(CPropertyControlBase *))(v11 + 56))(this);
      *((_QWORD *)this + 15) = 0LL;
    }
  }
  if ( ((unsigned __int8)v16 & v8 & 8) != 0 )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 7) + 24LL))((char *)this + 56, 1LL);
  if ( (v8 & 2) != 0 )
  {
    if ( (v16 & 2) != 0 )
      CPropertyControlBase::_EnableTooltip(this);
    else
      SafeDestroyWindow((HWND *)this + 16);
  }
}
