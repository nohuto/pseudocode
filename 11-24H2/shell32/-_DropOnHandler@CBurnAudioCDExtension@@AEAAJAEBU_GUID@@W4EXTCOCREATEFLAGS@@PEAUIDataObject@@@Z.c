/*
 * XREFs of ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1802565D0
 * Callers:
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802506E0 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z @ 0x18025935C (-_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_DropOnHandler(__int64 a1, const struct _GUID *a2, __int64 a3, __int64 a4)
{
  int VerbForCLSID; // edi
  CBurnAudioCDExtension *v7; // rcx
  unsigned int v8; // r9d
  HMENU PopupMenu; // rsi
  __int64 v10; // rcx
  int v11; // eax
  CBurnAudioCDExtension *v12; // rcx
  unsigned int v13; // r9d
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v22[4]; // [rsp+80h] [rbp-80h] BYREF
  CHAR *v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+A8h] [rbp-58h]
  WCHAR *v25; // [rsp+C0h] [rbp-40h]
  WCHAR pwszSrc[20]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR pszDst[24]; // [rsp+118h] [rbp+18h] BYREF

  v18 = 0LL;
  VerbForCLSID = SHExtCoCreateInstance(a2, 0LL, 23LL, 2LL, &GUID_00000000_0000_0000_c000_000000000046, &v18);
  if ( VerbForCLSID >= 0 )
  {
    v16 = 0LL;
    v19 = 0LL;
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
           v18,
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v16) < 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
             v18,
             &GUID_00000122_0000_0000_c000_000000000046,
             &v19) >= 0 )
      {
        LODWORD(v15) = 1;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v19 + 48LL))(
                v19,
                a4,
                0LL,
                0LL,
                &v15);
        v10 = v19;
        VerbForCLSID = v11;
LABEL_26:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        goto LABEL_27;
      }
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
             v18,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             &v17) >= 0 )
      {
        v20 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
               v17,
               &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
               &v20) >= 0 )
        {
          v15 = 0LL;
          VerbForCLSID = STORAGE_SHCreateShellItemArrayFromDataObject(
                           a4,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v15);
          if ( VerbForCLSID >= 0 )
          {
            VerbForCLSID = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, v15);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          if ( VerbForCLSID >= 0 )
          {
            v21 = 0LL;
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                   v17,
                   &GUID_85075acf_231f_40ea_9610_d26b7b58f638,
                   &v21) >= 0 )
            {
              if ( CBurnAudioCDExtension::_GetVerbForCLSID(v12, a2, pwszSrc, v13) >= 0 )
                (*(void (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, pwszSrc, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            VerbForCLSID = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
          }
        }
        v10 = v17;
        goto LABEL_26;
      }
    }
    else
    {
      VerbForCLSID = CBurnAudioCDExtension::_GetVerbForCLSID(v7, a2, pwszSrc, v8);
      if ( VerbForCLSID >= 0 )
      {
        v15 = 0LL;
        VerbForCLSID = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
                         v16,
                         &GUID_000214e8_0000_0000_c000_000000000046,
                         &v15);
        if ( VerbForCLSID >= 0 )
        {
          VerbForCLSID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v15 + 24LL))(
                           v15,
                           0LL,
                           a4,
                           0LL);
          if ( VerbForCLSID >= 0 )
          {
            PopupMenu = CreatePopupMenu();
            if ( PopupMenu )
            {
              VerbForCLSID = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v16 + 24LL))(
                               v16,
                               PopupMenu,
                               0LL,
                               1LL,
                               0x7FFF,
                               0);
              if ( VerbForCLSID >= 0 )
              {
                memset_0(v22, 0, 0x68uLL);
                v22[0] = 104;
                v25 = pwszSrc;
                v22[1] = 0x4000;
                SHUnicodeToAnsi(pwszSrc, pszDst, 20);
                v23 = pszDst;
                v24 = 1;
                VerbForCLSID = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 32LL))(v16, v22);
              }
              DestroyMenu(PopupMenu);
            }
            else
            {
              VerbForCLSID = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        v10 = v15;
        goto LABEL_26;
      }
    }
LABEL_27:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)VerbForCLSID;
}
