/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18013C520
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800456E4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1801E822C (-IsOS_OS_TABLETPC@@YAHXZ.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1802205C4 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x18022E9DC (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x180324DE8 (-IsDeviceConnected@@YA_NPEBU_GUID@@@Z.c)
 *     ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z @ 0x1803A96E8 (-GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1803ABF84 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1803AC178 (-_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x1803AC238 (-_IsIrDASupported@CControlPanelFolder@@CA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct tagControlPanelCategoryInfo *a4,
        unsigned int *a5)
{
  int (__fastcall ***v8)(_QWORD, GUID *, struct IShellFolder **); // rcx
  const struct _tagpropertykey *v9; // r8
  int SystemMetrics; // edi
  const struct _tagpropertykey *v11; // r8
  bool v12; // zf
  bool v14; // zf
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // r8d
  bool v18; // dl
  __int64 v19; // r9
  bool IsDigitizerAttached; // al
  GUID *v21; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25[12]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v26[6]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String2[48]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v28[6]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v29[6]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v30[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v31[6]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v32[6]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v33[6]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v34[6]; // [rsp+370h] [rbp+270h] BYREF
  _OWORD v35[6]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _OWORD v36[6]; // [rsp+430h] [rbp+330h] BYREF
  _OWORD v37[6]; // [rsp+490h] [rbp+390h] BYREF
  _OWORD v38[6]; // [rsp+4F0h] [rbp+3F0h] BYREF

  if ( (a3 & 0x100000) != 0 )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellFolder **))*((_QWORD *)this - 5);
    v24 = 0LL;
    if ( (**v8)(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v24) >= 0 )
    {
      if ( !*((_DWORD *)this + 14) )
        goto LABEL_4;
      LODWORD(lpString1) = 0;
      if ( a4 )
      {
        v17 = *((_DWORD *)a4 + 12);
        LODWORD(lpString1) = v17;
      }
      else
      {
        if ( GetInt32ArrayProperty((struct IShellFolder2 *)v24, a2, v9, v25, bIgnoreCase, (unsigned int *)&lpString1) < 0 )
          goto LABEL_4;
        v17 = (unsigned int)lpString1;
        a4 = (struct tagControlPanelCategoryInfo *)v25;
      }
      if ( v17 )
      {
        v18 = 0;
        v19 = 0LL;
        while ( !v18 )
        {
          v18 = *((_DWORD *)a4 + v19) == *((_DWORD *)this + 14);
          v19 = (unsigned int)(v19 + 1);
          if ( (unsigned int)v19 >= v17 )
          {
            if ( !v18 )
              *a5 |= 0x100000u;
            break;
          }
        }
      }
LABEL_4:
      if ( (*a5 & 0x100000) != 0 )
      {
LABEL_12:
        ((void (__fastcall *)(struct IShellFolder *))v24->lpVtbl->Release)(v24);
        goto LABEL_13;
      }
      SystemMetrics = GetSystemMetrics(67);
      if ( SystemMetrics > 0 )
      {
        LODWORD(lpString1) = 0;
        if ( GetInt32Property((struct IShellFolder2 *)v24, a2, v11, (int *)&lpString1) < 0 )
        {
LABEL_46:
          *a5 |= 0x100000u;
          goto LABEL_29;
        }
        if ( SystemMetrics == 1 )
        {
          v12 = ((unsigned __int8)lpString1 & 1) == 0;
        }
        else
        {
          if ( (unsigned int)(SystemMetrics - 2) > 1 )
            goto LABEL_29;
          v12 = ((unsigned __int8)lpString1 & 2) == 0;
        }
        if ( v12 )
          goto LABEL_46;
      }
LABEL_29:
      if ( (*a5 & 0x100000) != 0 )
        goto LABEL_12;
      lpString1 = 0LL;
      if ( (int)DisplayNameOfAsString(v24, (const ITEMIDLIST *)a2, 0x8001u, (unsigned __int16 **)&lpString1) < 0 )
        goto LABEL_12;
      wcscpy((wchar_t *)v26, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
      wcscpy(String2, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
      wcscpy((wchar_t *)v31, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
      wcscpy((wchar_t *)v32, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
      wcscpy((wchar_t *)v28, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
      wcscpy((wchar_t *)v29, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
      wcscpy((wchar_t *)v30, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
      wcscpy((wchar_t *)v33, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
      wcscpy((wchar_t *)v34, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
      wcscpy((wchar_t *)v35, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
      wcscpy((wchar_t *)v36, L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}");
      wcscpy((wchar_t *)v37, L"::{5FFAA809-0961-40CF-90A4-58037867FA50}");
      wcscpy((wchar_t *)v38, L"::{995D28E5-A9C1-4A82-8EFB-C1CE53C06F07}");
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v26, -1, 1) == 2 )
      {
        v15 = IsMobilityCenterEnabledWithOverride(v16);
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
        {
LABEL_10:
          *a5 |= 0x100000u;
LABEL_11:
          CoTaskMemFree((LPVOID)lpString1);
          goto LABEL_12;
        }
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v28, -1, 1) == 2 )
        {
          IsDigitizerAttached = CControlPanelFolder::_IsDigitizerAttached();
          goto LABEL_49;
        }
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v29, -1, 1) == 2 )
        {
          v15 = IsOS_OS_TABLETPC();
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v30, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v31, -1, 1) == 2 )
            {
              v21 = &GUID_DEVINTERFACE_SIDESHOW;
            }
            else
            {
              if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v32, -1, 1) != 2 )
              {
                if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v33, -1, 1) == 2 )
                {
                  IsDigitizerAttached = CControlPanelFolder::_IsIrDASupported();
                }
                else
                {
                  if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v34, -1, 1) != 2 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v35, -1, 1) == 2
                      || CompareStringOrdinal(lpString1, -1, (LPCWCH)v36, -1, 1) == 2
                      || CompareStringOrdinal(lpString1, -1, (LPCWCH)v37, -1, 1) == 2 )
                    {
                      goto LABEL_10;
                    }
                    v14 = CompareStringOrdinal(lpString1, -1, (LPCWCH)v38, -1, 1) == 2;
LABEL_27:
                    if ( !v14 )
                      goto LABEL_11;
                    goto LABEL_10;
                  }
                  IsDigitizerAttached = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
                }
LABEL_49:
                v14 = !IsDigitizerAttached;
                goto LABEL_27;
              }
              v21 = &GUID_DEVINTERFACE_NFP;
            }
            IsDigitizerAttached = IsDeviceConnected(v21);
            goto LABEL_49;
          }
          v15 = IsOS_OS_ANYSERVER();
        }
      }
      v14 = v15 == 0;
      goto LABEL_27;
    }
  }
LABEL_13:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
