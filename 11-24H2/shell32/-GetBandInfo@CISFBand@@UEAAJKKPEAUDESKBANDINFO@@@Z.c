/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1805585E0
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18055C340 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x180558B74 (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x18055AF6C (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18055BCEC (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x180575BDC (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v4; // ebp
  int v6; // edx
  __int64 v9; // rax
  HWND v10; // rcx
  int v11; // ebx
  int v12; // ebp
  int v13; // r14d
  LONG v14; // r15d
  int v15; // ecx
  LONG v16; // r14d
  int SystemMetrics; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rt2
  int v21; // ebx
  struct IDeskBand **v22; // r8
  int v23; // eax
  int v24; // eax
  int v25; // ebx
  unsigned __int16 *v27; // [rsp+20h] [rbp-68h]
  int v28; // [rsp+28h] [rbp-60h]
  unsigned int v29; // [rsp+30h] [rbp-58h] BYREF

  *((_DWORD *)this + 19) = a2;
  v4 = a3 & 3;
  v6 = *((_DWORD *)this + 124);
  if ( (v6 & 2) == 0 )
  {
    v6 |= 2u;
    *((_DWORD *)this + 114) = *((_DWORD *)this + 114) & 0xE7FFFFFF | (((v4 != 0) + 1) << 27);
    *((_DWORD *)this + 124) = v6;
  }
  if ( (v6 & 4) == 0 )
  {
    v9 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 124) = v6 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(v9 + 328))(
      (char *)this + 88,
      (*((_DWORD *)this + 114) >> 27) & 3,
      0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *((_DWORD *)this + 114) & 1);
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 16), v4);
  v10 = (HWND)*((_QWORD *)this + 41);
  if ( v10 )
    v11 = SendMessageW(v10, 0x43Au, 0LL, 0LL);
  else
    v11 = 1048592;
  a4->dwModeFlags = 136;
  if ( (*((_BYTE *)this + 496) & 8) != 0 )
    a4->dwModeFlags = 168;
  a4->ptMinSize.x = 0;
  a4->ptMaxSize.y = 32000;
  a4->ptIntegral.y = 1;
  a4->ptIntegral.x = 1;
  if ( *((char *)this + 496) >= 0 )
    *((_DWORD *)this + 127) = CISFBand::_GetIdealSize((CISFBand *)((char *)this - 16), (struct tagSIZE *)&a4->ptActual);
  v12 = (unsigned __int16)v11;
  if ( (*((_DWORD *)this + 114) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 124) & 0x200) != 0 )
    {
      v13 = 88;
      if ( (unsigned __int16)v11 < 0x58u )
        v13 = (unsigned __int16)v11;
      v14 = v13;
    }
    else
    {
      v14 = 16;
      if ( HIWORD(v11) > 0x10u )
        v14 = HIWORD(v11);
    }
    v15 = 20;
    v12 = HIWORD(v11);
    v16 = HIWORD(v11);
  }
  else
  {
    v16 = 88;
    v15 = 2;
    v14 = HIWORD(v11);
    if ( (unsigned __int16)v11 < 0x58u )
      v16 = (unsigned __int16)v11;
  }
  SystemMetrics = GetSystemMetrics(v15);
  a4->ptMinSize.x = 0;
  a4->ptMinSize.y = v14;
  v29 = 2;
  LODWORD(v18) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v18 = (unsigned int)v18;
  v20 = __SPAIR64__(v18, SystemMetrics) % 4;
  v19 = __SPAIR64__(v18, SystemMetrics) / 4;
  LODWORD(v18) = v20;
  v21 = v19;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v18)
    && !*((_DWORD *)this + 125) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v22, &v29, v27, v28);
  if ( (v29 & 2) != 0 )
  {
    a4->ptMinSize.x = v16;
    if ( *((_QWORD *)this + 40) )
      a4->ptMinSize.x = v16 + 2 * v21;
    v23 = SendMessageW(*((HWND *)this + 41), 0x418u, 0LL, 0LL);
    if ( v23 <= 1 )
    {
      v24 = v12 * v23;
      if ( v24 < a4->ptMinSize.x )
        a4->ptMinSize.x = v24;
    }
  }
  v25 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 56LL))(
          (char *)this - 16,
          a4->wszTitle,
          256LL);
  if ( v25 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 41), a4->wszTitle);
  return (unsigned int)v25;
}
