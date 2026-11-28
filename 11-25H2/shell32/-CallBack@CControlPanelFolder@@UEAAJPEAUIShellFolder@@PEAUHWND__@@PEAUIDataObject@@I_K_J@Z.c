/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B07B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1800C1AA4 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800CFE60 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180127880 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180138D38 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019763C (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801AF280 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     CPL_Open @ 0x18027FCA4 (CPL_Open.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803B142C (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B4230 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DataObj_GetHIDA @ 0x180542868 (DataObj_GetHIDA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::CallBack(
        CControlPanelFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int ExecName; // ebx
  UINT *v10; // rax
  const void *v11; // rcx
  const struct _IDA *v12; // r14
  UINT v13; // esi
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  const struct _IDCONTROL *v15; // rbx
  struct IUnknown *v16; // rbx
  IUnknown *v17; // rcx
  const struct _IDA *HIDA; // rax
  const struct _IDA *v19; // rsi
  signed int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v22; // rax
  int v23; // esi
  MENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  struct tagSTGMEDIUM v27; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v28[528]; // [rsp+A0h] [rbp-60h] BYREF

  ExecName = 0;
  if ( a5 != 1 )
  {
    switch ( a5 )
    {
      case 2u:
        memset(&v27, 0, sizeof(v27));
        HIDA = (const struct _IDA *)DataObj_GetHIDA(a4, &v27);
        v19 = HIDA;
        if ( !HIDA )
          return (unsigned int)ExecName;
        for ( i = HIDA->cidl - 1; i >= 0; --i )
        {
          IDListPtr = IDA_GetIDListPtr(v19, i);
          v22 = CControlPanelFolder::_IsValid(IDListPtr);
          if ( v22 )
          {
            if ( a6 == 25 || a6 == 32 )
            {
              ExecName = CControlPanelFolder::GetExecName(v22, 0, v28, 0x20Bu);
              if ( ExecName >= 0 )
              {
                CPL_Open(v28, a3, a6 == 32, 0LL);
                ExecName = 0;
              }
            }
            else
            {
              ExecName = 1;
            }
          }
          else
          {
            ExecName = -2147467259;
          }
        }
        break;
      case 5u:
      case 9u:
      case 0xBu:
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (CHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806566E0);
      case 0xCu:
        memset(&v27, 0, sizeof(v27));
        v10 = (UINT *)DataObj_GetHIDA(a4, &v27);
        v12 = (const struct _IDA *)v10;
        if ( !v10 )
          return (unsigned int)ExecName;
        v13 = *v10;
        while ( (--v13 & 0x80000000) == 0 )
        {
          v14 = IDA_GetIDListPtr(v12, v13);
          v15 = CControlPanelFolder::_IsValid(v14);
          if ( v15 )
          {
            if ( a6 == 25 || a6 == 32 )
            {
              memset_0(v28, 0, 0x416uLL);
              ExecName = CControlPanelFolder::GetExecName(v15, 0, v28, 0x20Bu);
              if ( ExecName >= 0 )
              {
                v16 = 0LL;
                v17 = *(IUnknown **)(a7 + 32);
                if ( v17 )
                {
                  ppvOut = 0LL;
                  if ( IUnknown_QueryService(
                         v17,
                         &IID_IVerifyingTrust,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         &ppvOut) >= 0 )
                    v16 = *(struct IUnknown **)(a7 + 32);
                  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut);
                }
                CPL_Open(v28, a3, a6 == 32, v16);
                ExecName = 0;
              }
            }
            else
            {
              ExecName = 1;
            }
          }
          else
          {
            ExecName = -2147467259;
          }
        }
        break;
      default:
        if ( a5 != 13 && a5 - 15 >= 2 )
          return (unsigned int)-2147467263;
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (CHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806566E0);
    }
    ReleaseStgMediumHGLOBAL(v11, &v27);
    return (unsigned int)ExecName;
  }
  v23 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 0x168u, 0, a7);
  if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
  {
    if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 128;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
      if ( SetMenuItemInfoW(*(HMENU *)a7, v23 + 32, 0, &mii) )
        SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7);
    }
  }
  else
  {
    DeleteMenu(*(HMENU *)a7, v23 + 32, 0);
  }
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v23 + 25, 0);
  return 1;
}
