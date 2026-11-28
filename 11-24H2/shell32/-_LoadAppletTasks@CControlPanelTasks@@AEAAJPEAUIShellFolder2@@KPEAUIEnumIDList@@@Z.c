/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18018AFF8
 * Callers:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1801A41C8 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18035D280 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800456E4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800C08F4 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012D2B4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180154188 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x18018B6F8 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ??1CTaskXmlFile@@QEAA@XZ @ 0x18022A768 (--1CTaskXmlFile@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18022A790 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180233DE0 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1803238D8 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x18045E018 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x18045E4D0 (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18045EDF8 (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18045EE78 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        CControlPanelTasks *this,
        struct IShellFolder *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  struct _DSA *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  const unsigned __int16 *v9; // rsi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  CTaskXmlFile *v13; // rcx
  int v14; // eax
  int appended; // eax
  struct _DPA *v16; // rcx
  CTaskXmlFile *ItemPtr; // rax
  int v18; // r15d
  int i; // esi
  char *v20; // rax
  const unsigned __int16 *v21; // r14
  HDPA *v22; // r12
  int v23; // eax
  int v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct IXmlReader *v26; // [rsp+38h] [rbp-C8h] BYREF
  struct IEnumIDList *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v28; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v31[272]; // [rsp+60h] [rbp-A0h] BYREF
  HDPA v32; // [rsp+280h] [rbp+180h] BYREF
  _WORD pitem[272]; // [rsp+290h] [rbp+190h] BYREF
  HDPA v34[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String1[272]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v28 = a2;
  v27 = a4;
  v6 = DSA_Create(552, 3);
  *(_QWORD *)v25 = v6;
  if ( v6 )
  {
    v34[0] = 0LL;
    pitem[0] = 0;
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v34, 20)
      || DSA_InsertItem(v6, 0x7FFFFFFF, pitem) == -1 )
    {
      v8 = -2147024882;
    }
    else
    {
      if ( v28 && v27 )
      {
        ((void (*)(void))v28->lpVtbl->AddRef)();
        ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->AddRef)(v27);
        v7 = ((__int64 (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Reset)(v27);
      }
      else
      {
        v7 = CPL_EnumObjects(a3, (struct IShellFolder2 **)&v28, &v27);
      }
      v8 = v7;
      if ( !v7 )
      {
        pidl = 0LL;
        LODWORD(v26) = 0;
        while ( 1 )
        {
          if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, struct IXmlReader **))v27->lpVtbl->Next)(
                 v27,
                 1LL,
                 &pidl,
                 &v26) )
          {
            ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Release)(v27);
            ((void (__fastcall *)(struct IShellFolder *))v28->lpVtbl->Release)(v28);
            goto LABEL_34;
          }
          pv = 0LL;
          if ( (int)DisplayNameOfAsString(v28, pidl, 0x8001u, (unsigned __int16 **)&pv) >= 0 )
            break;
LABEL_32:
          ILFree(pidl);
        }
        v9 = (const unsigned __int16 *)pv;
        if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
          v9 = (const unsigned __int16 *)((char *)pv + 4);
        if ( (int)GetStringProperty(
                    (struct IShellFolder2 *)v28,
                    (const struct _ITEMID_CHILD *)pidl,
                    (const struct _tagpropertykey *)&PKEY_Software_TasksFileUrl,
                    String1,
                    0x10Eu) >= 0 )
        {
          if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
          {
            v13 = (CTaskXmlFile *)pitem;
LABEL_30:
            CTaskXmlFile::AppendStrippedId(v13, v9);
            goto LABEL_31;
          }
          if ( String1[0] )
          {
            v14 = CDSA_Base<CTaskXmlFile>::Search((int)v25, v10, v11, v12, (LPARAM)v9);
            if ( v14 == -1 )
            {
              v32 = 0LL;
              v31[0] = 0;
              if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v32, 5)
                && (int)StringCchCopyW((char *)v31, 270LL, (char *)String1) >= 0
                && (int)CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v31, v9) >= 0 )
              {
                appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v25, v31);
                v16 = v32;
                if ( appended >= 0 )
                  v16 = 0LL;
                v32 = v16;
              }
              CTaskXmlFile::~CTaskXmlFile((CTaskXmlFile *)v31);
              goto LABEL_31;
            }
            ItemPtr = (CTaskXmlFile *)DSA_GetItemPtr(v6, v14);
            if ( ItemPtr )
            {
              v13 = ItemPtr;
              goto LABEL_30;
            }
          }
        }
LABEL_31:
        CoTaskMemFree(pv);
        goto LABEL_32;
      }
LABEL_34:
      v18 = *(_DWORD *)v6;
      for ( i = 0; i < v18; ++i )
      {
        v20 = (char *)DSA_GetItemPtr(v6, i);
        v21 = (const unsigned __int16 *)v20;
        if ( !v20 )
          continue;
        v22 = (HDPA *)(v20 + 544);
        if ( !*((_QWORD *)v20 + 68) )
          continue;
        v26 = 0LL;
        if ( i )
        {
          if ( CControlPanelTasks::_LoadXMLFromExternalResource((const unsigned __int16 *)v20, &v26) >= 0 )
            goto LABEL_42;
          v23 = CControlPanelTasks::_LoadXMLFromExternalFile(v21, &v26);
        }
        else
        {
          v23 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v26);
        }
        if ( v23 >= 0 )
        {
LABEL_42:
          CControlPanelTasks::_LoadTasksFromXml(this, v26, v22);
          ((void (__fastcall *)(struct IXmlReader *))v26->lpVtbl->Release)(v26);
        }
      }
      v34[0] = 0LL;
    }
    DSA_DestroyCallback(v6, DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(v34);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
