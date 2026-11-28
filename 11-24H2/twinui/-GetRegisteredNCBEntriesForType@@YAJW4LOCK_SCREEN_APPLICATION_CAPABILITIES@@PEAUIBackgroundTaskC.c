/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180390C6C
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180390B64 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1800C164C (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800C3090 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D658C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     CoTaskMemFree_0 @ 0x1801126A9 (CoTaskMemFree_0.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803922F4 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRegisteredNCBEntriesForType(
        unsigned int a1,
        struct IBackgroundTaskCapability *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  struct IBackgroundTaskCapability *v8; // r13
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *); // rax
  int PackageFullNameFromAppId; // ebx
  __int64 v12; // r12
  __int64 v13; // r15
  const WCHAR *v14; // rdx
  WCHAR *v15; // r13
  __int64 i; // rdi
  unsigned int *v17; // r8
  __int64 v18; // r14
  __int64 j; // rdi
  unsigned __int64 v20; // r8
  _QWORD *v21; // rdi
  __int64 v22; // rdx
  unsigned __int16 **v23; // r14
  _QWORD *v24; // rdx
  __int64 v25; // rdx
  _QWORD *v26; // rdi
  unsigned __int16 **v27; // r14
  unsigned int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // rdx
  LPCWCH lpString2; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 **v33[2]; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v36; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+60h]

  v37 = a4;
  v7 = a1;
  v8 = a2;
  v9 = a4;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL);
  v33[0] = 0LL;
  v36 = 0;
  PackageFullNameFromAppId = v10(a3, a1, a4, 0LL, v33, 0LL, &v36);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v12 = a6;
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= v36 )
        break;
      v14 = (const WCHAR *)v33[0][v13];
      if ( v14 )
      {
        if ( IsAppNCBCapable(v8, v14) )
        {
          LODWORD(lpString2) = 1;
          if ( (int)IsNCBEnabledForType(v9, v33[0][v13], v7, &lpString2) >= 0 )
          {
            if ( (_DWORD)lpString2 )
            {
              lpString2 = 0LL;
              PackageFullNameFromAppId = GetPackageFullNameFromAppId(
                                           (PCWSTR)v33[0][v13],
                                           (unsigned __int16 **)&lpString2);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v15 = (WCHAR *)lpString2;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v17 = a7;
                  if ( (unsigned int)i >= *a7 || *a7 > a5 )
                  {
                    v25 = *a7;
                    if ( (unsigned int)v25 >= a5 )
                    {
                      PackageFullNameFromAppId = -2147418113;
                    }
                    else
                    {
                      PackageFullNameFromAppId = 0;
                      *(_QWORD *)(v12 + 40 * v25) = v15;
                      v26 = (_QWORD *)(v12 + 40 * v25);
                      v27 = v33[0];
                      v28 = v25 + 1;
                      v29 = v26[2];
                      v15 = 0LL;
                      *v17 = v28;
                      if ( v29 != v26[4]
                        || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         (__int64)(v26 + 1),
                                                         v29 + 1,
                                                         v17),
                            PackageFullNameFromAppId >= 0) )
                      {
                        v30 = (_QWORD *)(v26[1] + 8 * v26[2]++);
                        if ( v30 )
                          *v30 = v27[v13];
                      }
                      if ( PackageFullNameFromAppId >= 0 )
                        v33[0][v13] = 0LL;
                    }
                    goto LABEL_32;
                  }
                  v18 = 5 * i;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v12 + 40 * i), -1, v15, -1, 1) == 2 )
                    break;
                }
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v20 = (unsigned int)j;
                  if ( (unsigned __int64)(unsigned int)j >= *(_QWORD *)(v12 + 8 * v18 + 16) )
                    break;
                  if ( CompareStringOrdinal(
                         (LPCWCH)v33[0][v13],
                         -1,
                         *(LPCWCH *)(*(_QWORD *)(v12 + 8 * v18 + 8) + 8 * j),
                         -1,
                         1) == 2 )
                    goto LABEL_32;
                }
                v21 = (_QWORD *)(v12 + 8 * v18);
                PackageFullNameFromAppId = 0;
                v22 = v21[2];
                v23 = v33[0];
                if ( v22 != v21[4]
                  || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (__int64)(v21 + 1),
                                                   v22 + 1,
                                                   (void *)v20),
                      PackageFullNameFromAppId >= 0) )
                {
                  v24 = (_QWORD *)(v21[1] + 8 * v21[2]++);
                  if ( v24 )
                    *v24 = v23[v13];
                }
                if ( PackageFullNameFromAppId >= 0 )
                  v33[0][v13] = 0LL;
LABEL_32:
                CoTaskMemFree_0(v15);
                v9 = v37;
                v7 = a1;
                v8 = a2;
              }
            }
          }
        }
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)v33, v36);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
