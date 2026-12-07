/*
 * XREFs of ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CControlPanelFolder::_CacheIndexFromPropkey(struct _tagpropertykey *a1)
{
  DWORD pid; // r9d
  unsigned int v2; // r8d
  struct _tagpropertykey *v3; // r10
  int v4; // r9d

  pid = a1->pid;
  v2 = -1;
  v3 = a1;
  if ( pid == PKEY_ControlPanel_Category.pid && IsEqualGUID(a1, &PKEY_ControlPanel_Category) )
  {
    return 0;
  }
  else if ( pid == PKEY_Software_TasksFileUrl.pid && IsEqualGUID(v3, &PKEY_Software_TasksFileUrl) )
  {
    return 1;
  }
  else if ( pid == PKEY_Software_AppId.pid && IsEqualGUID(v3, &PKEY_Software_AppId) )
  {
    return 2;
  }
  else if ( pid == 3 && IsEqualGUID(v3, PKEY_ControlPanel_EnableInSafeMode) )
  {
    return 3;
  }
  else if ( pid == 18 && IsEqualGUID(v3, &PKEY_ApplicationName) )
  {
    return (unsigned int)(v4 - 14);
  }
  return v2;
}
