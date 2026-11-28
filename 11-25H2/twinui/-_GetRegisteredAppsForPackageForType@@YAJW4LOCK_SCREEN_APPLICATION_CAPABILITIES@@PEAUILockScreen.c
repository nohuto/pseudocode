/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180391200
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180250E00 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800C30A0 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D64DC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x180194BF0 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetRegisteredAppsForPackageForType(unsigned int a1, __int64 *a2, const WCHAR *a3, _QWORD *a4)
{
  __int64 v4; // rax
  int PackageFullNameFromAppId; // ebx
  __int64 v8; // rsi
  const WCHAR *v9; // rdx
  void *v10; // r8
  __int64 v11; // rdx
  unsigned __int16 **v12; // r15
  _QWORD *v13; // rdx
  unsigned __int16 **v15; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+38h] BYREF

  v4 = *a2;
  v15 = 0LL;
  v17 = 0;
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(v4 + 24))(
                               a2,
                               a1,
                               0LL,
                               0LL,
                               &v15,
                               0LL,
                               &v17);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= v17 )
        break;
      lpString1 = 0LL;
      v9 = (const WCHAR *)v15[v8];
      if ( v9 )
      {
        if ( (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::Find(
                    a4,
                    v9,
                    (unsigned __int64 *)&lpString1) < 0 )
        {
          lpString1 = 0LL;
          PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v15[v8], (unsigned __int16 **)&lpString1);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
            {
              v11 = a4[1];
              PackageFullNameFromAppId = 0;
              v12 = v15;
              if ( v11 != a4[3]
                || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                 (__int64)a4,
                                                 v11 + 1,
                                                 v10),
                    PackageFullNameFromAppId >= 0) )
              {
                v13 = (_QWORD *)(*a4 + 8 * a4[1]++);
                if ( v13 )
                  *v13 = v12[v8];
              }
              if ( PackageFullNameFromAppId >= 0 )
                v15[v8] = 0LL;
            }
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v15, v17);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
