/*
 * XREFs of ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z
 * Callees:
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z
 *     ?GetNCBAvailableEntries@@YAIXZ
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
        CLockScreenApplicationManagerBase *a1,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        _BYTE *a6)
{
  _BYTE *v6; // r14
  const WCHAR *v7; // rdi
  HRESULT BackgroundTaskCapability; // ebx
  struct IBackgroundTaskCapability *v12; // rcx
  int NCBAvailableEntries; // eax
  unsigned int v14; // r14d
  __int64 i; // rdi
  int AppAtOrder; // eax
  unsigned int v17; // esi
  WCHAR *v18; // rdi
  struct REGISTERED_NCB_ENTRY *v19; // r12
  __int64 v20; // r15
  __int64 j; // rsi
  LPCWCH v23; // [rsp+30h] [rbp-30h] BYREF
  struct IBackgroundTaskCapability *v24; // [rsp+38h] [rbp-28h] BYREF
  struct REGISTERED_NCB_ENTRY *v25; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-18h] BYREF
  LPCWCH pszItem; // [rsp+50h] [rbp-10h] BYREF

  v6 = a6;
  v7 = a2;
  v24 = 0LL;
  *a6 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(a1, &v24);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( IsAppNCBCapable(v24, v7) )
    {
      v12 = v24;
      v25 = 0LL;
      LODWORD(v23) = 0;
      *a6 = 1;
      BackgroundTaskCapability = GetRegisteredNCBEntries(v12, a1, a5, &v25, (unsigned int *)&v23);
      if ( BackgroundTaskCapability >= 0 )
      {
        NCBAvailableEntries = GetNCBAvailableEntries();
        v14 = (unsigned int)v23;
        if ( (_DWORD)v23 == NCBAvailableEntries )
        {
          lpString1 = 0LL;
          BackgroundTaskCapability = GetPackageFullNameFromAppId(v7, (unsigned __int16 **)&lpString1);
          if ( BackgroundTaskCapability >= 0 )
          {
            for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
            {
              if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v25 + 5 * i), -1, 1) == 2 )
              {
                goto LABEL_30;
              }
            }
            if ( a3 == -1 )
            {
              BackgroundTaskCapability = -2147023552;
            }
            else
            {
              pszItem = 0LL;
              AppAtOrder = CLockScreenApplicationManagerBase::_FindAppAtOrder(
                             (__int64 *)a1,
                             a3,
                             a4,
                             (__int64)a5,
                             (unsigned __int16 **)&pszItem);
              v17 = 0;
              BackgroundTaskCapability = AppAtOrder;
              if ( AppAtOrder >= 0 )
              {
                v18 = (WCHAR *)pszItem;
                LODWORD(v23) = 0;
                if ( pszItem
                  && (int)IsNCBEnabledForApplication(a5, pszItem, (int *)&v23) >= 0
                  && (_DWORD)v23
                  && a4 == (unsigned int)GetRegisteredTypesForApp((__int64)v18) )
                {
                  v23 = 0LL;
                  BackgroundTaskCapability = GetPackageFullNameFromAppId(v18, (unsigned __int16 **)&v23);
                  if ( BackgroundTaskCapability >= 0 )
                  {
                    v19 = v25;
                    while ( v17 < v14 )
                    {
                      v20 = 5LL * v17;
                      if ( CompareStringOrdinal(v23, -1, *((LPCWCH *)v19 + 5 * v17), -1, 1) == 2 )
                      {
                        for ( j = 0LL;
                              (unsigned __int64)(unsigned int)j < *((_QWORD *)v19 + v20 + 2);
                              j = (unsigned int)(j + 1) )
                        {
                          if ( CompareStringOrdinal(v18, -1, *(LPCWCH *)(*((_QWORD *)v19 + v20 + 1) + 8 * j), -1, 1) != 2 )
                          {
                            BackgroundTaskCapability = -2147023552;
                            goto LABEL_27;
                          }
                        }
                        break;
                      }
                      ++v17;
                    }
LABEL_27:
                    CoTaskMemFree_0((LPVOID)v23);
                  }
                }
                else
                {
                  BackgroundTaskCapability = -2147023552;
                }
                CoTaskMemFree_0(v18);
              }
            }
LABEL_30:
            CoTaskMemFree_0((LPVOID)lpString1);
            v7 = a2;
          }
        }
        FreeRegisteredNCBEntries((LPVOID **)&v25, v14);
        v6 = a6;
      }
      if ( BackgroundTaskCapability == -2147023552 && CanAppFallbackWithoutNCB(v24, v7) )
      {
        *v6 = 0;
        BackgroundTaskCapability = 0;
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)BackgroundTaskCapability;
}
