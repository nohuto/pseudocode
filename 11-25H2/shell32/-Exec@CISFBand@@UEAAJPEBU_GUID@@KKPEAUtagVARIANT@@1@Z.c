/*
 * XREFs of ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180568950
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18056C7F0 (-Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x1800BD460 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18056B694 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18056B740 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18056BDE0 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x18056BF0C (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180585CAC (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::Exec(
        CISFBand *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // r8d
  __int64 v8; // r9
  const GUID *v9; // r10
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  __int64 result; // rax
  void (__fastcall ***v15)(_QWORD, GUID *, struct IMenuPopup **); // rcx
  struct IMenuPopup *v16; // rdx
  __int64 v17; // rcx
  int v18; // r8d
  const GUID *v19; // r10
  int v20; // r8d
  __int64 v21; // r9
  int v22; // r8d
  int v23; // r8d
  HWND v24; // rcx
  struct IMenuPopup *v25; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147746048LL;
  if ( !IsEqualGUID(&CLSID_ISFBand, a2) )
  {
    if ( IsEqualGUID(&CGID_ShellDocView, v9) )
    {
      if ( v18 == 47 )
        return 0LL;
    }
    else
    {
      if ( !IsEqualGUID(&IID_IDeskBand, v19) )
        return 2147746052LL;
      v22 = v20 - 4;
      if ( !v22 )
      {
        *((_DWORD *)this + 118) |= 0x1000u;
        return 0LL;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        *((_DWORD *)this + 118) &= ~0x1000u;
        CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 64));
        return 0LL;
      }
      if ( v23 == 1 )
      {
        if ( v21 )
        {
          if ( *(_WORD *)v21 == 8 )
          {
            v24 = (HWND)*((_QWORD *)this + 38);
            if ( v24 )
            {
              SendMessageW(v24, 0x200Bu, 0LL, *(_QWORD *)(v21 + 8));
              CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 40));
            }
          }
        }
        return 0LL;
      }
    }
    return 2147746048LL;
  }
  v10 = v7 - 1;
  if ( !v10 )
  {
    if ( a6 )
    {
      a6->vt = 3;
      a6->lVal = *((_DWORD *)this + 125);
    }
    if ( v8 && *(_WORD *)v8 == 3 )
      *((_DWORD *)this + 125) = *(_DWORD *)(v8 + 8);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
        return CISFBand::_IStreamFromOrderList((CISFBand *)((char *)this - 40), a6);
      if ( v13 == 1 )
        return CISFBand::_OrderListFromIStream((CISFBand *)((char *)this - 40), (struct tagVARIANT *)v8);
      return 2147746048LL;
    }
    if ( v8 && *(_WORD *)v8 == 13 )
    {
      v15 = *(void (__fastcall ****)(_QWORD, GUID *, struct IMenuPopup **))(v8 + 8);
      v16 = 0LL;
      v25 = 0LL;
      if ( v15 )
      {
        (**v15)(v15, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, &v25);
        v16 = v25;
      }
      CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 40), v16);
      SafeRelease<IViewSettings>((__int64 *)&v25);
    }
    if ( a6 )
    {
      a6->vt = 13;
      a6->llVal = *((_QWORD *)this + 57);
      v17 = *((_QWORD *)this + 57);
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    }
    return 0LL;
  }
  result = 2147942487LL;
  if ( v8 && *(_WORD *)v8 == 0x4000 )
    return CISFBand::_IsPidlVisible((CISFBand *)((char *)this - 40), *(const struct _ITEMID_CHILD **)(v8 + 8));
  return result;
}
