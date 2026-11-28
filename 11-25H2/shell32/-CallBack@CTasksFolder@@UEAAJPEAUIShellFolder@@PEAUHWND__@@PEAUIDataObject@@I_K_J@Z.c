/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803CA6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18008E318 (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800CFE60 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180127880 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180185EF8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803CB8B8 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1803CB974 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18046A218 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     DataObj_GetHIDA @ 0x180542868 (DataObj_GetHIDA.c)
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
  _DWORD *HIDA; // rax
  unsigned __int64 v13; // rcx
  _DWORD *v14; // r15
  int v15; // esi
  __int64 v16; // rax
  unsigned __int16 *v17; // r14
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
    CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v21 + 25, 0);
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (CHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_180656C60);
      else
        return (unsigned int)-2147467263;
    }
    v9 = 0;
    v10 = (IUnknown *)*((_QWORD *)this + 5);
    if ( v10 )
    {
      ppvOut = 0LL;
      v11 = IUnknown_QueryService(v10, &IID_IVerifyingTrust, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut);
      v9 = v11 >= 0;
    }
    memset(&v27, 0, sizeof(v27));
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v27);
    v14 = HIDA;
    if ( HIDA )
    {
      v15 = *HIDA - 1;
      if ( v15 < 0 )
      {
LABEL_28:
        ReleaseStgMediumHGLOBAL((const void *)v13, &v27);
        return (unsigned int)StringPropertyAlloc;
      }
      v16 = (unsigned int)*HIDA;
      v23 = v15 + 1;
      while ( 1 )
      {
        v17 = 0LL;
        if ( (unsigned int)v15 < *v14 )
          v17 = (unsigned __int16 *)((char *)v14 + (unsigned int)v14[v16 + 1]);
        v18 = CItemIDFactory<TASKIDL,587303731>::_IsValid(v17);
        v13 = (unsigned __int64)(v18 + 7);
        v19 = -(__int64)v18;
        v20 = v13 & -(__int64)(v19 != 0);
        if ( !v20 )
        {
          StringPropertyAlloc = -2147024809;
          goto LABEL_27;
        }
        if ( !*(_BYTE *)((v13 & -(__int64)(v19 != 0)) + 0x21) )
          break;
        if ( a6 != 25 && a6 != 32 )
          goto LABEL_23;
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, (const struct _ITEMID_CHILD *)v17, 1);
        StringPropertyAlloc = CTasksFolder::_ExecuteApplet(
                                (CTasksFolder *)((char *)this - 16),
                                (const struct _ITEMID_CHILD *)v17,
                                a3,
                                v9);
LABEL_27:
        v16 = (unsigned int)--v23;
        if ( --v15 < 0 )
          goto LABEL_28;
      }
      if ( a6 == 25 )
      {
        ppvOut = 0LL;
        StringPropertyAlloc = GetStringPropertyAlloc(
                                (struct IShellFolder2 *)this - 2,
                                (const struct _ITEMID_CHILD *)v17,
                                &stru_1806A56A8,
                                (unsigned __int16 **)&ppvOut);
        if ( StringPropertyAlloc >= 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, (const struct _ITEMID_CHILD *)v17, 0);
          StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                  *((IUnknown **)this + 5),
                                  (const unsigned __int16 *)ppvOut,
                                  *(_BYTE *)(v20 + 32),
                                  (const struct _ITEMID_CHILD *)v17,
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
