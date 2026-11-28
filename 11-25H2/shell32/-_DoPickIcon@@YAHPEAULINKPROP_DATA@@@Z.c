/*
 * XREFs of ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180496000
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180496870 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18020F81C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     PickIconDlg @ 0x180243110 (PickIconDlg.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z @ 0x1802C5E00 (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x180496340 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180497A98 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _DoPickIcon(struct LINKPROP_DATA *a1)
{
  unsigned int v2; // r8d
  HICON IconW; // rax
  HWND v4; // rbx
  HWND Parent; // rax
  int piIconIndex; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  char v11[528]; // [rsp+310h] [rbp+210h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
    PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
      (__int64 *)&off_180659160,
      (__int64 *)&off_180659168,
      (__int64 *)&off_180659188);
  piIconIndex = 0;
  memset_0(&psfi, 0, sizeof(psfi));
  v9 = 0LL;
  hMem = 0LL;
  if ( *((_WORD *)a1 + 298) && *((int *)a1 + 10) >= 0 )
  {
    StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)a1 + 596);
    piIconIndex = *((_DWORD *)a1 + 10);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, WCHAR *, __int64, int *))(**((_QWORD **)a1 + 1) + 128LL))(
      *((_QWORD *)a1 + 1),
      psfi.szDisplayName,
      260LL,
      &piIconIndex);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1))(
           *((_QWORD *)a1 + 1),
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v9 + 32LL))(v9, 2684354567LL, &hMem) >= 0 )
      {
        StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)hMem + 268);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( psfi.szDisplayName[0] == 46 )
    {
      GetIconLocationFromExt(psfi.szDisplayName, v11, 260LL, &piIconIndex);
      StringCchCopyW((char *)psfi.szDisplayName, 260LL, v11);
    }
    else if ( !psfi.szDisplayName[0] )
    {
      piIconIndex = 0;
      if ( _GetPathAndArgs(a1, psfi.szDisplayName, v2, 0LL, 0) >= 0
        && (!*((_DWORD *)a1 + 8) || !PathIsExe(psfi.szDisplayName)) )
      {
        SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, 0x2B8u, 0x1000u);
        piIconIndex = psfi.iIcon;
      }
    }
  }
  if ( !PickIconDlg(*((HWND *)a1 + 2), psfi.szDisplayName, 0x104u, &piIconIndex) )
    return 0LL;
  IconW = ExtractIconW(g_hinst, psfi.szDisplayName, piIconIndex);
  _UpdateLinkIcon(a1, IconW);
  *((_DWORD *)a1 + 10) = piIconIndex;
  StringCchCopyW((char *)a1 + 596, 260LL, (char *)psfi.szDisplayName);
  v4 = (HWND)*((_QWORD *)a1 + 2);
  Parent = GetParent(v4);
  SendMessageW(Parent, 0x468u, (WPARAM)v4, 0LL);
  return 1LL;
}
