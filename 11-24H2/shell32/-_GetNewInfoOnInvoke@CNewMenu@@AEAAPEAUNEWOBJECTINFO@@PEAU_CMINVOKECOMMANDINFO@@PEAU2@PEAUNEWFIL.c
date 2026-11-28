/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DCEC0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004100C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007F644 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18007F7A8 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1800B60C0 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1800B73C4 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180141D88 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x180152358 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18022BD28 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1804DBBC0 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804DC794 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804DF384 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        char **a4)
{
  char **v4; // rdi
  struct NEWOBJECTINFO *v5; // r15
  int v8; // r12d
  struct NEWOBJECTINFO *ItemData; // rbx
  WCHAR *hwnd; // rdi
  int *v11; // rax
  int i; // r14d
  PVOID Ptr; // r15
  HKEY *v14; // r14
  int v15; // eax
  char v16; // r14
  unsigned int v17; // r15d
  EVENT_DESCRIPTOR **v18; // rdi
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  struct NEWOBJECTINFO *v21; // [rsp+38h] [rbp-C8h]
  _QWORD *v22; // [rsp+40h] [rbp-C0h]
  char v23; // [rsp+48h] [rbp-B8h]
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[5]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pwszDst[56]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a4;
  ppvOut = a4;
  v5 = a3;
  v21 = a3;
  v8 = 0;
  ItemData = 0LL;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(
                 this,
                 *((HMENU *)this + 7),
                 (__int64)a3,
                 LODWORD(a2->lpVerb) + *((_DWORD *)this + 16));
  }
  else
  {
    v20 = 0;
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805FA730, &v20) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
          return ItemData;
        hwnd = pwszDst;
        if ( !pwszDst )
          return ItemData;
      }
    }
    else if ( v20 == 1 )
    {
      hwnd = (WCHAR *)L"Folder";
    }
    else
    {
      if ( v20 != 2 )
        return ItemData;
      hwnd = (WCHAR *)L".lnk";
    }
    memset(v25, 0, 32);
    v22 = v25;
    v23 = 1;
    if ( (int)StateRepoNewMenuCache_GetNewMenuEntries((__int64)v25) >= 0 )
    {
      CNewMenu::BuildNewObjectInfoCache((LPCITEMIDLIST *)this, (__int64)v25);
      v11 = (int *)*((_QWORD *)this + 11);
      if ( v11 )
        v8 = *v11;
      for ( i = 0; i < v8; ++i )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 11), i);
        if ( CompareStringOrdinal((LPCWCH)Ptr + 1508, -1, hwnd, -1, 1) == 2 )
        {
          ItemData = (struct NEWOBJECTINFO *)Ptr;
          if ( Ptr )
            goto LABEL_25;
          break;
        }
      }
      v5 = v21;
    }
    v14 = (HKEY *)ppvOut;
    if ( (unsigned int)_HasShellNew(hwnd, 1, (HKEY *)ppvOut + 6, v5) )
    {
      v15 = StringCchCopyW((char *)v5 + 3016, 255LL, (char *)hwnd);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CF,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v15);
      _GetNewObjectInfoForKey(v14[6], v5);
      ItemData = v5;
    }
LABEL_25:
    FreeNewMenuEntries(v25);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v25);
    v4 = (char **)ppvOut;
  }
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 1248) || *((_WORD *)ItemData + 988) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        1u);
      GetNewFileInfoForStateRepositoryNewObjectInfo((const WCHAR *)ItemData, v4);
    }
    else
    {
      _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, (struct NEWFILEINFO *)v4);
    }
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_NewMenu_Folder_Info) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &CLSID_ShellDesktop,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        v16 = 0;
        v17 = 0;
        v18 = &off_1806428E0;
        while ( !v16 )
        {
          if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, &(*(v18 - 2))->Id, -1, 1) == 2 && *v18 )
          {
            SHTraceSQMCount(*v18, *((_DWORD *)v18 + 2));
            v16 = 1;
          }
          ++v17;
          v18 += 4;
          if ( v17 >= 3 )
          {
            if ( !v16 )
              SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
            break;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    if ( (a2->fMask & 0x20000000) != 0 )
      *((_DWORD *)ItemData + 4) |= 0x200u;
  }
  return ItemData;
}
