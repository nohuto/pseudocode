/*
 * XREFs of _SaveLinkWithElevation @ 0x18048CB68
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048B100 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x18048CB68 (_SaveLinkWithElevation.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x18048A37C (-GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18048ABD0 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x18048B6C4 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     _SaveLinkWithElevation @ 0x18048CB68 (_SaveLinkWithElevation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  LRESULT v9; // rax
  int v10; // eax
  HRESULT ClassID; // ebx
  HRESULT v12; // eax
  HWND v13; // rcx
  LPWSTR FileNameW; // rax
  void *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v21[264]; // [rsp+480h] [rbp+380h] BYREF

  v4 = a2;
  if ( !a2 )
    v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( !*(_BYTE *)(a1 + 1116) )
    {
      memset_0(v21, 0, 0x208uLL);
      if ( (int)_GetPathAndArgs((HWND *)a1, String, v6, v21, 0x104u) >= 0 )
      {
        (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 160LL))(v4, String);
        (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v4 + 88LL))(v4, v21);
      }
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v7 = 1024LL;
    else
      v7 = 0LL;
    SetLinkFlags(v4, v7, 1024LL);
    if ( *(_DWORD *)(a1 + 72) )
      v8 = 0x2000LL;
    else
      v8 = 0LL;
    SetLinkFlags(v4, v8, 0x2000LL);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v4, 0LL, 0LL) & 0x1000) != 0 )
  {
    GetDlgItemPath(*(HWND *)(a1 + 16), a2, String);
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 72LL))(v4, String);
  }
  (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v4 + 48LL))(v4, pszSource, 260LL);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 56LL))(v4, String);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  (*(void (__fastcall **)(__int64, LRESULT))(*(_QWORD *)v4 + 104LL))(v4, v9);
  v10 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v10 >= 0 && (unsigned __int64)v10 < 3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, dword_180694E08[v10]);
  if ( *(int *)(a1 + 40) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 136LL))(v4, a1 + 596);
  v16 = 0LL;
  ClassID = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
              v4,
              &GUID_0000010b_0000_0000_c000_000000000046,
              &v16);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v16 + 48LL))(v16, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_41;
      if ( !a2 )
      {
        v12 = _ShowElevationDialog(*(HWND *)(a1 + 16));
        ClassID = v12;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            ClassID = -2147023673;
            goto LABEL_48;
          }
        }
        else
        {
          v18 = 0LL;
          ClassID = IUnknown_GetClassID(v4, &v18);
          if ( ClassID < 0 )
            goto LABEL_42;
          if ( _(&v18, &CLSID_ShellLink) )
            v18 = CLSID_ElevatableShellLink;
          v13 = *(HWND *)(a1 + 16);
          v15 = 0LL;
          ClassID = CoCreateInstanceAsAdmin(v13, &v18, &GUID_000214f9_0000_0000_c000_000000000046, &v15);
          if ( ClassID < 0 )
          {
LABEL_42:
            if ( ClassID != -2147023673 && ClassID != -2144927744 )
            {
              if ( !a2 )
              {
                FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
                SHSysErrorMessageBox(*(_QWORD *)(a1 + 16), 0LL, 4217LL, ClassID & 0xFFF, FileNameW, 48);
              }
              goto LABEL_49;
            }
            goto LABEL_48;
          }
          v17 = 0LL;
          ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v15)(
                      v15,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v17);
          if ( ClassID >= 0 )
          {
            ClassID = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, a1 + 76, 2LL);
            if ( ClassID >= 0 )
              ClassID = SaveLinkWithElevation(a1, v15);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
LABEL_41:
        if ( ClassID < 0 )
          goto LABEL_42;
LABEL_48:
        *(_DWORD *)(a1 + 36) = 0;
      }
    }
LABEL_49:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)ClassID;
}
