/*
 * XREFs of ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18055AA5C
 * Callers:
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18055B220 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18055B710 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@CISFMenuCallback@@UEAAKXZ @ 0x1805760B0 (-Release@CISFMenuCallback@@UEAAKXZ.c)
 *     ?SetSite@CISFMenuCallback@@UEAAJPEAUIUnknown@@@Z @ 0x1805760F0 (-SetSite@CISFMenuCallback@@UEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::_DropdownItem(CISFBand *this, const ITEMIDLIST *a2, unsigned int a3)
{
  const ITEMIDLIST *v5; // rcx
  unsigned int v7; // r14d
  ITEMIDLIST *v8; // rsi
  __int64 v9; // rcx
  HWND v10; // rcx
  char *v11; // rax
  char *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-18h] BYREF

  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( *((_QWORD *)this + 40) )
    {
      v8 = ILCombine(v5, a2);
      if ( v8 )
      {
        v9 = *((_QWORD *)this + 40);
        v17 = 0LL;
        if ( (*(int (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 40LL))(
               v9,
               a2,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v17) >= 0 )
        {
          v10 = (HWND)*((_QWORD *)this + 43);
          *(_OWORD *)lParam = 0LL;
          SendMessageW(v10, 0x433u, a3, (LPARAM)lParam);
          MapWindowPoints(*((HWND *)this + 43), 0LL, (LPPOINT)lParam, 2u);
          ppv = 0LL;
          if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, &ppv) >= 0 )
          {
            v11 = (char *)operator new(0x38uLL);
            v18 = (unsigned __int64)v11;
            v12 = v11;
            if ( v11 )
            {
              CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v11 + 8));
              *((_QWORD *)v12 + 4) = 0LL;
              *((_QWORD *)v12 + 6) = 0LL;
              *v13 = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
              *(_QWORD *)v12 = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
              *((_DWORD *)v12 + 6) = 1;
              (*(void (__fastcall **)(LPVOID, char *, _QWORD, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v12,
                0LL,
                0LL,
                268500996);
              CISFMenuCallback::SetSite((CISFMenuCallback *)(v12 + 8), *((struct IUnknown **)this + 1));
            }
            else
            {
              v12 = 0LL;
              (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                0LL,
                268435460);
            }
            if ( (*(int (__fastcall **)(LPVOID, __int64, ITEMIDLIST *, _QWORD, int))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   v17,
                   v8,
                   0LL,
                   268435464) >= 0 )
            {
              v14 = *((_QWORD *)this + 43);
              v18 = __PAIR64__(lParam[1], lParam[0]);
              v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64 *, LPARAM *, unsigned int))(*(_QWORD *)ppv + 104LL))(
                     ppv,
                     v14,
                     &v18,
                     lParam,
                     0x80000000);
            }
            if ( v12 )
              CISFMenuCallback::Release((CISFMenuCallback *)v12);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ILFree(v8);
      }
    }
  }
  return v7;
}
