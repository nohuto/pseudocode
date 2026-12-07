/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ
 * Callees:
 *     ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int ThemeAnimationProperty; // esi
  HTHEME v7; // r13
  HTHEME v8; // r14
  unsigned int i; // r12d
  unsigned int *v10; // r15
  void *v11; // rdi
  LPVOID v12; // rsi
  void *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  unsigned int cb; // [rsp+40h] [rbp-38h] BYREF
  unsigned int cb_4; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-30h] BYREF
  int v29; // [rsp+4Ch] [rbp-2Ch] BYREF
  LPVOID v30; // [rsp+50h] [rbp-28h]
  HTHEME v31; // [rsp+58h] [rbp-20h]
  _QWORD *v32; // [rsp+60h] [rbp-18h]
  __int64 v33; // [rsp+68h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v8 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v31 = v8;
    if ( v8 )
    {
      v29 = 0;
      v28 = 0;
      LODWORD(v24) = 4;
      ThemeAnimationProperty = GetThemeAnimationProperty((__int64)v7, v5, v4, 1LL, (__int64)&v28, v24, (__int64)&v29);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < v28; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
          {
            break;
          }
          cb = 0;
          LODWORD(v25) = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform((__int64)v7, v5, v4, i, 0LL, v25, (__int64)&cb);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (unsigned int *)CoTaskMemAlloc(cb);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              LODWORD(v25) = cb;
              ThemeAnimationProperty = GetThemeAnimationTransform(
                                         (__int64)v7,
                                         a3,
                                         v4,
                                         i,
                                         (__int64)v10,
                                         v25,
                                         (__int64)&cb);
              if ( ThemeAnimationProperty >= 0 )
              {
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction((__int64)v8, v10[1], 0LL, 0LL, (__int64)&cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v12 = CoTaskMemAlloc(cb_4);
                  v30 = v12;
                  CoTaskMemFree(0LL);
                  v13 = v12;
                  if ( v12 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(
                                               (__int64)v8,
                                               v10[1],
                                               (__int64)v12,
                                               cb_4,
                                               (__int64)&cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v14 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
                      v15 = v14;
                      v32 = v14;
                      ThemeAnimationProperty = 0;
                      if ( v14 )
                      {
                        *(_OWORD *)v14 = 0LL;
                        v14[1] = 0LL;
                        v14[2] = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      if ( v15 )
                      {
                        *(_DWORD *)v15 = a2;
                        v11 = 0LL;
                        v32 = 0LL;
                        v16 = (void *)v15[1];
                        v15[1] = 0LL;
                        CoTaskMemFree(v16);
                        v15[1] = v10;
                        v13 = 0LL;
                        v33 = 0LL;
                        v17 = (void *)v15[2];
                        v15[2] = 0LL;
                        CoTaskMemFree(v17);
                        v15[2] = v30;
                        v19 = v15[1];
                        if ( *(_BYTE *)(a1 + 258) && *(_DWORD *)v19 == 260 )
                        {
                          *(float *)(v19 + 36) = *(float *)(v19 + 36) * -1.0;
                          *(float *)(v19 + 44) = 1.0 - *(float *)(v19 + 44);
                          *(float *)(v19 + 24) = *(float *)(v19 + 24) * -1.0;
                        }
                        v30 = 0LL;
                        v20 = *(_QWORD *)(a1 + 168);
                        if ( v20 != *(_QWORD *)(a1 + 184)
                          || (ThemeAnimationProperty = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         a1 + 160,
                                                         v20 + 1,
                                                         v18),
                              ThemeAnimationProperty >= 0) )
                        {
                          v21 = *(_QWORD *)(a1 + 168);
                          *(_QWORD *)(a1 + 168) = v21 + 1;
                          v22 = (_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * v21);
                          if ( v22 )
                          {
                            *v22 = v15;
                          }
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(0LL);
                      v8 = v31;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v13);
                  v4 = a4;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
            v5 = a3;
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
