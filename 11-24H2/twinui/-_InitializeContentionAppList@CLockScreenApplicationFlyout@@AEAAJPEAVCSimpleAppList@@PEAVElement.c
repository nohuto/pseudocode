/*
 * XREFs of ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180252A74
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252F9C (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1800C164C (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800C3090 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D658C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180253D1C (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1803904B0 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1803905C4 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180390ACC (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180390B64 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeContentionAppList(
        CLockScreenApplicationFlyout *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  int v4; // ebx
  int Instance; // edi
  const WCHAR *v6; // rcx
  char v7; // si
  unsigned int NCBAvailableEntries; // eax
  unsigned int v9; // r14d
  struct REGISTERED_NCB_ENTRY *v10; // r12
  unsigned int i; // r15d
  void *v12; // rcx
  struct REGISTERED_NCB_ENTRY *v13; // r10
  int v14; // eax
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  unsigned __int64 v17; // r8
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  struct IBackgroundTaskCapability *ppv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h] BYREF
  struct ILockScreenApplicationManager *v24; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+48h] BYREF
  struct CSimpleAppList *v27; // [rsp+B8h] [rbp+50h]
  struct DirectUI::Element *v28; // [rsp+C0h] [rbp+58h]
  struct REGISTERED_NCB_ENTRY *v29; // [rsp+C8h] [rbp+60h] BYREF

  v28 = a3;
  v27 = a2;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D8u, (LPWSTR)this + 45, 260) - 1) > 0x103 )
    return (unsigned int)-2147024774;
  v4 = 0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_BackgroundTaskCapability,
               0LL,
               1u,
               &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v24 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_LockScreenApplicationManager,
                 0LL,
                 1u,
                 &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                 (LPVOID *)&v24);
    if ( Instance < 0 )
      goto LABEL_39;
    if ( IsAppNCBCapable(ppv, *((const WCHAR **)this + 10))
      && !CanAppFallbackWithoutNCB(ppv, *((const unsigned __int16 **)this + 10)) )
    {
      v6 = (const WCHAR *)*((_QWORD *)this + 10);
      v7 = 1;
      lpString1 = 0LL;
      Instance = GetPackageFullNameFromAppId(v6, (unsigned __int16 **)&lpString1);
      if ( Instance < 0 )
        goto LABEL_38;
      v29 = 0LL;
      v26 = 0;
      Instance = GetRegisteredNCBEntries(ppv, v24, 0LL, &v29, &v26);
      if ( Instance >= 0 )
      {
        v7 = 0;
        NCBAvailableEntries = GetNCBAvailableEntries();
        v9 = v26;
        if ( v26 != NCBAvailableEntries )
          goto LABEL_15;
        v10 = v29;
        for ( i = 0; ; ++i )
        {
          v7 = 1;
          if ( i >= v9 )
            break;
          if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v10 + 5 * i), -1, 1) == 2 )
          {
            v7 = 0;
            goto LABEL_15;
          }
        }
        Instance = CSimpleAppList::InitializeElement(v27, v28, &v29, v9, *((_BYTE *)this + 88) != 0);
LABEL_15:
        FreeRegisteredNCBEntries(&v29, v9);
      }
      CoTaskMemFree((LPVOID)lpString1);
      if ( Instance < 0 || v7 )
        goto LABEL_38;
    }
    lpString1 = 0LL;
    v26 = 0;
    Instance = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, _QWORD, LPCWCH *, _QWORD, unsigned int *))(*(_QWORD *)v24 + 24LL))(
                 v24,
                 *((unsigned int *)this + 153),
                 0LL,
                 0LL,
                 &lpString1,
                 0LL,
                 &v26);
    if ( Instance < 0 )
      goto LABEL_38;
    v29 = 0LL;
    v25 = 0LL;
    Instance = ULongLongMult(v26, 0x28uLL, &v25);
    if ( Instance >= 0 )
    {
      v14 = CTCoAllocPolicy::Alloc(v12, 1, v25, (void **)&v29);
      v13 = v29;
      Instance = v14;
    }
    if ( Instance < 0 )
      goto LABEL_37;
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      if ( v16 >= v26 )
      {
        LOBYTE(v4) = *((_BYTE *)this + 88) != 0;
        Instance = CSimpleAppList::InitializeElement(v27, v28, &v29, v15, v4);
LABEL_36:
        FreeRegisteredNCBEntries(&v29, v26);
LABEL_37:
        FreeRegisteredAppsList((LPVOID **)&lpString1, v26);
LABEL_38:
        (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_39:
        (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      v17 = (unsigned __int64)lpString1;
      v25 = (unsigned __int64)lpString1;
      if ( *(_QWORD *)&lpString1[4 * v16] )
        break;
LABEL_33:
      v13 = v29;
      ++v16;
      if ( Instance < 0 )
        goto LABEL_36;
    }
    Instance = 0;
    v18 = (_QWORD *)((char *)v13 + 40 * v15);
    v19 = v18[2];
    if ( v19 == v18[4] )
    {
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)(v18 + 1),
                   v19 + 1,
                   (void *)lpString1);
      if ( Instance < 0 )
      {
LABEL_30:
        if ( Instance >= 0 )
          *(_QWORD *)&lpString1[4 * v16] = 0LL;
        ++v15;
        goto LABEL_33;
      }
      v17 = v25;
    }
    v20 = (_QWORD *)(v18[1] + 8 * v18[2]++);
    if ( v20 )
      *v20 = *(_QWORD *)(v17 + 8LL * v16);
    goto LABEL_30;
  }
  return (unsigned int)Instance;
}
