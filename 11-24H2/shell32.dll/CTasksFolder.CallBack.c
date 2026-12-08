/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 *     DataObj_GetHIDA
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTasksFolder::CallBack(
        CTasksFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int StringPropertyAlloc; // ebx
  bool v9; // r12
  IUnknown *v10; // rcx
  HRESULT v11; // r12d
  struct _IDA *HIDA; // rax
  unsigned __int64 v13; // rcx
  struct _IDA *v14; // r15
  int v15; // esi
  __int64 cidl; // rax
  ITEMIDLIST *v17; // r14
  unsigned __int16 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // r13
  int v21; // ebx
  int v23; // [rsp+30h] [rbp-40h]
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v27; // [rsp+50h] [rbp-20h] BYREF

  StringPropertyAlloc = 0;
  if ( a5 == 1 )
  {
    v21 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
    {
      SetMenuDefaultItem(*(HMENU *)a7, v21 + 25, 0);
    }
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
      {
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_18063F810);
      }
      else
      {
        return (unsigned int)-2147467263;
      }
    }
    v9 = 0;
    v10 = (IUnknown *)*((_QWORD *)this + 5);
    if ( v10 )
    {
      ppvOut = 0LL;
      v11 = IUnknown_QueryService(v10, &IID_IVerifyingTrust, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)&ppvOut);
      v9 = v11 >= 0;
    }
    memset(&v27, 0, sizeof(v27));
    HIDA = DataObj_GetHIDA(a4, &v27);
    v14 = HIDA;
    if ( HIDA )
    {
      v15 = HIDA->cidl - 1;
      if ( v15 < 0 )
      {
LABEL_28:
        ReleaseStgMediumHGLOBAL((const void *)v13, &v27);
        return (unsigned int)StringPropertyAlloc;
      }
      cidl = HIDA->cidl;
      v23 = v15 + 1;
      while ( 1 )
      {
        v17 = 0LL;
        if ( v15 < v14->cidl )
        {
          v17 = (ITEMIDLIST *)((char *)v14 + v14->aoffset[cidl]);
        }
        v18 = CItemIDFactory<TASKIDL,587303731>::_IsValid(&v17->mkid.cb);
        v13 = (unsigned __int64)(v18 + 7);
        v19 = -(__int64)v18;
        v20 = v13 & -(__int64)(v19 != 0);
        if ( !v20 )
        {
          StringPropertyAlloc = -2147024809;
          goto LABEL_27;
        }
        if ( !*(_BYTE *)((v13 & -(__int64)(v19 != 0)) + 0x21) )
        {
          break;
        }
        if ( a6 != 25 && a6 != 32 )
        {
          goto LABEL_23;
        }
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, (const struct _ITEMID_CHILD *)v17, 1u);
        StringPropertyAlloc = CTasksFolder::_ExecuteApplet(
                                (HINSTANCE *)this - 2,
                                (const struct _ITEMID_CHILD *)v17,
                                a3,
                                v9);
LABEL_27:
        cidl = (unsigned int)--v23;
        if ( --v15 < 0 )
        {
          goto LABEL_28;
        }
      }
      if ( a6 == 25 )
      {
        ppvOut = 0LL;
        StringPropertyAlloc = GetStringPropertyAlloc(
                                (struct IShellFolder2 *)this - 2,
                                (const struct _ITEMID_CHILD *)v17,
                                &stru_18068D0D8,
                                (unsigned __int16 **)&ppvOut);
        if ( StringPropertyAlloc >= 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, (const struct _ITEMID_CHILD *)v17, 0);
          StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                  *((IUnknown **)this + 5),
                                  (const unsigned __int16 *)ppvOut,
                                  *(_BYTE *)(v20 + 32),
                                  v17,
                                  v9);
          CoTaskMemFree(ppvOut);
        }
        goto LABEL_27;
      }
LABEL_23:
      StringPropertyAlloc = 1;
      goto LABEL_27;
    }
  }
  return (unsigned int)StringPropertyAlloc;
}
