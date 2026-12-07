/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     DisplayNameOfW
 *     IsEqualGUID
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r14
  DWORD pid; // esi
  __int64 v11; // r8
  struct _tagpropertykey *v12; // r8
  CControlPanelFolder *v14; // rcx
  unsigned __int16 *v15; // rcx
  int Description; // eax
  struct tagVARIANT v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19[80]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v20[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
  {
    return (unsigned int)TemporaryAppIdForApplet;
  }
  pid = a3->pid;
  if ( pid != PKEY_ControlPanel_Category.pid || !IsEqualGUID(a3, &PKEY_ControlPanel_Category) )
  {
    if ( pid == PKEY_Software_TasksFileUrl.pid && IsEqualGUID(a3, &PKEY_Software_TasksFileUrl) )
    {
      v12 = (struct _tagpropertykey *)&PKEY_Software_TasksFileUrl;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v12, 0, a4);
    }
    if ( pid == PKEY_Software_AppId.pid && IsEqualGUID(a3, &PKEY_Software_AppId) )
    {
      TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                  (CControlPanelFolder *)(this - 32),
                                  v9,
                                  (struct _tagpropertykey *)&PKEY_Software_AppId,
                                  0,
                                  a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        return (unsigned int)TemporaryAppIdForApplet;
      }
      TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v14, v9, v19);
      if ( TemporaryAppIdForApplet < 0 )
      {
        return (unsigned int)TemporaryAppIdForApplet;
      }
      v15 = (unsigned __int16 *)v19;
      return (unsigned int)InitVariantFromString(v15, a4);
    }
    if ( pid == 3 && IsEqualGUID(a3, PKEY_ControlPanel_EnableInSafeMode) )
    {
      v12 = (struct _tagpropertykey *)PKEY_ControlPanel_EnableInSafeMode;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v12, 0, a4);
    }
    if ( pid == 18 && IsEqualGUID(a3, &PKEY_ApplicationName) )
    {
      v12 = (struct _tagpropertykey *)&PKEY_ApplicationName;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v12, 0, a4);
    }
    memset_0(v20, 0, sizeof(v20));
    if ( pid == 6 )
    {
      if ( IsEqualGUID(a3, &PKEY_Comment) )
      {
        Description = CControlPanelFolder::_GetDescription(v9, v20);
        goto LABEL_40;
      }
    }
    else if ( pid == 10 )
    {
      if ( IsEqualGUID(a3, &DEVPKEY_NAME) )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v20);
        if ( !CControlPanelFolder::_IsWowCPL(v9) )
        {
LABEL_41:
          if ( TemporaryAppIdForApplet < 0 )
          {
            return (unsigned int)TemporaryAppIdForApplet;
          }
          v15 = v20;
          return (unsigned int)InitVariantFromString(v15, a4);
        }
        Description = CPL_ModifyWowDisplayName((char *)v20, 0x200u);
LABEL_40:
        TemporaryAppIdForApplet = Description;
        goto LABEL_41;
      }
    }
    else if ( pid == 30 && IsEqualGUID(a3, &PKEY_ParsingPath) )
    {
      Description = DisplayNameOfW(this & -(__int64)(this != 32), (const ITEMIDLIST *)a2, 0x8000u, v20, 0x200u);
      goto LABEL_40;
    }
    if ( pid != PKEY_ControlPanel_Module.pid || !IsEqualGUID(a3, &PKEY_ControlPanel_Module) )
    {
      return (unsigned int)TemporaryAppIdForApplet;
    }
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v20, 512LL);
    goto LABEL_40;
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl(
              (CControlPanelFolder *)(this - 32),
              v9,
              (struct _tagpropertykey *)&PKEY_ControlPanel_Category,
              1,
              a4) < 0 )
  {
    a4->vt = 3;
    a4->lVal = 0;
  }
  memset(&v18, 0, sizeof(v18));
  v18.vt = 0;
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &v18, v11);
  if ( TemporaryAppIdForApplet >= 0 )
  {
    if ( a4 )
    {
      TemporaryAppIdForApplet = VariantClear(a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        *a4 = v18;
        v18.vt = 0;
        TemporaryAppIdForApplet = 0;
      }
    }
    else
    {
      TemporaryAppIdForApplet = -2147467261;
    }
  }
  ATL::CComVariant::Clear(&v18);
  return (unsigned int)TemporaryAppIdForApplet;
}
