/*
 * XREFs of NotifyLoadConfiguration
 * Callers:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 * Callees:
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _o_wcstok_s_0
 *     memcpy_0
 *     NotifyReportEvent
 *     NotifyUnloadConfiguration
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_lSs
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_Sls
 *     WPP_SF_SS
 *     WPP_SF_Ss
 */

__int64 __fastcall NotifyLoadConfiguration(const wchar_t *a1, PTP_TIMER **a2)
{
  PTP_TIMER **v2; // r14
  const wchar_t *v3; // rsi
  WCHAR *v4; // rdi
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  PTP_TIMER *v8; // r15
  NTSTATUS v9; // eax
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  int v12; // eax
  CUser *v13; // rcx
  LSTATUS InfoKeyW; // eax
  _DWORD *v15; // rdi
  unsigned int v16; // ebx
  HANDLE v17; // rax
  _TP_TIMER *v18; // rax
  int v19; // ebx
  DWORD v20; // r14d
  __int64 v21; // rsi
  LSTATUS v22; // eax
  LSTATUS v23; // eax
  LSTATUS v24; // eax
  wchar_t *k; // r10
  unsigned int v26; // r9d
  bool v27; // zf
  wchar_t *v28; // rax
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rcx
  LSTATUS v32; // eax
  char v33; // cl
  __int64 v34; // rax
  unsigned int v35; // edi
  HANDLE v36; // rax
  void *v37; // rax
  void *v38; // rbx
  __int64 v39; // r9
  HANDLE v40; // rax
  _TP_TIMER *v41; // rax
  PTP_TIMER v42; // rcx
  unsigned int v43; // r13d
  CUser *v44; // rcx
  const char *v45; // rsi
  LSTATUS v46; // eax
  __int64 v47; // rax
  unsigned int v48; // ebx
  HANDLE v49; // rax
  wchar_t *v50; // rax
  wchar_t *v51; // rdi
  int v52; // r15d
  int v53; // r12d
  int v54; // r14d
  __int64 v55; // rax
  unsigned int v56; // ebx
  HANDLE v57; // rax
  wchar_t *v58; // rax
  wchar_t *v59; // rsi
  wchar_t *i; // r11
  HANDLE v61; // rax
  unsigned int v62; // edx
  int v63; // eax
  wchar_t *v64; // rdi
  HANDLE v65; // rax
  LPVOID v66; // rax
  __int64 v67; // rdi
  PTP_TIMER v68; // rax
  wchar_t *v69; // r11
  unsigned int v70; // r9d
  PTP_TIMER *v71; // rax
  unsigned int v72; // r10d
  __int64 v73; // rdi
  bool v74; // zf
  wchar_t *v75; // rax
  int v76; // ecx
  int v77; // edx
  int v78; // ecx
  unsigned int v79; // r8d
  unsigned int v80; // ebx
  __int64 v81; // r10
  bool v82; // zf
  wchar_t *v83; // r9
  int v84; // eax
  CUser *v85; // rcx
  wchar_t *v86; // rax
  int v87; // ecx
  int v88; // edx
  __int64 v89; // r9
  int v90; // ebx
  int v91; // eax
  int v92; // ecx
  unsigned int v93; // ebx
  __int64 v94; // r9
  __int64 v95; // rdx
  int v96; // eax
  unsigned __int16 v97; // dx
  LSTATUS v98; // eax
  CUser *v99; // rcx
  unsigned __int16 v100; // dx
  __int64 v101; // r9
  const char *v102; // rax
  __int64 v103; // rdx
  const char *v104; // rax
  __int64 v105; // r9
  const char *v106; // rax
  unsigned __int16 v107; // dx
  PHKEY phkResult; // [rsp+68h] [rbp-198h]
  PHKEY phkResulta; // [rsp+68h] [rbp-198h]
  PHKEY phkResultb; // [rsp+68h] [rbp-198h]
  unsigned int v112; // [rsp+A8h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-150h] BYREF
  DWORD cchName; // [rsp+B8h] [rbp-148h] BYREF
  WCHAR *v115; // [rsp+C0h] [rbp-140h]
  int j; // [rsp+C8h] [rbp-138h]
  DWORD Type; // [rsp+CCh] [rbp-134h] BYREF
  wchar_t *String; // [rsp+D0h] [rbp-130h] BYREF
  PTP_TIMER *v119; // [rsp+D8h] [rbp-128h] BYREF
  wchar_t *Context; // [rsp+E0h] [rbp-120h] BYREF
  PTP_TIMER **v121; // [rsp+E8h] [rbp-118h]
  int v122; // [rsp+F0h] [rbp-110h]
  unsigned int v123; // [rsp+F4h] [rbp-10Ch]
  wchar_t *v124; // [rsp+F8h] [rbp-108h]
  wchar_t *v125; // [rsp+100h] [rbp-100h] BYREF
  const wchar_t *v126; // [rsp+108h] [rbp-F8h]
  HKEY v127; // [rsp+110h] [rbp-F0h] BYREF
  unsigned int m; // [rsp+118h] [rbp-E8h]
  int v129; // [rsp+11Ch] [rbp-E4h]
  int v130; // [rsp+120h] [rbp-E0h]
  HKEY v131; // [rsp+128h] [rbp-D8h] BYREF
  int v132; // [rsp+130h] [rbp-D0h]
  int v133; // [rsp+134h] [rbp-CCh]
  wchar_t *v134; // [rsp+138h] [rbp-C8h]
  PTP_TIMER **v135; // [rsp+140h] [rbp-C0h]
  WCHAR SubKey[56]; // [rsp+148h] [rbp-B8h] BYREF

  v2 = a2;
  v121 = a2;
  v3 = a1;
  v126 = a1;
  v135 = a2;
  v112 = 160;
  hKey = 0LL;
  v127 = 0LL;
  v131 = 0LL;
  cchName = 0;
  Type = 0;
  String = 0LL;
  v124 = 0LL;
  v4 = (WCHAR *)&pPassword;
  v115 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = v7;
  v119 = v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, 88);
    }
    v112 = 14;
    goto LABEL_288;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, v9);
  }
  v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications", 0, 1u, &hKey);
  v112 = v10;
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        v10);
    }
    v4 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v115 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_288;
  }
  v11 = RegOpenKeyExW(hKey, L"Components", 0, 9u, &v127);
  v112 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        v11);
    }
    v4 = (WCHAR *)L"Components";
    v115 = (WCHAR *)L"Components";
    goto LABEL_288;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v133 = 0;
      v3 = L"Default";
      v126 = L"Default";
    }
    v12 = StringCchPrintfW(SubKey, 64LL, L"%s\\%s", L"Configurations", v3);
    if ( v12 < 0 )
    {
      v112 = (unsigned __int16)v12;
      goto LABEL_288;
    }
    v112 = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v131);
    if ( v112 != 2 )
    {
      break;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        (const char *)SubKey);
      v13 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
    {
      goto LABEL_10;
    }
    v3 = 0LL;
    v126 = 0LL;
  }
  v13 = WPP_GLOBAL_Control;
LABEL_10:
  InfoKeyW = v112;
  if ( v112 )
  {
    if ( v13 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v13 + 28) & 1) == 0 || !*((_BYTE *)v13 + 25) )
    {
      goto LABEL_153;
    }
    v97 = 19;
    goto LABEL_198;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v15 = (_DWORD *)v8 + 1;
  InfoKeyW = RegQueryInfoKeyW(v127, 0LL, 0LL, 0LL, (LPDWORD)v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v112 = InfoKeyW;
  if ( InfoKeyW )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_153;
    }
    v97 = 20;
LABEL_198:
    WPP_SF_d(*((_QWORD *)v13 + 2), v97, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, InfoKeyW);
LABEL_153:
    v4 = SubKey;
    v115 = SubKey;
    goto LABEL_288;
  }
  v16 = 608 * *v15;
  v17 = GetProcessHeap();
  v18 = (_TP_TIMER *)HeapAlloc(v17, 8u, v16);
  v8[1] = v18;
  if ( v18 )
  {
    v4 = (WCHAR *)&pPassword;
    v115 = (WCHAR *)&pPassword;
    v19 = 0;
    v20 = 0;
    v123 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v20 >= *((_DWORD *)v8 + 1) )
          {
            *((_DWORD *)v8 + 4) = 15;
            v40 = GetProcessHeap();
            v41 = (_TP_TIMER *)HeapAlloc(v40, 8u, 0xF0uLL);
            v8[3] = v41;
            if ( !v41 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                  16 * *((_DWORD *)v8 + 4));
              }
              v112 = 14;
              goto LABEL_68;
            }
            v115 = (WCHAR *)&pPassword;
            v43 = 0;
            v123 = 0;
            v44 = WPP_GLOBAL_Control;
            v45 = (const char *)v126;
            while ( 2 )
            {
              if ( v43 >= *((_DWORD *)v8 + 4) )
              {
LABEL_151:
                v2 = v121;
                v4 = v115;
                goto LABEL_288;
              }
              if ( v44 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v44 + 28) & 1) != 0 && *((_BYTE *)v44 + 25) >= 5u )
              {
                WPP_SF_SS(
                  *((_QWORD *)v44 + 2),
                  0x22u,
                  (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                  v45,
                  (const char *)(&off_1400B20D0)[v43]);
              }
              Context = (wchar_t *)v43;
              v46 = RegQueryValueExW(v131, (&off_1400B20D0)[v43], 0LL, &Type, 0LL, &cchName);
              v112 = v46;
              if ( v46 == 2 )
              {
                v44 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  WPP_SF_SS(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x23u,
                    (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                    (const char *)(&off_1400B20D0)[v43],
                    v45);
                  v44 = WPP_GLOBAL_Control;
                }
                v51 = 0LL;
                v124 = 0LL;
                v134 = 0LL;
                v112 = 0;
              }
              else
              {
                if ( v46 )
                {
                  goto LABEL_135;
                }
                if ( Type != 1 )
                {
                  v44 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    WPP_SF_SS(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x24u,
                      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                      (const char *)(&off_1400B20D0)[v43],
                      v45);
                    v44 = WPP_GLOBAL_Control;
                  }
                  v112 = 1610;
                  v51 = v124;
                  goto LABEL_94;
                }
                v112 = AllocAndRegQuery(v131, (&off_1400B20D0)[v43], &String, &cchName);
                if ( v112 )
                {
LABEL_135:
                  v51 = v124;
                  goto LABEL_93;
                }
                v47 = -1LL;
                do
                {
                  ++v47;
                }
                while ( String[v47] );
                v48 = 2 * v47 + 2;
                v49 = GetProcessHeap();
                v50 = (wchar_t *)HeapAlloc(v49, 8u, v48);
                v51 = v50;
                v124 = v50;
                if ( v50 )
                {
                  memcpy_0(v50, String, v48);
                }
                v134 = v51;
                if ( !v51 )
                {
                  v112 = 14;
                }
LABEL_93:
                v44 = WPP_GLOBAL_Control;
              }
LABEL_94:
              if ( v112 )
              {
                goto LABEL_151;
              }
              if ( !v51 )
              {
                goto LABEL_117;
              }
              j = 0;
              v52 = 0;
              v129 = 0;
              v53 = 0;
              v122 = 0;
              v54 = 0;
              v130 = 0;
              v125 = 0LL;
              v55 = -1LL;
              do
              {
                ++v55;
              }
              while ( v51[v55] );
              v56 = 2 * v55 + 2;
              v57 = GetProcessHeap();
              v58 = (wchar_t *)HeapAlloc(v57, 8u, v56);
              v59 = v58;
              if ( v58 )
              {
                memcpy_0(v58, v51, v56);
              }
              if ( !v59 )
              {
                v112 = 14;
                v8 = v119;
                goto LABEL_151;
              }
              for ( i = o_wcstok_s_0(v59, L",", &v125); i; i = o_wcstok_s_0(0LL, L",", &v125) )
              {
                v70 = 0;
                for ( j = 0; ; j = v70 )
                {
                  v71 = v119;
                  v72 = *((_DWORD *)v119 + 1);
                  v73 = 608LL * v70;
                  v74 = v72 == v70;
                  if ( v72 <= v70 )
                  {
                    break;
                  }
                  v75 = i;
                  do
                  {
                    v76 = *(wchar_t *)((char *)v75 + (PTP_TIMER)((char *)v119[1] + v73) - (PTP_TIMER)i);
                    v77 = *v75 - v76;
                    if ( v77 )
                    {
                      break;
                    }
                    ++v75;
                  }
                  while ( v76 );
                  if ( !v77 )
                  {
                    v71 = v119;
                    v74 = v72 == v70;
                    break;
                  }
                  ++v70;
                }
                if ( v74 )
                {
                  v78 = *i - 42;
                  if ( *i == 42 )
                  {
                    v78 = i[1];
                  }
                  if ( !v78 )
                  {
                    v52 = 1;
                    v129 = 1;
                  }
                }
                else
                {
                  v89 = (__int64)v71[1] + v73;
                  v90 = 1 << v43;
                  v91 = *(_DWORD *)(v89 + 548);
                  if ( (v91 & (1 << v43)) != 0 )
                  {
                    *(_DWORD *)(v89 + 548) = v91 & ~v90;
                    v122 = ++v53;
                  }
                  else
                  {
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                    {
                      WPP_SF_SS(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x25u,
                        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                        (const char *)v89,
                        (const char *)(&off_1400B20D0)[(_QWORD)Context]);
                    }
                    *(_DWORD *)((char *)v119[1] + v73 + 552) |= v90;
                  }
                }
              }
              v61 = GetProcessHeap();
              HeapFree(v61, 0, v59);
              v62 = 0;
              j = 0;
              while ( v62 < *((_DWORD *)v119 + 1) )
              {
                v63 = *((_DWORD *)v119[1] + 152 * v62 + 137);
                if ( _bittest(&v63, v43) )
                {
                  v130 = ++v54;
                }
                j = ++v62;
              }
              if ( v52 )
              {
                v53 += v54;
                v122 = v53;
                goto LABEL_110;
              }
              if ( v54
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v64 = Context;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  LODWORD(phkResultb) = v54;
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x26u,
                    (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                    (const char *)(&off_1400B20D0)[(_QWORD)Context],
                    phkResultb);
                }
              }
              else
              {
LABEL_110:
                v64 = Context;
              }
              v65 = GetProcessHeap();
              v66 = HeapAlloc(v65, 8u, (unsigned int)(8 * v53));
              v67 = 2LL * (_QWORD)v64;
              v8 = v119;
              *((_QWORD *)v119[3] + v67 + 1) = v66;
              v68 = v8[3];
              if ( !*((_QWORD *)v68 + v67 + 1) )
              {
                v112 = 14;
                goto LABEL_151;
              }
              *((_DWORD *)v68 + 2 * v67) = 0;
              v125 = 0LL;
              v69 = o_wcstok_s_0(v124, L",", &v125);
LABEL_113:
              if ( !v69 )
              {
                if ( v53 == *((_DWORD *)v8[3] + 2 * v67) )
                {
                  goto LABEL_115;
                }
                v44 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  LODWORD(phkResultb) = *((_DWORD *)v8[3] + 2 * v67);
                  WPP_SF_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Cu,
                    (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                    v53,
                    phkResultb);
LABEL_115:
                  v44 = WPP_GLOBAL_Control;
                }
                v45 = (const char *)v126;
LABEL_117:
                v123 = ++v43;
                continue;
              }
              break;
            }
            v79 = 0;
            for ( j = 0; ; j = v79 )
            {
              v80 = *((_DWORD *)v8 + 1);
              v81 = 608LL * v79;
              v82 = v80 == v79;
              if ( v80 <= v79 )
              {
                break;
              }
              v86 = v69;
              do
              {
                v87 = *(wchar_t *)((char *)v86 + (PTP_TIMER)((char *)v8[1] + v81) - (PTP_TIMER)v69);
                v88 = *v86 - v87;
                if ( v88 )
                {
                  break;
                }
                ++v86;
              }
              while ( v87 );
              if ( !v88 )
              {
                v82 = v80 == v79;
                break;
              }
              ++v79;
            }
            if ( v82 )
            {
              v92 = *v69 - 42;
              if ( *v69 == 42 )
              {
                v92 = v69[1];
              }
              if ( v92 )
              {
                v85 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  v107 = 41;
                  v83 = v69;
                  goto LABEL_283;
                }
              }
              else
              {
                v93 = 0;
                j = 0;
                while ( v93 < *((_DWORD *)v8 + 1) )
                {
                  v94 = 608LL * v93;
                  v95 = (__int64)v8[1] + v94;
                  v96 = *(_DWORD *)(v95 + 548);
                  if ( _bittest(&v96, v43) )
                  {
                    *(_QWORD *)(*((_QWORD *)v8[3] + v67 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 2 * v67))++) = v95;
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                    {
                      LODWORD(phkResultb) = *((_DWORD *)v8[3] + 2 * v67) - 1;
                      WPP_SF_Sl(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x28u,
                        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                        (const char *)v8[1] + v94,
                        phkResultb);
                    }
                  }
                  j = ++v93;
                }
              }
            }
            else
            {
              v83 = (wchar_t *)((char *)v8[1] + v81);
              v84 = *((_DWORD *)v83 + 138);
              if ( _bittest(&v84, v43) )
              {
                v85 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  v107 = 43;
LABEL_283:
                  WPP_SF_S(
                    *((_QWORD *)v85 + 2),
                    v107,
                    (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                    (const char *)v83);
                }
              }
              else
              {
                *(_QWORD *)(*((_QWORD *)v8[3] + v67 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 2 * v67))++) = v83;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  LODWORD(phkResultb) = *((_DWORD *)v8[3] + 2 * v67) - 1;
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Au,
                    (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                    (const char *)v8[1] + v81,
                    phkResultb);
                }
              }
            }
            v69 = o_wcstok_s_0(0LL, L",", &v125);
            goto LABEL_113;
          }
          v4 = (WCHAR *)&pPassword;
          v115 = (WCHAR *)&pPassword;
          cchName = 34;
          v21 = 608LL * v20;
          v22 = RegEnumKeyExW(v127, v20, (LPWSTR)((char *)v8[1] + v21), &cchName, 0LL, 0LL, 0LL, 0LL);
          v112 = v22;
          if ( v22 == 234 || !v22 )
          {
            break;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x16u,
              (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
              v22);
          }
LABEL_37:
          v123 = ++v20;
        }
        v23 = RegOpenKeyExW(v127, (LPCWSTR)((char *)v8[1] + v21), 0, 1u, &hKey);
        v112 = v23;
        if ( !v23 )
        {
          break;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(phkResult) = v23;
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x17u,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            (const char *)v8[1] + v21,
            phkResult);
        }
        *(_WORD *)((char *)v8[1] + v21) = 0;
        v123 = ++v20;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (const char *)v8[1] + v21);
      }
      v24 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
      v112 = v24;
      if ( v24 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            (const char *)v8[1] + v21);
        }
        goto LABEL_35;
      }
      if ( v24 )
      {
        break;
      }
      if ( Type == 1 )
      {
        v112 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
        if ( !v112 )
        {
          m = 0;
          v132 = 0;
          Context = 0LL;
          for ( k = o_wcstok_s_0(String, L",", &Context); k; k = o_wcstok_s_0(0LL, L",", &Context) )
          {
            v26 = 0;
            for ( m = 0; ; m = v26 )
            {
              v27 = v26 == 15;
              if ( v26 >= 0xF )
              {
                break;
              }
              v28 = k;
              do
              {
                v29 = *(wchar_t *)((char *)v28 + (char *)(&off_1400B20D0)[v26] - (char *)k);
                v30 = *v28 - v29;
                if ( v30 )
                {
                  break;
                }
                ++v28;
              }
              while ( v29 );
              if ( !v30 )
              {
                v19 |= 1 << v26;
                v132 = v19;
                v27 = v26 == 15;
                break;
              }
              ++v26;
            }
            if ( v27
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x62u,
                (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                (const char *)k);
            }
          }
          *(_DWORD *)((char *)v8[1] + v21 + 548) = v19;
          v19 = 0;
        }
        goto LABEL_35;
      }
      if ( Type != 4 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Bu,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            (const char *)v8[1] + v21);
        }
        v112 = 1610;
        goto LABEL_35;
      }
      v98 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)v8[1] + v21 + 548, &cchName);
      v112 = v98;
      if ( v98 )
      {
        v99 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v100 = 26;
LABEL_223:
          LODWORD(phkResulta) = v98;
          WPP_SF_Sl(
            *((_QWORD *)v99 + 2),
            v100,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            (const char *)v8[1] + v21,
            phkResulta);
        }
      }
LABEL_35:
      if ( v112 || (v31 = (__int64)v8[1] + v21, !*(_DWORD *)(v31 + 548)) )
      {
        *(_WORD *)((char *)v8[1] + v21) = 0;
        *(_DWORD *)((char *)v8[1] + v21 + 548) = 0;
        RegCloseKey(hKey);
        hKey = 0LL;
        goto LABEL_37;
      }
      if ( !(unsigned int)_o__wcsicmp(v31, (__int64)L"TermSrv")
        || !(unsigned int)_o__wcsicmp((__int64)v8[1] + v21, (__int64)L"Profiles") )
      {
        *(_DWORD *)((char *)v8[1] + v21 + 596) = 1;
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)v8[1] + v21, (__int64)L"GPClient") )
      {
        *(_DWORD *)((char *)v8[1] + v21 + 600) = 1;
        *(_DWORD *)((char *)v8[1] + v21 + 596) = 1;
      }
      v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
      v33 = v32;
      v112 = v32;
      if ( v32 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v101 = (__int64)v8[1] + v21;
          v102 = "Yes";
          if ( !*(_DWORD *)(v101 + 596) )
          {
            v102 = "No";
          }
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            (const char *)v101,
            v102);
        }
LABEL_76:
        v42 = v8[1];
        if ( *(_DWORD *)((char *)v42 + v21 + 596) )
        {
          v4 = (WCHAR *)((char *)v42 + 608 * v20);
          v115 = v4;
          v112 = 1610;
LABEL_68:
          v2 = v121;
          goto LABEL_288;
        }
        *((_WORD *)v42 + 304 * v20) = 0;
        *(_DWORD *)((char *)v8[1] + v21 + 548) = 0;
        RegCloseKey(hKey);
        hKey = 0LL;
        v123 = ++v20;
      }
      else
      {
        if ( v32 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            v105 = (__int64)v8[1] + v21;
            v106 = "Yes";
            if ( !*(_DWORD *)(v105 + 596) )
            {
              v106 = "No";
            }
            WPP_SF_Sls(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (__int64)WPP_GLOBAL_Control,
              (__int64)"No",
              (const char *)v105,
              v33,
              v106);
          }
          goto LABEL_76;
        }
        if ( Type != 1 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            v103 = (__int64)v8[1] + v21;
            v104 = "Yes";
            if ( !*(_DWORD *)(v103 + 596) )
            {
              v104 = "No";
            }
            WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v103, (__int64)"No", Type, (const char *)v103, v104);
          }
          goto LABEL_76;
        }
        v112 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
        if ( !v112 )
        {
          v34 = -1LL;
          do
          {
            ++v34;
          }
          while ( String[v34] );
          v35 = 2 * v34 + 2;
          v36 = GetProcessHeap();
          v37 = HeapAlloc(v36, 8u, v35);
          v38 = v37;
          if ( v37 )
          {
            memcpy_0(v37, String, v35);
          }
          *(_QWORD *)((char *)v8[1] + v21 + 576) = v38;
          v39 = (__int64)v8[1] + v21;
          if ( !*(_QWORD *)(v39 + 576) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Eu,
                (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                (const char *)v39);
            }
            v112 = 14;
            v4 = v115;
            v2 = v121;
            goto LABEL_288;
          }
          v4 = v115;
          v19 = 0;
        }
        v123 = ++v20;
      }
    }
    v99 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v100 = 28;
    v98 = v112;
    goto LABEL_223;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      608 * *v15);
  }
  v112 = 14;
  v4 = v115;
LABEL_288:
  if ( v112 )
  {
    NotifyReportEvent(1u, 0x80001772, 4u, &v112, 1u, (__int64)v4);
  }
  if ( String )
  {
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v127 )
  {
    RegCloseKey(v127);
  }
  if ( v131 )
  {
    RegCloseKey(v131);
  }
  if ( v112 )
  {
    NotifyUnloadConfiguration((void **)&v119);
  }
  else
  {
    *v2 = v8;
  }
  return v112;
}
