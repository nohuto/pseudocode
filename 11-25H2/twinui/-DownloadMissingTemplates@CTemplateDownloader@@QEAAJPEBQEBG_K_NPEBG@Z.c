/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019152C
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x180184360 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C758 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112C64 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x18018F9B8 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x18018FE30 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180190004 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x180190C38 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180190CD8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180192F50 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x180193C28 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        struct IConnectedSearchLogger *a3,
        char a4,
        const unsigned __int16 *a5)
{
  CTemplateDownloader *v5; // r13
  struct IConnectedSearchLogger *v6; // r15
  bool *v7; // rdi
  int v8; // esi
  CTemplateDownloadTask *v9; // rbx
  void *v10; // r8
  int v11; // eax
  _QWORD *v12; // r12
  unsigned __int64 v13; // r14
  __int64 *v14; // rax
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // rbx
  const WCHAR *v17; // rdx
  struct IConnectedSearchLogger *v18; // rax
  bool *v19; // rbx
  __int64 *v20; // r15
  __int64 v21; // rdx
  struct IConnectedSearchLogger *v22; // rax
  unsigned __int64 v23; // r15
  const unsigned __int16 *const *v24; // rbx
  CTemplateDownloadTask *v25; // rbx
  void *v26; // r8
  int v27; // eax
  __int64 *v28; // rax
  unsigned __int64 v29; // r13
  __int64 v30; // rbx
  void *v31; // r8
  __int64 v32; // rdx
  __int64 *v33; // rdx
  _QWORD *v34; // rbx
  unsigned __int64 v35; // r13
  CTemplateDownloader *v36; // r12
  __int64 v37; // rax
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // rbx
  int v40; // eax
  __int64 *v41; // rbx
  CTemplateDownloadTask *v43; // [rsp+38h] [rbp-81h] BYREF
  struct IConnectedSearchLogger *v44; // [rsp+40h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-71h] BYREF
  __int64 v46; // [rsp+50h] [rbp-69h]
  __int64 v47; // [rsp+58h] [rbp-61h]
  __int64 v48; // [rsp+60h] [rbp-59h]
  CTemplateDownloadTask *v49; // [rsp+68h] [rbp-51h] BYREF
  __int64 v50; // [rsp+70h] [rbp-49h] BYREF
  CTemplateDownloadTask *v51; // [rsp+78h] [rbp-41h] BYREF
  __int64 v52; // [rsp+80h] [rbp-39h] BYREF
  signed __int32 v53; // [rsp+88h] [rbp-31h] BYREF
  signed __int32 v54; // [rsp+8Ch] [rbp-2Dh] BYREF
  __int64 v55; // [rsp+90h] [rbp-29h] BYREF
  struct CConnectedSearchTransport *v56; // [rsp+98h] [rbp-21h] BYREF
  struct IConnectedSearchLogger *v57; // [rsp+A0h] [rbp-19h] BYREF
  struct CConnectedSearchTransport *v58; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int64 v59; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v60; // [rsp+B8h] [rbp-1h] BYREF
  RTL_SRWLOCK *v61[9]; // [rsp+C0h] [rbp+7h] BYREF
  char v65; // [rsp+130h] [rbp+77h] BYREF

  v65 = a4;
  v5 = this;
  v6 = a3;
  v7 = (bool *)operator new[]((size_t)a3, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v57 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
    pv = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v43 = 0LL;
    v53 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
    v58 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
           (__int64 *)&v43,
           &v58,
           (unsigned int *)&v53,
           &v65,
           &a5,
           &v57);
    if ( v8 < 0 )
    {
      v13 = v46;
      v12 = pv;
      goto LABEL_61;
    }
    v9 = v43;
    v49 = v43;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v49);
    v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)&pv,
            1uLL,
            v10);
    v12 = pv;
    v8 = v11;
    v13 = v46;
    if ( v11 >= 0 )
    {
      v13 = v46 + 1;
      v46 = v13;
      v14 = (__int64 *)((char *)pv + 8 * v13 - 8);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != (__int64 *)&v49 )
        {
          v49 = 0LL;
          *v14 = (__int64)v9;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v49);
    if ( v8 >= 0 )
    {
      wil::AcquireSRWLockExclusive(v61, (RTL_SRWLOCK *)v5 + 21);
      v16 = 0LL;
      if ( v6 )
      {
        do
        {
          v17 = (const WCHAR *)a2[v16];
          v59 = 0LL;
          v7[v16++] = (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                                      (_QWORD *)v5 + 22,
                                      v17,
                                      &v59) == -2147319765;
        }
        while ( v16 < (unsigned __int64)a3 );
        v12 = pv;
        v5 = this;
        v6 = a3;
      }
      if ( !v65 && v6 )
      {
        v18 = a3;
        v19 = v7;
        v20 = (__int64 *)a2;
        v44 = a3;
        do
        {
          if ( *v19 )
          {
            v50 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                        &v50,
                        v20) >= 0 )
            {
              v60 = 0LL;
              v55 = v50;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v55);
              *v19 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                     (_QWORD *)v5 + 42,
                                     v21,
                                     (__int64)&v55,
                                     &v60) == -2147319765;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v55);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
            v18 = v44;
          }
          ++v20;
          ++v19;
          v18 = (struct IConnectedSearchLogger *)((char *)v18 - 1);
          v44 = v18;
        }
        while ( v18 );
      }
      v22 = a3;
      v23 = 0LL;
      while ( 1 )
      {
        if ( v23 >= (unsigned __int64)v22 )
        {
LABEL_37:
          v29 = 0LL;
          while ( v8 >= 0 )
          {
            if ( v29 >= v13 )
              goto LABEL_54;
            v30 = v12[v29];
            v52 = v30;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v52);
            v32 = *((_QWORD *)this + 39);
            v8 = 0;
            if ( v32 != *((_QWORD *)this + 41)
              || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 304,
                         v32 + 1,
                         v31),
                  v8 >= 0) )
            {
              v33 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
              if ( v33 )
              {
                *v33 = 0LL;
                if ( v33 != &v52 )
                {
                  v52 = 0LL;
                  *v33 = v30;
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v52);
            ++v29;
          }
          if ( v13 )
          {
            v34 = v12;
            v35 = v13;
            v36 = this;
            do
            {
              v37 = *v34;
              v38 = 0LL;
              if ( *(_QWORD *)(*v34 + 24LL) )
              {
                do
                {
                  TemplateDownloadHelpers::RemoveTemplateFromArray(
                    (CTemplateDownloader *)((char *)v36 + 272),
                    *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v37 + 16) + 8 * v38),
                    v15);
                  v37 = *v34;
                  ++v38;
                }
                while ( v38 < *(_QWORD *)(*v34 + 24LL) );
                v36 = this;
              }
              ++v34;
              --v35;
            }
            while ( v35 );
            v12 = pv;
          }
LABEL_54:
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v61);
          if ( v8 >= 0 && *((_QWORD *)v43 + 3) )
          {
            v39 = 0LL;
            do
            {
              if ( v39 >= v13 )
                break;
              v40 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v12[v39++]);
              v8 = v40;
            }
            while ( v40 >= 0 );
          }
          goto LABEL_61;
        }
        v44 = 0LL;
        if ( v7[v23] )
          break;
LABEL_36:
        ++v23;
        if ( v8 < 0 )
          goto LABEL_37;
      }
      v24 = a2;
      if ( (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                           (_QWORD *)v5 + 34,
                           (const WCHAR *)a2[v23],
                           (unsigned __int64 *)&v44) == -2147319765 )
      {
        v8 = CTemplateDownloadTask::AddTemplate(v43, (struct CSimpleCaseInsensitiveOrdinalStringArray *)a2[v23]);
        if ( v8 != -2147024774 )
        {
LABEL_33:
          if ( v8 >= 0 )
            v8 = TemplateDownloadHelpers::AddTemplateToArray(
                   (CTemplateDownloader *)((char *)v5 + 272),
                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)v24[v23],
                   v15);
          goto LABEL_35;
        }
        v44 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
        v54 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
        v56 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
               (__int64 *)&v43,
               &v56,
               (unsigned int *)&v54,
               &v65,
               &a5,
               &v44);
        if ( v8 >= 0 )
        {
          v25 = v43;
          v51 = v43;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v51);
          v13 = v46;
          v8 = 0;
          if ( v46 == v48
            && (v27 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&pv,
                        v46 + 1,
                        v26),
                v13 = v46,
                v8 = v27,
                v27 < 0) )
          {
            v12 = pv;
          }
          else
          {
            v12 = pv;
            v46 = ++v13;
            v28 = (__int64 *)((char *)pv + 8 * v13 - 8);
            if ( v28 )
            {
              *v28 = 0LL;
              if ( v28 != (__int64 *)&v51 )
              {
                v51 = 0LL;
                *v28 = (__int64)v25;
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
          if ( v8 < 0 )
            goto LABEL_35;
          v24 = a2;
          v8 = CTemplateDownloadTask::AddTemplate(v43, (struct CSimpleCaseInsensitiveOrdinalStringArray *)a2[v23]);
          goto LABEL_33;
        }
        v13 = v46;
        v12 = pv;
      }
LABEL_35:
      v22 = a3;
      goto LABEL_36;
    }
LABEL_61:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
    if ( v12 )
    {
      if ( v13 )
      {
        v41 = v12;
        do
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v41++);
          --v13;
        }
        while ( v13 );
      }
      CoTaskMemFree(v12);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  operator delete(v7);
  return (unsigned int)v8;
}
