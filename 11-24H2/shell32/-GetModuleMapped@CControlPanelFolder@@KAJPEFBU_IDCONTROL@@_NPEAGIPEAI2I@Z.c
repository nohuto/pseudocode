/*
 * XREFs of ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1803A97E8
 * Callers:
 *     ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803A8F50 (-GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803A95DC (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803A9CE0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803A978C (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803AC538 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetModuleMapped(
        const struct _IDCONTROL *a1,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  int Module; // ebx
  const WCHAR *v10; // r8
  int v11; // r12d
  wchar_t **i; // rsi
  const WCHAR *v13; // rdi
  __int64 v14; // r10
  __int64 v15; // r11
  bool v16; // sf
  LPWSTR pszMore; // [rsp+28h] [rbp-480h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszPathOut[264]; // [rsp+250h] [rbp-258h] BYREF

  Module = CControlPanelFolder::GetModule(a1, a3);
  if ( Module < 0 )
    return (unsigned int)Module;
  Module = 1;
  pszMore = PathFindFileNameW(a3);
  v10 = pszMore;
  if ( *((int *)a1 + 1) > 0 || !pszMore )
  {
    v13 = pszMore;
    goto LABEL_19;
  }
  v11 = 0;
  for ( i = &off_18063EFE0; ; i += 5 )
  {
    if ( (unsigned __int64)v11 >= 0x11 )
    {
      v13 = pszMore;
      goto LABEL_19;
    }
    if ( *((_DWORD *)a1 + 1) == *((_DWORD *)i + 2) )
      break;
LABEL_9:
    ++v11;
  }
  if ( lstrcmpiW(v10, *i) )
  {
    v10 = pszMore;
    goto LABEL_9;
  }
  if ( a5 )
    *a5 = *((_DWORD *)&off_18063EFE0 + 10 * v11 + 6);
  v13 = pszMore;
  Module = StringCchCopyW((char *)pszMore, 260 - (unsigned int)(pszMore - a3), (char *)(&off_18063EFE0)[5 * v11 + 1]);
  if ( Module >= 0 && a6 )
    Module = StringCchCopyW((char *)a6, a7, *(char **)(v15 + 8 * v14 + 32));
  v16 = Module < 0;
  if ( Module )
  {
LABEL_19:
    if ( a5 )
      *a5 = *((_DWORD *)a1 + 1);
    if ( a6 )
      *a6 = 0;
    v16 = Module < 0;
  }
  if ( !v16 && !PathFileExistsW(a3) )
  {
    if ( a2 || !CControlPanelFolder::_IsWowCPL(a1) )
      GetSystemDirectoryW(Buffer, 0x104u);
    else
      GetSystemWow64DirectoryW(Buffer, 0x104u);
    if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, v13) < 0 )
      return (unsigned int)-2147467259;
    else
      return (unsigned int)StringCchCopyW((char *)a3, 260LL, (char *)pszPathOut);
  }
  return (unsigned int)Module;
}
