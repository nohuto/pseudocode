/*
 * XREFs of ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D96F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800DA8EC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1800DAD9C (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x1800DADC0 (-GetSuperPlainDriveIcon@CMountPoint@@SA-AW4SHSTOCKICONID@@PEBGI@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800DAE3C (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180221B48 (-_GetCDROMIcon@CMtPtLocal@@AEAA-AW4SHSTOCKICONID@@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1805ACED8 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1805AF1C4 (-_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1805AF39C (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1805AF6FC (-_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetIcon(WCHAR *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  CMtPtLocal *v6; // rcx
  int v7; // eax
  enum SHSTOCKICONID v8; // r10d
  _WORD *v9; // rcx
  enum SHSTOCKICONID SuperPlainDriveIcon; // eax
  const unsigned __int16 *v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  CMtPtLocal *v18; // rcx
  __int64 v19; // rax
  enum SHSTOCKICONID RemovableDriveIcon; // eax
  UINT DriveTypeW; // eax
  unsigned int v23; // [rsp+30h] [rbp-10h] BYREF

  v3 = a3;
  v23 = 58;
  *a2 = 0;
  if ( !(unsigned int)CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerLocked(v6) )
    {
      v19 = *((_QWORD *)v18 + 72);
      if ( *(_DWORD *)(v19 + 36) == 4 )
      {
        RemovableDriveIcon = (unsigned int)CMtPtLocal::_GetRemovableDriveIcon(v18);
      }
      else
      {
        if ( *(_DWORD *)(v19 + 36) != 8 )
        {
LABEL_47:
          GetShellIconLocationParts(v8, a2, v3, (int *)&v23);
          return v23;
        }
        RemovableDriveIcon = (unsigned int)CMtPtLocal::_GetFixedDriveIcon(v18);
      }
      v8 = RemovableDriveIcon;
      goto LABEL_42;
    }
    if ( !(unsigned int)CMountPoint::_GetLegacyRegIconLabel(v18, a2, v3, 1) )
    {
      DriveTypeW = GetDriveTypeW(this + 26);
      SuperPlainDriveIcon = CMountPoint::GetSuperPlainDriveIcon(this + 26, DriveTypeW);
      goto LABEL_45;
    }
LABEL_13:
    SuperPlainDriveIcon = PathParseIconLocationW(a2);
LABEL_45:
    v23 = SuperPlainDriveIcon;
    v8 = SuperPlainDriveIcon;
    goto LABEL_46;
  }
  if ( *(_DWORD *)(*((_QWORD *)v6 + 72) + 36LL) != 4 )
  {
LABEL_10:
    v9 = *(_WORD **)(*((_QWORD *)this + 72) + 144LL);
    if ( !v9 || !*v9 || CMtPtLocal::GetAutorunIcon((CMtPtLocal *)this, a2, v3) < 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      {
        if ( (*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 488LL))(this)
          || (v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL)) == 0LL )
        {
          v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 160LL);
        }
        StringCchCopyExW(a2, v3, v11, 0LL, 0LL, 0x900u);
      }
      if ( !*a2 && !(unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)this, a2, v3, 1) )
      {
        v12 = *(_DWORD *)(*((_QWORD *)this + 72) + 36LL);
        if ( v12 == 16 )
        {
          SuperPlainDriveIcon = CMtPtLocal::_GetCDROMIcon((CMtPtLocal *)this);
          goto LABEL_45;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 2;
            if ( !v15 )
            {
              SuperPlainDriveIcon = (unsigned int)CMtPtLocal::_GetRemovableDriveIcon((CMtPtLocal *)this);
              goto LABEL_45;
            }
            v16 = v15 - 4;
            if ( !v16 )
            {
              SuperPlainDriveIcon = (unsigned int)CMtPtLocal::_GetFixedDriveIcon((CMtPtLocal *)this);
              goto LABEL_45;
            }
            v17 = v16 - 8;
            if ( v17 )
            {
              if ( v17 == 16 )
                v8 = SIID_CLUSTEREDDRIVE;
              else
                v8 = SIID_DRIVEUNKNOWN;
            }
            else
            {
              v8 = SIID_DRIVECD;
            }
          }
          else
          {
            v8 = SIID_DRIVE525;
          }
        }
        else
        {
          v8 = SIID_DRIVE35;
        }
LABEL_42:
        v23 = v8;
        goto LABEL_46;
      }
    }
    goto LABEL_13;
  }
  v7 = CMtPtLocal::_GetRemovableDriveIcon(v6);
  v8 = v7;
  if ( v7 != 7 )
    goto LABEL_4;
  if ( CMtPtLocal::_GetMetadataIcon((CMtPtLocal *)this, a2, v3) )
  {
    v7 = PathParseIconLocationW(a2);
    v8 = v7;
LABEL_4:
    v23 = v7;
    goto LABEL_8;
  }
  v8 = v23;
LABEL_8:
  if ( *a2 )
    return (unsigned int)v8;
  if ( v8 == SIID_DRIVEUNKNOWN )
    goto LABEL_10;
LABEL_46:
  if ( !*a2 )
    goto LABEL_47;
  return (unsigned int)v8;
}
