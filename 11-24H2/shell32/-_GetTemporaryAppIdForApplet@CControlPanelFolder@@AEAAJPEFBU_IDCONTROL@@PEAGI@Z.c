/*
 * XREFs of ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803AB908
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803A9040 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x1803AA9AC (-Search@-$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1803AB5C8 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_GetTemporaryAppIdForApplet(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        char *a3)
{
  signed int FullCPLName; // ebx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  char *ItemPtr; // rax
  struct _DSA *v11; // rax
  GUID pguid; // [rsp+30h] [rbp-8A8h] BYREF
  char pitem[1042]; // [rsp+40h] [rbp-898h] BYREF
  char v15[78]; // [rsp+452h] [rbp-486h] BYREF
  unsigned __int16 v16[528]; // [rsp+4A0h] [rbp-438h] BYREF

  FullCPLName = CControlPanelFolder::_GetFullCPLName(a2, 0, v16, 0x20Bu);
  if ( FullCPLName >= 0 )
  {
    v5 = 0;
    AcquireSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( CControlPanelFolder::s_dsaTemporaryAppId )
    {
      v9 = CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
             v7,
             v6,
             v8,
             (unsigned int (__fastcall *)(_QWORD, PVOID, __int64))CControlPanelFolder::s_DSAFindAppletPath,
             (__int64)v16);
      if ( v9 >= 0 )
      {
        ItemPtr = (char *)DSA_GetItemPtr(CControlPanelFolder::s_dsaTemporaryAppId, v9);
        if ( ItemPtr )
        {
          FullCPLName = StringCchCopyW(a3, 39LL, ItemPtr + 1042);
          v5 = 1;
        }
        else
        {
          FullCPLName = -2147467259;
        }
      }
    }
    ReleaseSRWLockShared(&CControlPanelFolder::s_srwTemporaryAppIdLock);
    if ( !v5 && FullCPLName >= 0 )
    {
      memset_0(pitem, 0, 0x460uLL);
      FullCPLName = StringCchCopyW(pitem, 521LL, (char *)v16);
      if ( FullCPLName >= 0 )
      {
        pguid = 0LL;
        FullCPLName = CoCreateGuid(&pguid);
        if ( FullCPLName >= 0 )
        {
          FullCPLName = SHStringFromGUIDW(&pguid, v15, 39LL);
          if ( FullCPLName >= 0 )
          {
            AcquireSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            v11 = CControlPanelFolder::s_dsaTemporaryAppId;
            if ( CControlPanelFolder::s_dsaTemporaryAppId
              || (v11 = DSA_Create(1120, 4),
                  CControlPanelFolder::s_dsaTemporaryAppId = v11,
                  FullCPLName = v11 == 0LL ? 0x8007000E : 0,
                  v11) )
            {
              FullCPLName = 0;
              if ( DSA_InsertItem(v11, 0x7FFFFFFF, pitem) == -1 )
                FullCPLName = -2147024882;
            }
            ReleaseSRWLockExclusive(&CControlPanelFolder::s_srwTemporaryAppIdLock);
            if ( FullCPLName >= 0 )
              return (unsigned int)StringCchCopyW(a3, 39LL, v15);
          }
        }
      }
    }
  }
  return (unsigned int)FullCPLName;
}
