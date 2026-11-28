/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010A184
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1800173A4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator() @ 0x18010AE24 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_2_--operator().c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180259A20 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025A204 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int16 *appended; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  char *v10; // rdx
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  char *v17; // rdx
  int v18; // r9d
  __int128 *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r9d
  __int128 *v23; // rax
  int v24; // r9d
  __int128 *v25; // rax
  int v26; // r9d
  __int128 *v27; // rax
  int v28; // r9d
  __int128 *v29; // rax
  char *v30; // rdx
  __int64 v31; // rax
  __int128 *v32; // rcx
  char *v33; // rdx
  __int64 v34; // rax
  __int128 *v35; // rcx
  char *v36; // rdx
  __int64 v37; // rax
  __int128 *v38; // rcx
  __int128 *v39; // rax
  __int128 *v40; // rax
  BOOL v41; // r9d
  __int128 *v42; // rax
  BOOL v43; // r9d
  __int128 *v44; // rax
  char *v45; // rdx
  __int64 v46; // rax
  __int128 *v47; // rcx
  __int64 v48; // rdx
  __int128 *v50; // rax
  int v51[4]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v52; // [rsp+48h] [rbp-39h] BYREF
  int v53[4]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v54; // [rsp+68h] [rbp-19h] BYREF
  __int64 v55; // [rsp+78h] [rbp-9h]
  unsigned __int64 v56; // [rsp+80h] [rbp-1h]
  __int16 Src[24]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  *(_OWORD *)v51 = *(_OWORD *)&off_180390F10;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v51, v2, v3);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v5, v6);
  v10 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) > 7uLL )
    v10 = (char *)*((_QWORD *)this + 13);
  *(_QWORD *)&v52 = v10;
  *((_QWORD *)&v52 + 1) = *((_QWORD *)this + 15);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, &v52, v8, v9);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L".", v12, v13);
  v17 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) > 7uLL )
    v17 = (char *)*((_QWORD *)this + 17);
  *(_QWORD *)&v52 = v17;
  *((_QWORD *)&v52 + 1) = *((_QWORD *)this + 19);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v52, v15, v16);
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  std::wstring::_Take_contents(&v54, (__int64)Src);
  v18 = *((__int16 *)this + 3);
  v19 = &v54;
  if ( v56 > 7 )
    v19 = (__int128 *)v54;
  *(_OWORD *)v51 = *(_OWORD *)&off_180393918;
  *(_QWORD *)&v52 = v19;
  *((_QWORD *)&v52 + 1) = v55;
  v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)&v52, v51, v18, 0);
  v21 = v20;
  if ( v20 < 0 )
  {
    v48 = 328LL;
  }
  else
  {
    v22 = *((__int16 *)this + 4);
    v23 = &v54;
    if ( v56 > 7 )
      v23 = (__int128 *)v54;
    *(_OWORD *)v51 = *(_OWORD *)&off_180393928;
    *(_QWORD *)&v52 = v23;
    *((_QWORD *)&v52 + 1) = v55;
    v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)&v52, v51, v22, 0);
    v21 = v20;
    if ( v20 < 0 )
    {
      v48 = 329LL;
    }
    else
    {
      v24 = *((__int16 *)this + 5);
      v25 = &v54;
      if ( v56 > 7 )
        v25 = (__int128 *)v54;
      *(_OWORD *)v51 = *(_OWORD *)&off_180393938;
      *(_QWORD *)&v52 = v25;
      *((_QWORD *)&v52 + 1) = v55;
      v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)&v52, v51, v24, 0);
      v21 = v20;
      if ( v20 < 0 )
      {
        v48 = 330LL;
      }
      else
      {
        v26 = *((__int16 *)this + 6);
        v27 = &v54;
        if ( v56 > 7 )
          v27 = (__int128 *)v54;
        *(_OWORD *)v51 = *(_OWORD *)&off_180393948;
        *(_QWORD *)&v52 = v27;
        *((_QWORD *)&v52 + 1) = v55;
        v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)&v52, v51, v26, 0);
        v21 = v20;
        if ( v20 < 0 )
        {
          v48 = 331LL;
        }
        else
        {
          v28 = *((__int16 *)this + 7);
          v29 = &v54;
          if ( v56 > 7 )
            v29 = (__int128 *)v54;
          *(_OWORD *)v51 = *(_OWORD *)&off_180393958;
          *(_QWORD *)&v52 = v29;
          *((_QWORD *)&v52 + 1) = v55;
          v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)&v52, v51, v28, 0);
          v21 = v20;
          if ( v20 < 0 )
          {
            v48 = 332LL;
          }
          else
          {
            v30 = (char *)this + 72;
            if ( *((_QWORD *)this + 12) > 7uLL )
              v30 = (char *)*((_QWORD *)this + 9);
            v31 = *((_QWORD *)this + 11);
            v32 = &v54;
            if ( v56 > 7 )
              v32 = (__int128 *)v54;
            *(_QWORD *)&v52 = v30;
            *((_QWORD *)&v52 + 1) = v31;
            *(_OWORD *)v53 = *(_OWORD *)&off_180390EB0;
            *(_QWORD *)v51 = v32;
            *(_QWORD *)&v51[2] = v55;
            v20 = Microsoft::Diagnostics::Utils::Registry::SetString(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v51,
                    (__int64)v53,
                    (__int64 *)&v52,
                    0);
            v21 = v20;
            if ( v20 < 0 )
            {
              v48 = 333LL;
            }
            else
            {
              v33 = (char *)this + 168;
              if ( *((_QWORD *)this + 24) > 7uLL )
                v33 = (char *)*((_QWORD *)this + 21);
              v34 = *((_QWORD *)this + 23);
              v35 = &v54;
              if ( v56 > 7 )
                v35 = (__int128 *)v54;
              *(_QWORD *)v51 = v33;
              *(_QWORD *)&v51[2] = v34;
              *(_OWORD *)v53 = *(_OWORD *)&off_180390EF0;
              *(_QWORD *)&v52 = v35;
              *((_QWORD *)&v52 + 1) = v55;
              v20 = Microsoft::Diagnostics::Utils::Registry::SetString(
                      HKEY_LOCAL_MACHINE,
                      &v52,
                      (__int64)v53,
                      (__int64 *)v51,
                      0);
              v21 = v20;
              if ( v20 < 0 )
              {
                v48 = 334LL;
              }
              else
              {
                v36 = (char *)this + 200;
                if ( *((_QWORD *)this + 28) > 7uLL )
                  v36 = (char *)*((_QWORD *)this + 25);
                v37 = *((_QWORD *)this + 27);
                v38 = &v54;
                if ( v56 > 7 )
                  v38 = (__int128 *)v54;
                *(_QWORD *)v51 = v36;
                *(_QWORD *)&v51[2] = v37;
                *(_OWORD *)v53 = *(_OWORD *)&off_180390EA0;
                *(_QWORD *)&v52 = v38;
                *((_QWORD *)&v52 + 1) = v55;
                v20 = Microsoft::Diagnostics::Utils::Registry::SetString(
                        HKEY_LOCAL_MACHINE,
                        &v52,
                        (__int64)v53,
                        (__int64 *)v51,
                        0);
                v21 = v20;
                if ( v20 < 0 )
                {
                  v48 = 335LL;
                }
                else
                {
                  v39 = &v54;
                  if ( v56 > 7 )
                    v39 = (__int128 *)v54;
                  *(_OWORD *)v53 = *(_OWORD *)&off_180390EC0;
                  *(_QWORD *)v51 = v39;
                  *(_QWORD *)&v51[2] = v55;
                  v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                          HKEY_LOCAL_MACHINE,
                          (__int64)v51,
                          v53,
                          *((_DWORD *)this + 4),
                          0);
                  v21 = v20;
                  if ( v20 < 0 )
                  {
                    v48 = 336LL;
                  }
                  else
                  {
                    v40 = &v54;
                    if ( v56 > 7 )
                      v40 = (__int128 *)v54;
                    *(_OWORD *)v53 = *(_OWORD *)&off_180390F00;
                    *(_QWORD *)v51 = v40;
                    *(_QWORD *)&v51[2] = v55;
                    v20 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                            HKEY_LOCAL_MACHINE,
                            (__int64)v51,
                            v53,
                            *((_QWORD *)this + 3),
                            0);
                    v21 = v20;
                    if ( v20 < 0 )
                    {
                      v48 = 337LL;
                    }
                    else
                    {
                      v41 = *((_BYTE *)this + 1) != 0;
                      v42 = &v54;
                      if ( v56 > 7 )
                        v42 = (__int128 *)v54;
                      *(_OWORD *)v53 = *(_OWORD *)&off_180390EE0;
                      *(_QWORD *)v51 = v42;
                      *(_QWORD *)&v51[2] = v55;
                      v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                              HKEY_LOCAL_MACHINE,
                              (__int64)v51,
                              v53,
                              v41,
                              0);
                      v21 = v20;
                      if ( v20 < 0 )
                      {
                        v48 = 338LL;
                      }
                      else
                      {
                        v43 = *((_BYTE *)this + 2) != 0;
                        v44 = &v54;
                        if ( v56 > 7 )
                          v44 = (__int128 *)v54;
                        *(_OWORD *)v53 = *(_OWORD *)&off_180390F20;
                        *(_QWORD *)v51 = v44;
                        *(_QWORD *)&v51[2] = v55;
                        v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                                HKEY_LOCAL_MACHINE,
                                (__int64)v51,
                                v53,
                                v43,
                                0);
                        v21 = v20;
                        if ( v20 < 0 )
                        {
                          v48 = 339LL;
                        }
                        else
                        {
                          v45 = (char *)this + 40;
                          if ( *((_QWORD *)this + 8) > 7uLL )
                            v45 = (char *)*((_QWORD *)this + 5);
                          v46 = *((_QWORD *)this + 7);
                          v47 = &v54;
                          if ( v56 > 7 )
                            v47 = (__int128 *)v54;
                          *(_QWORD *)v51 = v45;
                          *(_QWORD *)&v51[2] = v46;
                          *(_OWORD *)v53 = *(_OWORD *)&off_180390E90;
                          *(_QWORD *)&v52 = v47;
                          *((_QWORD *)&v52 + 1) = v55;
                          v20 = Microsoft::Diagnostics::Utils::Registry::SetString(
                                  HKEY_LOCAL_MACHINE,
                                  &v52,
                                  (__int64)v53,
                                  (__int64 *)v51,
                                  0);
                          v21 = v20;
                          if ( v20 >= 0 )
                          {
                            v50 = &v54;
                            if ( v56 > 7 )
                              v50 = (__int128 *)v54;
                            *(_OWORD *)v53 = *(_OWORD *)&off_180390ED0;
                            *(_QWORD *)v51 = v50;
                            *(_QWORD *)&v51[2] = v55;
                            v20 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                                    HKEY_LOCAL_MACHINE,
                                    (__int64)v51,
                                    v53,
                                    *((_QWORD *)this + 4),
                                    0);
                            v21 = v20;
                            if ( v20 >= 0 )
                            {
                              v21 = 0;
                              goto LABEL_55;
                            }
                            v48 = 341LL;
                          }
                          else
                          {
                            v48 = 340LL;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v48,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v20);
LABEL_55:
  std::wstring::_Tidy_deallocate((__int64)&v54);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return v21;
}
