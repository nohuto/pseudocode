/*
 * XREFs of ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackPropSheetPage::_OnNotify(LPWSTR *this, struct tagNMHDR *a2)
{
  unsigned int v2; // edi
  unsigned __int16 *v3; // rbx
  bool v4; // zf
  int v6; // eax
  __int64 v7; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  v3 = v10;
  v4 = a2->code == -202;
  hMem[0] = v10;
  if ( v4 )
  {
    goto LABEL_8;
  }
  if ( a2->code != -200 )
  {
    return v2;
  }
  v6 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                               + 32LL))(
         g_pActiveDesk,
         v10,
         260LL,
         0LL);
  if ( v6 < 0 )
  {
    return v2;
  }
  if ( v6 != 458986 )
  {
    goto LABEL_7;
  }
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
    CBackPropSheetPage::_SetNewWallpaper(this, v3);
LABEL_8:
    v2 = 1;
  }
LABEL_9:
  if ( v10 != v3 && v3 )
  {
    LocalFree(v3);
  }
  return v2;
}
