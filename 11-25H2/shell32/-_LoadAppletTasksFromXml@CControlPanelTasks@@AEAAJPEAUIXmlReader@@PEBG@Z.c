/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18011D758
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800A4F34 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800A3DB8 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x1800A5714 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z @ 0x18019DA58 (-Search@-$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1801AD514 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1801AD5B8 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18021E5B8 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18046A574 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x18046AA2C (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18046AB8C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int CategoryTasks; // r14d
  int v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // edi
  char v13; // si
  __int64 v14; // r12
  int v15; // edi
  int v16; // eax
  int v17; // eax
  char v18; // r13
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  CControlPanelTasks *v22; // rcx
  int v23; // eax
  int v24; // ecx
  int Element; // eax
  CControlPanelTasks *v26; // rcx
  HDSA *v27; // rdi
  CControlPanelTasks *v28; // rcx
  unsigned int v29; // eax
  _QWORD *v30; // rcx
  int v31; // eax
  int v32; // eax
  char v33; // cl
  unsigned __int16 *v34; // r15
  int i; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  char **v38; // r9
  const WCHAR *v39; // r8
  CControlPanelTasks *v40; // rcx
  int v41; // eax
  CControlPanelTasks *v42; // rcx
  int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  CControlPanelTasks *v49; // rcx
  int v50; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v51[2]; // [rsp+38h] [rbp-C8h] BYREF
  HDSA *v52; // [rsp+48h] [rbp-B8h]
  HDSA *v53; // [rsp+50h] [rbp-B0h]
  PCWSTR pszSource; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD pitem[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v56; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v58; // [rsp+90h] [rbp-70h] BYREF
  struct ITaskCondition *v59; // [rsp+98h] [rbp-68h] BYREF
  char v60; // [rsp+A0h] [rbp-60h]
  char v61; // [rsp+A1h] [rbp-5Fh]
  int j; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v63; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v64[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v65; // [rsp+F8h] [rbp-8h]
  __int128 v66; // [rsp+100h] [rbp+0h] BYREF
  HDSA v67; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v68[104]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR pszOutBuf[520]; // [rsp+180h] [rbp+80h] BYREF

  v52 = this;
  v63 = 0LL;
  if ( !(unsigned int)GUIDFromStringW(a3, &v63) )
    return (unsigned int)-2147467259;
  v27 = this + 13;
  v53 = this + 13;
  if ( (unsigned int)CDSA_Base<CONTROLPANELTASK>::Search((int)this + 104, v5, v6, v7, (__int64)&v63) != -1 )
    return (unsigned int)-2147467259;
  v13 = 0;
  v67 = 0LL;
  `eh vector constructor iterator'(
    v68,
    8uLL,
    0xCuLL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure',
    (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  v66 = v63;
  v50 = 2560;
  v34 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v51[0] = v34;
  for ( i = CPL_MoveToNextElement(a2, L"task"); i < 0; i = CPL_MoveToNextElement(a2, L"task") )
  {
    if ( CControlPanelTasks::_ReachedCategoryOrEndElement(v26, a2, L"application") >= 0 )
      goto LABEL_58;
  }
  if ( !i )
  {
    while ( 1 )
    {
      if ( v34 )
        *v34 = 0;
      LODWORD(v14) = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"id",
              0LL) )
      {
        pszSource = 0LL;
        v31 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszSource, 0LL);
        if ( v31 >= 0 )
          break;
      }
LABEL_55:
      while ( 1 )
      {
        Element = CPL_MoveToNextElement(a2, L"task");
        if ( Element >= 0 )
          break;
        if ( CControlPanelTasks::_ReachedCategoryOrEndElement(v26, a2, L"application") >= 0 )
          goto LABEL_57;
      }
      if ( Element )
      {
LABEL_57:
        v27 = v53;
        goto LABEL_58;
      }
    }
    if ( !v67 )
    {
      if ( (unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Create(&v67) )
        goto LABEL_73;
      v31 = -2147024882;
    }
    if ( v31 < 0 )
      goto LABEL_55;
LABEL_73:
    memset_0(pitem, 0, 0x60uLL);
    if ( !(unsigned int)GUIDFromStringW(pszSource, pitem) )
      goto LABEL_54;
    v15 = 0;
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"needsElevation",
            0LL) )
    {
      v15 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszSource, 0LL);
      v32 = CompareStringOrdinal(pszSource, -1, L"true", -1, 1);
      v33 = v61;
      if ( v32 == 2 )
        v33 = 1;
      v61 = v33;
    }
    v18 = 0;
    if ( v15 < 0 )
      goto LABEL_54;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v18 )
          goto LABEL_20;
        v19 = 0;
        v20 = 0;
        for ( j = 0; ; v20 = j )
        {
          if ( v20 == 1 )
            goto LABEL_39;
          if ( v20 == 15 )
            break;
          v21 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &j);
          v19 = v21;
          if ( v21 < 0 )
            goto LABEL_19;
          if ( v21 )
            break;
        }
        if ( v19 )
        {
LABEL_19:
          if ( v15 >= 0 )
          {
LABEL_20:
            if ( v56
              && v58
              && *(_WORD *)v56
              && *v58
              && (!v34 || !*v34 || (int)_AllocString<CTCoAllocPolicy>((__int64)v56, v11, v34, (char **)&pv) >= 0) )
            {
              pitem[1] = v63;
              if ( DSA_InsertItem(*v52, 0x7FFFFFFF, pitem) != -1 )
              {
                v64[1] = 0LL;
                v65 = 0LL;
                v64[0] = pitem[0];
                if ( (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v67, v64) >= 0 )
                  goto LABEL_55;
              }
              CoTaskMemFree(pv);
            }
          }
LABEL_54:
          SafeRelease<IViewSettings>((__int64 *)&v59);
          CoTaskMemFree(v56);
          CoTaskMemFree(v58);
          goto LABEL_55;
        }
LABEL_39:
        j = 0;
        if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &j) >= 0 && j == 15 )
          v13 = 1;
        v15 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                a2,
                &pszSource,
                0LL);
        if ( v15 < 0 )
        {
LABEL_131:
          v13 = 0;
          goto LABEL_54;
        }
        if ( CompareStringOrdinal(pszSource, -1, L"task", -1, 1) != 2 )
          break;
        if ( !v13 )
        {
          v15 = -2147467259;
LABEL_130:
          v13 = 0;
          goto LABEL_18;
        }
        v18 = 1;
LABEL_86:
        v13 = 0;
      }
      if ( CompareStringOrdinal(pszSource, -1, L"name", -1, 1) == 2 && !v13 )
      {
        v13 = 0;
        if ( (int)CControlPanelTasks::_GetElementText(v22, a2, &pszSource) < 0 )
          goto LABEL_54;
        memset_0(pszOutBuf, 0, 0xF0uLL);
        if ( SHLoadIndirectString(pszSource, pszOutBuf, 0x78u, 0LL) < 0 )
          goto LABEL_54;
        v38 = (char **)&v56;
        v39 = pszOutBuf;
        goto LABEL_112;
      }
      if ( CompareStringOrdinal(pszSource, -1, L"keywords", -1, 1) == 2 )
      {
        v23 = 0;
        if ( !v13 )
        {
          if ( v34 )
          {
            v13 = 0;
            v24 = 0;
            j = 0;
            do
            {
              if ( v23 == 3 )
                goto LABEL_4;
              if ( v23 == 4 )
                break;
              if ( v23 == 15 )
                break;
              v24 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &j);
              v23 = j;
            }
            while ( !v24 );
            if ( v24 )
              goto LABEL_54;
LABEL_4:
            if ( v23 == 15 )
              v10 = -2147467259;
            else
              v10 = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(
                      a2,
                      &pszSource,
                      0LL);
            if ( v10 < 0 )
              goto LABEL_54;
            v12 = SHLoadIndirectString(pszSource, &v34[(int)v14], v50 - v14, 0LL);
            if ( v12 < 0 )
            {
              while ( ResultFromKnownLastError() == -2147024774 )
              {
                v12 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v40, v51, &v50);
                v34 = v51[0];
                if ( v12 >= 0 )
                {
                  v12 = SHLoadIndirectString(pszSource, &v51[0][(int)v14], v50 - v14, 0LL);
                  if ( v12 >= 0 )
                    break;
                }
              }
              v13 = 0;
              if ( v12 < 0 )
                goto LABEL_54;
            }
            else
            {
              v13 = 0;
            }
            v14 = -1LL;
            do
              ++v14;
            while ( v34[v14] );
            if ( (int)v14 > 0 && v34[(int)v14 - 1] != 59 )
            {
              v41 = v50;
              if ( v50 < (int)v14 + 1 )
              {
                v12 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer((CControlPanelTasks *)0x3B, v51, &v50);
                v34 = v51[0];
                v41 = v50;
              }
              if ( v12 < 0 || (int)StringCchCatW(v34, v41, (char *)L";") < 0 )
                goto LABEL_131;
              LODWORD(v14) = v14 + 1;
              v13 = 0;
            }
            v15 = 0;
            v16 = 0;
            for ( j = 0; ; v16 = j )
            {
              if ( v16 == 1 || v16 == 15 )
                goto LABEL_18;
              v17 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &j);
              v15 = v17;
              if ( v17 < 0 )
                break;
              if ( v17 )
                goto LABEL_18;
            }
            v15 = 1;
            goto LABEL_18;
          }
        }
      }
      if ( CompareStringOrdinal(pszSource, -1, L"command", -1, 1) == 2 && !v13 )
      {
        v13 = 0;
        if ( (int)CControlPanelTasks::_GetElementText(v42, a2, &pszSource) < 0 )
          goto LABEL_54;
        v43 = lstrlenW(L"%windir%\\system32\\msdt.exe");
        if ( CompareStringOrdinal(pszSource, v43, L"%windir%\\system32\\msdt.exe", v43, 1) == 2 )
        {
          v39 = L"%SystemRoot%\\explorer.exe ms-settings:troubleshoot";
          pszSource = L"%SystemRoot%\\explorer.exe ms-settings:troubleshoot";
          v61 = 0;
        }
        else
        {
          v39 = pszSource;
        }
        v38 = (char **)&v58;
LABEL_112:
        if ( (int)_AllocString<CTCoAllocPolicy>(v37, v36, v39, v38) < 0 )
          goto LABEL_54;
        v44 = CPL_MoveToNextElement(a2, 0LL);
LABEL_126:
        v15 = v44;
        goto LABEL_18;
      }
      if ( CompareStringOrdinal(pszSource, -1, L"controlpanel", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(pszSource, -1, L"conditions", -1, 1) == 2 && !v13 )
        {
          v15 = CControlPanelTasks::_LoadTaskCondition(v49, a2, &v59);
          goto LABEL_130;
        }
        goto LABEL_86;
      }
      v13 = 0;
      if ( !v58 || !*v58 )
      {
        v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"name",
                0LL);
        if ( !v15 )
        {
          if ( ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszSource, 0LL) < 0
            || (int)_AllocString<CTCoAllocPolicy>(v46, v45, pszSource, (char **)&v58) < 0 )
          {
            goto LABEL_54;
          }
          v60 = 1;
          v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"page",
                  0LL);
          if ( !v15 )
          {
            if ( ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszSource, 0LL) < 0 )
              goto LABEL_54;
            memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
            if ( (int)StringCchCopyW((char *)pszOutBuf, 520LL, (char *)v58) < 0
              || (int)StringCchCatW(pszOutBuf, 520LL, (char *)L"\\") < 0
              || (int)StringCchCatW(pszOutBuf, 520LL, (char *)pszSource) < 0 )
            {
              goto LABEL_54;
            }
            CoTaskMemFree(v58);
            v44 = _AllocString<CTCoAllocPolicy>(v48, v47, pszOutBuf, (char **)&v58);
            goto LABEL_126;
          }
        }
LABEL_18:
        if ( v15 < 0 )
          goto LABEL_19;
      }
    }
  }
LABEL_58:
  CategoryTasks = CControlPanelTasks::_LoadCategoryTasks(v26, a2, L"application", v68);
  if ( CategoryTasks >= 0 )
  {
    if ( DSA_InsertItem(*v27, 0x7FFFFFFF, &v66) != -1 )
    {
      CategoryTasks = 0;
      v67 = 0LL;
      v29 = 0;
      v30 = v68;
      do
      {
        *v30 = 0LL;
        ++v29;
        ++v30;
      }
      while ( v29 < 0xC );
      goto LABEL_62;
    }
    CategoryTasks = -2147024882;
  }
  CControlPanelTasks::_APPLETTASKS_Destroy(v28, (struct APPLETTASKS *)&v66);
LABEL_62:
  if ( v34 )
    CoTaskMemFree(v34);
  `eh vector destructor iterator'(
    v68,
    8uLL,
    0xCuLL,
    (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  return (unsigned int)CategoryTasks;
}
