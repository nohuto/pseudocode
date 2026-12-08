/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned __int64 v17; // r8
  int v18; // eax
  char *v19; // rax
  void *v20; // r8
  int v21; // eax
  _QWORD *v22; // rcx
  HANDLE Event; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  unsigned int v27; // [rsp+28h] [rbp-59h] BYREF
  __int64 v28; // [rsp+30h] [rbp-51h] BYREF
  __int64 v29; // [rsp+38h] [rbp-49h] BYREF
  __int64 v30; // [rsp+40h] [rbp-41h] BYREF
  __int64 v31; // [rsp+48h] [rbp-39h]
  __int64 v32; // [rsp+50h] [rbp-31h]
  __int64 v33; // [rsp+58h] [rbp-29h]
  char *v34; // [rsp+60h] [rbp-21h] BYREF
  __int64 v35; // [rsp+68h] [rbp-19h]
  __int64 v36; // [rsp+70h] [rbp-11h]
  __int64 v37; // [rsp+78h] [rbp-9h]
  LPVOID v38; // [rsp+80h] [rbp-1h] BYREF
  __int64 v39; // [rsp+88h] [rbp+7h]
  __int64 v40; // [rsp+90h] [rbp+Fh]
  CImageDownloadTaskGroup *v41; // [rsp+98h] [rbp+17h] BYREF
  __int64 *v42; // [rsp+A0h] [rbp+1Fh]

  v4 = 0LL;
  v29 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v8 = 0LL;
  v37 = 0LL;
  v9 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v29);
  v27 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)v10);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v15 = 0;
    while ( 1 )
    {
      v16 = v15;
      if ( v14 >= a3 )
      {
        break;
      }
      v28 = 0LL;
      v41 = this;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      v42 = (__int64 *)&a2[v16];
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                   &v28,
                   v42,
                   (int *)&v27,
                   (__int64 *)&v41);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 40LL))(v29, v28);
        if ( Instance >= 0 )
        {
          Instance = 0;
          if ( v7 != v37
            || (v18 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v34,
                        v7 + 1,
                        v17),
                v7 = v35,
                Instance = v18,
                v6 = v34,
                v18 >= 0) )
          {
            v35 = ++v7;
            v19 = &v6[v7 - 1];
            if ( v19 )
            {
              *v19 = 0;
            }
          }
          if ( Instance >= 0 )
          {
            v38 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v38,
                         *v42,
                         0xFFFFFFFFFFFFFFFFuLL);
            if ( Instance >= 0 )
            {
              if ( v8 != v9
                || (v21 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)&v30,
                            v8 + 1,
                            v20),
                    v9 = v33,
                    v8 = v31,
                    v4 = v30,
                    v21 >= 0) )
              {
                v31 = ++v8;
                v22 = (_QWORD *)(v4 + 8 * (v8 - 1));
                if ( v22 )
                {
                  *v22 = v38;
                }
                v38 = 0LL;
                v40 = 0LL;
                v39 = 0LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      v15 = ++v27;
      v14 = v27;
      if ( Instance < 0 )
      {
        goto LABEL_27;
      }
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
      {
        goto LABEL_27;
      }
    }
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((RTL_SRWLOCK *)this + 19, (struct INamedPropertyStore *)a4);
    v24 = v29;
    if ( *((_QWORD *)this + 6) != v29 )
    {
      v28 = v29;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v28);
      v28 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v24;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    }
    *((_QWORD *)this + 12) = v36;
    *((_QWORD *)this + 13) = v37;
    v25 = v30;
    *((_QWORD *)this + 10) = v6;
    v6 = 0LL;
    *((_QWORD *)this + 11) = v7;
    *((_QWORD *)this + 15) = v25;
    *((_QWORD *)this + 17) = v32;
    *((_QWORD *)this + 16) = v8;
    *((_QWORD *)this + 18) = v9;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
    v33 = 0LL;
  }
LABEL_27:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v30);
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  return (unsigned int)Instance;
}
