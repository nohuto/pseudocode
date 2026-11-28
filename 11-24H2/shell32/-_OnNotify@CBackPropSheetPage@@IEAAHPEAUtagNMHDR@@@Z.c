/*
 * XREFs of ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1805090E4
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050801C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18050973C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::_OnNotify(CBackPropSheetPage *this, struct tagNMHDR *a2)
{
  unsigned int v2; // edi
  unsigned __int16 *v3; // rbx
  bool v4; // zf
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  v3 = v11;
  v4 = a2->code == -202;
  hMem[0] = v11;
  if ( v4 )
    goto LABEL_8;
  if ( a2->code != -200 )
    return v2;
  v6 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                               + 32LL))(
         g_pActiveDesk,
         v11,
         260LL,
         0LL);
  if ( v6 < 0 )
    return v2;
  if ( v6 != 458986 )
    goto LABEL_7;
  if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, 0x824uLL, hMem) < 0 )
  {
    v3 = (unsigned __int16 *)hMem[0];
    goto LABEL_9;
  }
  v3 = (unsigned __int16 *)hMem[0];
  if ( !(*(unsigned int (__fastcall **)(struct IActiveDesktop *, HLOCAL, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                         + 32LL))(
          g_pActiveDesk,
          hMem[0],
          2084LL,
          0LL) )
  {
LABEL_7:
    CBackPropSheetPage::_SetNewWallpaper(this, v3, v8);
LABEL_8:
    v2 = 1;
  }
LABEL_9:
  if ( v11 != v3 && v3 )
    LocalFree(v3);
  return v2;
}
