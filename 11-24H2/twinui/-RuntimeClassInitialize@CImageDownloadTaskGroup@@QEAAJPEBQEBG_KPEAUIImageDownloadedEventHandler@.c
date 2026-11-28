/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x180195E30
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x180194948 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013640 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180181378 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x18018191C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x180194840 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x1801963E8 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  __int64 v4; // rbx
  char *v6; // r15
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 *v10; // rax
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int Instance; // edi
  unsigned __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rdi
  int v17; // eax
  char *v18; // rax
  void *v19; // r8
  int v20; // eax
  _QWORD *v21; // rcx
  HANDLE Event; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned int v26; // [rsp+28h] [rbp-59h] BYREF
  __int64 v27; // [rsp+30h] [rbp-51h] BYREF
  __int64 v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int64 v31; // [rsp+50h] [rbp-31h]
  __int64 v32; // [rsp+58h] [rbp-29h]
  char *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h]
  __int64 v35; // [rsp+70h] [rbp-11h]
  __int64 v36; // [rsp+78h] [rbp-9h]
  __int64 v37; // [rsp+80h] [rbp-1h] BYREF
  __int64 v38; // [rsp+88h] [rbp+7h]
  __int64 v39; // [rsp+90h] [rbp+Fh]
  CImageDownloadTaskGroup *v40; // [rsp+98h] [rbp+17h] BYREF
  __int64 *v41; // [rsp+A0h] [rbp+1Fh]

  v4 = 0LL;
  v28 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v28);
  v26 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)v10);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v15 = 0;
    while ( 1 )
    {
      v16 = v15;
      if ( v14 >= a3 )
        break;
      v27 = 0LL;
      v40 = this;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      v41 = (__int64 *)&a2[v16];
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                   &v27,
                   v41,
                   (int *)&v26,
                   (__int64 *)&v40);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 40LL))(v28, v27);
        if ( Instance >= 0 )
        {
          Instance = 0;
          if ( v7 != v36
            || (v17 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v33,
                        v7 + 1),
                v7 = v34,
                Instance = v17,
                v6 = v33,
                v17 >= 0) )
          {
            v34 = ++v7;
            v18 = &v6[v7 - 1];
            if ( v18 )
              *v18 = 0;
          }
          if ( Instance >= 0 )
          {
            v37 = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v37,
                         *v41,
                         0xFFFFFFFFFFFFFFFFuLL);
            if ( Instance >= 0 )
            {
              if ( v8 != v9
                || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)&v29,
                            v8 + 1,
                            v19),
                    v9 = v32,
                    v8 = v30,
                    v4 = v29,
                    v20 >= 0) )
              {
                v30 = ++v8;
                v21 = (_QWORD *)(v4 + 8 * (v8 - 1));
                if ( v21 )
                  *v21 = v37;
                v37 = 0LL;
                v39 = 0LL;
                v38 = 0LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      v15 = ++v26;
      v14 = v26;
      if ( Instance < 0 )
        goto LABEL_27;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
    *((_QWORD *)this + 7) = Event;
    if ( Event )
    {
      Instance = 0;
    }
    else
    {
      Instance = ResultFromKnownLastError();
      if ( Instance < 0 )
        goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)this + 19, (__int64)a4);
    v23 = v28;
    if ( *((_QWORD *)this + 6) != v28 )
    {
      v27 = v28;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
      v27 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v23;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    }
    *((_QWORD *)this + 12) = v35;
    *((_QWORD *)this + 13) = v36;
    v24 = v29;
    *((_QWORD *)this + 10) = v6;
    v6 = 0LL;
    *((_QWORD *)this + 11) = v7;
    *((_QWORD *)this + 15) = v24;
    *((_QWORD *)this + 17) = v31;
    *((_QWORD *)this + 16) = v8;
    *((_QWORD *)this + 18) = v9;
    v29 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    v32 = 0LL;
  }
LABEL_27:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v29);
  if ( v6 )
    CoTaskMemFree(v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  return (unsigned int)Instance;
}
