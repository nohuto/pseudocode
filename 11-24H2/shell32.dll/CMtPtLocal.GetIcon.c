/*
 * XREFs of ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::GetIcon(WCHAR *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // rsi
  CMtPtLocal *v6; // rcx
  int v7; // eax
  unsigned int v8; // r10d
  _WORD *v9; // rcx
  unsigned int SuperPlainDriveIcon; // eax
  const unsigned __int16 *v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  CMtPtLocal *v18; // rcx
  __int64 v19; // rax
  unsigned int RemovableDriveIcon; // eax
  UINT DriveTypeW; // eax
  unsigned int v23; // [rsp+30h] [rbp-10h] BYREF

  v3 = a3;
  v23 = 58;
  *a2 = 0;
  if ( !CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
  {
    if ( CMtPtLocal::IsBitLockerLocked(v6) )
    {
      v19 = *((_QWORD *)v18 + 72);
      if ( *(_DWORD *)(v19 + 36) == 4 )
      {
        RemovableDriveIcon = CMtPtLocal::_GetRemovableDriveIcon(v18);
      }
      else
      {
        if ( *(_DWORD *)(v19 + 36) != 8 )
        {
LABEL_47:
          GetShellIconLocationParts(v8, (__int64)a2, (unsigned int)v3, (__int64)&v23);
          return v23;
        }
        RemovableDriveIcon = CMtPtLocal::_GetFixedDriveIcon(v18);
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
    if ( !v9 || !*v9 || (int)CMtPtLocal::GetAutorunIcon((CMtPtLocal *)this, (char *)a2) < 0 )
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
              SuperPlainDriveIcon = CMtPtLocal::_GetRemovableDriveIcon((CMtPtLocal *)this);
              goto LABEL_45;
            }
            v16 = v15 - 4;
            if ( !v16 )
            {
              SuperPlainDriveIcon = CMtPtLocal::_GetFixedDriveIcon((CMtPtLocal *)this);
              goto LABEL_45;
            }
            v17 = v16 - 8;
            if ( v17 )
            {
              if ( v17 == 16 )
              {
                v8 = 140;
              }
              else
              {
                v8 = 58;
              }
            }
            else
            {
              v8 = 11;
            }
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          v8 = 6;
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
  {
    goto LABEL_4;
  }
  if ( (unsigned int)CMtPtLocal::_GetMetadataIcon((CMtPtLocal *)this, a2, v3) )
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
  {
    return v8;
  }
  if ( v8 == 58 )
  {
    goto LABEL_10;
  }
LABEL_46:
  if ( !*a2 )
  {
    goto LABEL_47;
  }
  return v8;
}
