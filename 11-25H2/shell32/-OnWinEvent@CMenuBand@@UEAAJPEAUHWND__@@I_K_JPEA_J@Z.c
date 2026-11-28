/*
 * XREFs of ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BDAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800BAA2C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800BD2C8 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800BD3F0 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800BD810 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800BDE60 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x180168C00 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x1801B8EA0 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::OnWinEvent(
        CMenuBand *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // rsi
  unsigned int v7; // edi
  int v10; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  CMenuBandMetrics *v20; // rax
  CMenuBandMetrics *v21; // rdi
  struct CMenuBandMetrics **v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  CMenuToolbarBase *v25; // rcx
  CMenuToolbarBase *v26; // rcx
  HWND v27; // rcx
  struct CMenuBandMetrics *v28; // rdx
  int v29; // ecx
  CQuickLinks *v30; // [rsp+50h] [rbp-39h]
  __int64 v31; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-29h] BYREF
  tagRECT rc2; // [rsp+68h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-11h] BYREF

  ++*((_DWORD *)this - 14);
  v6 = a6;
  v7 = 0;
  v30 = (CMenuBand *)((char *)this - 120);
  v10 = 0;
  switch ( a3 )
  {
    case 0x15u:
      goto LABEL_34;
    case 0x1Au:
      if ( a5 && (SHIsExplorerIniChange(a4, a5) & 0x3D0) == 0 && ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v10 = 0;
        break;
      }
LABEL_34:
      v10 = 1;
      break;
    case 0x7Eu:
      goto LABEL_34;
  }
  if ( (*((_BYTE *)this + 216) & 1) != 0 && v10 && (v16 = *((_QWORD *)this + 19)) != 0 && !*(_DWORD *)(v16 + 76) )
  {
    *(_DWORD *)(v16 + 76) = 1;
    v17 = *((_QWORD *)this + 12);
    if ( v17 && *(_QWORD *)(v17 + 16) )
    {
      v20 = (CMenuBandMetrics *)operator new(0x78uLL);
      v32 = (unsigned __int64)v20;
      v21 = v20;
      if ( v20 )
      {
        *((_DWORD *)v20 + 29) = 1;
        *(_QWORD *)v20 = &CMenuBandMetrics::`vftable';
        v22 = (struct CMenuBandMetrics **)((char *)this + 160);
        SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 20);
        v23 = *((_QWORD *)this + 12);
        *((_QWORD *)this + 20) = v21;
        CMenuBandMetrics::Init(v21, *(HWND *)(v23 + 16));
        v24 = *((_QWORD *)this + 20);
        LODWORD(v32) = *(_DWORD *)(v24 + 88);
        LODWORD(v31) = *(_DWORD *)(v24 + 96);
        if ( !(unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x38u, (__int64)&v32, (__int64)&v31) )
        {
          v28 = *v22;
          v29 = v31;
          *((_DWORD *)v28 + 22) = v32;
          *((_DWORD *)v28 + 24) = v29;
        }
        v25 = (CMenuToolbarBase *)*((_QWORD *)this + 10);
        if ( v25 )
          CMenuToolbarBase::SetMenuBandMetrics(v25, *v22);
        v26 = (CMenuToolbarBase *)*((_QWORD *)this + 11);
        if ( v26 )
          CMenuToolbarBase::SetMenuBandMetrics(v26, *v22);
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x10u, a4, a5);
        v27 = (HWND)*((_QWORD *)this + 7);
        *((_DWORD *)this + 54) |= 0x80000u;
        Rect = 0LL;
        rc2 = 0LL;
        GetClientRect(v27, &Rect);
        CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 120));
        GetClientRect(*((HWND *)this + 7), &rc2);
        if ( EqualRect(&Rect, &rc2) && (*((_DWORD *)this + 54) & 0x10000) != 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 168LL))(*((_QWORD *)this + 12));
        v6 = a6;
      }
      v7 = 0;
    }
    v18 = *((_QWORD *)this + 10);
    if ( v18 )
      v7 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v18 + 24LL))(
             v18,
             a2,
             a3,
             a4,
             a5,
             v6);
    v19 = *((_QWORD *)this + 11);
    if ( v19 )
      v7 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v19 + 24LL))(
             v19,
             a2,
             a3,
             a4,
             a5,
             v6);
    --*(_DWORD *)(*((_QWORD *)this + 19) + 76LL);
  }
  else
  {
    v13 = *((_QWORD *)this + 10);
    if ( v13 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v13 + 32LL))(v13, a2) )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 10)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             a5,
             a6);
    v14 = *((_QWORD *)this + 11);
    if ( v14 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v14 + 32LL))(v14, a2) )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 11)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  CQuickLinks::Release(v30);
  return v7;
}
