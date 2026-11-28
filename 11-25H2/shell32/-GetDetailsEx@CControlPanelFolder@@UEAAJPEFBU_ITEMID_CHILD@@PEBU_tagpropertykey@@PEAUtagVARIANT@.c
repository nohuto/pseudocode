/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803B0E90
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1801CA8CC (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1801D53B0 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1803480A0 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B1210 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B3080 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803B3418 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B3758 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B4230 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803B4388 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1803B4F38 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r14
  DWORD pid; // esi
  unsigned int v11; // r8d
  const PROPERTYKEY *v12; // r8
  CControlPanelFolder *v14; // rcx
  unsigned int v15; // r9d
  unsigned __int16 *v16; // rcx
  unsigned int v17; // r8d
  signed int Description; // eax
  struct tagVARIANT v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v21[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  pid = a3->pid;
  if ( pid != 2 || !IsEqualGUID(&a3->fmtid, &PKEY_ControlPanel_Category) )
  {
    if ( pid == 17 && IsEqualGUID(&a3->fmtid, &PKEY_Software_TasksFileUrl) )
    {
      v12 = (const PROPERTYKEY *)&PKEY_Software_TasksFileUrl;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v12, 0, a4);
    }
    if ( pid == 5 && IsEqualGUID(&a3->fmtid, &PKEY_Software_AppId) )
    {
      TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                  (CControlPanelFolder *)(this - 32),
                                  v9,
                                  (const struct _tagpropertykey *)&PKEY_Software_AppId,
                                  0,
                                  a4);
      if ( TemporaryAppIdForApplet >= 0 )
        return (unsigned int)TemporaryAppIdForApplet;
      TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v14, v9, v21, v15);
      if ( TemporaryAppIdForApplet < 0 )
        return (unsigned int)TemporaryAppIdForApplet;
      v16 = v21;
      return (unsigned int)InitVariantFromString(v16, a4);
    }
    if ( pid == 3 && IsEqualGUID(&a3->fmtid, &PKEY_ControlPanel_EnableInSafeMode) )
    {
      v12 = (const PROPERTYKEY *)&PKEY_ControlPanel_EnableInSafeMode;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v12, 0, a4);
    }
    if ( pid == 18 && IsEqualGUID(&a3->fmtid, &PKEY_ApplicationName.fmtid) )
    {
      v12 = &PKEY_ApplicationName;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v12, 0, a4);
    }
    memset_0(v22, 0, sizeof(v22));
    if ( pid == 6 )
    {
      if ( IsEqualGUID(&a3->fmtid, &PKEY_Comment.fmtid) )
      {
        Description = CControlPanelFolder::_GetDescription(v9, v22, v17);
        goto LABEL_40;
      }
    }
    else if ( pid == 10 )
    {
      if ( IsEqualGUID(&a3->fmtid, &DEVPKEY_NAME.fmtid) )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v22, 0x200u);
        if ( !CControlPanelFolder::_IsWowCPL(v9) )
        {
LABEL_41:
          if ( TemporaryAppIdForApplet < 0 )
            return (unsigned int)TemporaryAppIdForApplet;
          v16 = v22;
          return (unsigned int)InitVariantFromString(v16, a4);
        }
        Description = CPL_ModifyWowDisplayName((char *)v22, 0x200u);
LABEL_40:
        TemporaryAppIdForApplet = Description;
        goto LABEL_41;
      }
    }
    else if ( pid == 30 && IsEqualGUID(&a3->fmtid, &PKEY_ParsingPath.fmtid) )
    {
      Description = DisplayNameOfW(this & -(__int64)(this != 32), (const ITEMIDLIST *)a2, 0x8000u, v22, 0x200u);
      goto LABEL_40;
    }
    if ( pid != 4 || !IsEqualGUID(&a3->fmtid, &PKEY_ControlPanel_Module) )
      return (unsigned int)TemporaryAppIdForApplet;
    Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v22, 0x200u);
    goto LABEL_40;
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl(
              (CControlPanelFolder *)(this - 32),
              v9,
              (const struct _tagpropertykey *)&PKEY_ControlPanel_Category,
              1,
              a4) < 0 )
  {
    a4->vt = 3;
    a4->lVal = 0;
  }
  memset(&v20, 0, sizeof(v20));
  v20.vt = 0;
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &v20, v11);
  if ( TemporaryAppIdForApplet >= 0 )
  {
    if ( a4 )
    {
      TemporaryAppIdForApplet = VariantClear(a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        *a4 = v20;
        v20.vt = 0;
        TemporaryAppIdForApplet = 0;
      }
    }
    else
    {
      TemporaryAppIdForApplet = -2147467261;
    }
  }
  ATL::CComVariant::Clear(&v20);
  return (unsigned int)TemporaryAppIdForApplet;
}
