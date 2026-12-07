/*
 * XREFs of ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 * Callers:
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SharedPointerFieldlpstr@G@tagITEM@@QEAAPEAGPEAG@Z
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NAEBV0@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBA_NXZ
 *     ?FreeItemString@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?GetMenuAncestors@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?GetMenuDepth@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?RemoveParentMenu@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UnlockSubMenu@@YAPEAUtagMENU@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     _DestroyMenu
 *     DesktopAlloc
 *     Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall SetLPITEMInfoNoRedraw(
        struct tagMENU ***a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        _DWORD *a5)
{
  int v9; // r12d
  int v10; // r15d
  int v11; // r14d
  struct tagMENU *v12; // rcx
  PVOID v13; // rax
  __int64 v14; // r12
  int v16; // r15d
  int v17; // ecx
  unsigned int v18; // ecx
  int v19; // r13d
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 *v23; // r12
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // r15d
  struct tagMENU *Menu; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  int MenuDepth; // ebx
  struct tagMENU *v32; // rcx
  __int64 v33; // rcx
  _QWORD v34[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v35[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v36; // [rsp+50h] [rbp-58h]
  __int64 v37[10]; // [rsp+58h] [rbp-50h] BYREF
  int BaseAddress; // [rsp+B8h] [rbp+10h]

  v9 = 0;
  BaseAddress = 0;
  v10 = 0;
  v11 = *(_DWORD *)(*a2 + 8);
  *a5 = 0;
  v12 = (struct tagMENU *)a1[2];
  if ( !v12 )
  {
    v12 = **a1;
  }
  if ( (unsigned int)MNIsUAHMenu(v12, (__int64)a2) )
  {
    *(_DWORD *)(*a2 + 104) = -1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    *(_DWORD *)*a2 &= 0xFFFC949B;
    *(_DWORD *)*a2 |= *(_DWORD *)(a3 + 8);
    if ( (*(_DWORD *)(a3 + 8) & 0x800) != 0 )
    {
      *(_DWORD *)(*a2 + 4) |= 3u;
      if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v11 == 61472 )
        {
          *(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) &= ~0x1000u;
        }
      }
    }
    v9 = 1;
    BaseAddress = 1;
    v10 = *(_DWORD *)(a3 + 8) & 0x100;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x40) != 0 )
  {
    if ( *((_QWORD *)a4 + 1) )
    {
      v13 = DesktopAlloc(*((_QWORD *)**a1 + 3), (unsigned int)*a4 + 2, 8LL);
      v14 = (__int64)v13;
      if ( !v13 )
      {
        return 0LL;
      }
      memmove(v13, *((const void **)a4 + 1), *a4);
      v16 = *a4 >> 1;
    }
    else
    {
      v16 = 0;
      v14 = 0LL;
    }
    FreeItemString((__int64)a1, a2);
    *(_DWORD *)(*a2 + 48) = v16;
    tagITEM::SharedPointerFieldlpstr<unsigned short>::operator=(a2 + 3, v14);
    ++a2[11];
    v9 = 1;
    BaseAddress = 1;
    v10 = 1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x80u) != 0 )
  {
    *(_QWORD *)(*a2 + 96) = 0LL;
    *(_QWORD *)(*a2 + 96) = *(_QWORD *)(a3 + 72);
    v9 = 1;
    BaseAddress = 1;
    v10 = 1;
    *(_DWORD *)(*a2 + 104) = -1;
    v17 = *(_DWORD *)(*a2 + 4);
    if ( (unsigned __int64)(*(_QWORD *)(*a2 + 96) - 1LL) > 0xA )
    {
      v18 = v17 & 0xDFFFFFFF;
    }
    else
    {
      v18 = v17 | 0x20000000;
    }
    *(_DWORD *)(*a2 + 4) = v18;
  }
  if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
  {
    v19 = v11;
    if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline()
      && v11 == 61472
      && *(_DWORD *)(a3 + 16) != 61472 )
    {
      *(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) &= ~0x1000u;
    }
    *(_DWORD *)(*a2 + 8) = *(_DWORD *)(a3 + 16);
  }
  else
  {
    v19 = v11;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
  {
    *(_QWORD *)(*a2 + 56) = *(_QWORD *)(a3 + 48);
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
  {
    if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() && v19 == 61472 )
    {
      *(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) &= ~0x1000u;
    }
    *(_DWORD *)(*a2 + 4) &= 0xFFFFFFF4;
    *(_DWORD *)(*a2 + 4) |= *(_DWORD *)(a3 + 12);
    if ( (*(_DWORD *)*a2 & 0x800) != 0 )
    {
      *(_DWORD *)(*a2 + 4) |= 3u;
    }
    if ( (*(_DWORD *)(a3 + 12) & 0x1000) != 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) & 0x400) != 0 )
      {
        UserSetLastError(87);
        return 0LL;
      }
      *(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) |= 0x400u;
    }
    v9 = 1;
    BaseAddress = 1;
    v10 = 1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 8) != 0 )
  {
    *(_QWORD *)(*a2 + 24) = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(*a2 + 32) = *(_QWORD *)(a3 + 40);
    v10 = 1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v35, 0LL);
    v21 = *(_QWORD *)(a3 + 24);
    if ( v21 )
    {
      v22 = ValidateHmenu(v21, 16LL);
      v36 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v35, v22);
    }
    v23 = a2 + 2;
    v24 = a2[2];
    if ( v24 == *(_QWORD *)v35[0] )
    {
      goto LABEL_72;
    }
    if ( v24 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v37, (__int64)v20);
      RemoveParentMenu((__int64 **)a1, (__int64)a2);
      DestroyMenu(*v23);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v37, v25);
    }
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v35) )
    {
      UnlockSubMenu((__int64 **)a1, a2);
LABEL_71:
      v10 = 1;
LABEL_72:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v35, (__int64)v20);
      v9 = BaseAddress;
      goto LABEL_73;
    }
    v26 = 0;
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v35, (__int64)a1) )
    {
      Menu = InternalCreateMenu(0);
      v36 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v35, (__int64)Menu);
      if ( !SmartObjStackRef<tagMENU>::operator bool((__int64)v35) )
      {
        goto LABEL_69;
      }
      v26 = 1;
    }
    v29 = v36;
    if ( !v36 )
    {
      v29 = *(_QWORD *)v35[0];
    }
    if ( v29 )
    {
      v30 = *(_QWORD *)(v29 + 48);
    }
    else
    {
      v30 = 0LL;
    }
    *(_QWORD *)(*a2 + 16) = v30;
    v34[0] = a2 + 2;
    v34[1] = v29;
    HMAssignmentLock((__int64)v34, 0LL);
    *(_DWORD *)(*(_QWORD *)(*v23 + 40) + 40LL) |= 1u;
    MenuDepth = GetMenuDepth((__int64)v35, 25);
    if ( (unsigned int)GetMenuAncestors((__int64)a1) + MenuDepth < 0x19 )
    {
      v20 = (_QWORD *)Win32AllocPoolZInit(16LL, 1953066325LL);
      if ( v20 )
      {
        v32 = (struct tagMENU *)a1[2];
        if ( !v32 )
        {
          v32 = **a1;
        }
        v20[1] = v32;
        *v20 = *(_QWORD *)(*(_QWORD *)v35[0] + 104LL);
        *(_QWORD *)(*(_QWORD *)v35[0] + 104LL) = v20;
        goto LABEL_71;
      }
    }
    *(_DWORD *)(*(_QWORD *)(*v23 + 40) + 40LL) &= ~1u;
    *(_QWORD *)(*a2 + 16) = 0LL;
    HMAssignmentUnlock((__int64)(a2 + 2));
    if ( v26 )
    {
      v33 = v36;
      if ( !v36 )
      {
        v33 = *(_QWORD *)v35[0];
      }
      DestroyMenu(v33);
    }
LABEL_69:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v35, v28);
    return 0LL;
  }
LABEL_73:
  if ( (*(_DWORD *)*a2 & 0x900) == 0 && !a2[3] && !*(_QWORD *)(*a2 + 96) )
  {
    if ( (unsigned int)Feature_SystemMenuMinimizeState__private_IsEnabledDeviceUsageNoInline() && v19 == 61472 )
    {
      *(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) &= ~0x1000u;
    }
    *(_DWORD *)*a2 = 2048;
    *(_DWORD *)(*a2 + 4) |= 3u;
  }
  if ( v9 )
  {
    *(_DWORD *)(*a2 + 80) = 0;
    *(_DWORD *)(*a2 + 84) = 0x7FFFFFFF;
    *(_DWORD *)(*a2 + 88) = 0;
    *((_DWORD *)**a1 + 16) = 0;
    *((_DWORD *)**a1 + 17) = 0;
    if ( v10 )
    {
      *a5 = 1;
    }
  }
  return 1LL;
}
