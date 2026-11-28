/*
 * XREFs of IconCacheSave @ 0x1800D9618
 * Callers:
 *     SHDesktopMessageLoop @ 0x1804CF580 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18000F884 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800D7A2C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800D8CDC (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800DA184 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DA248 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800DB4E0 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800DB5A4 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800DB5FC (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800DB630 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800DB6E4 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  IStream *v3; // rcx
  unsigned int v4; // edx
  unsigned __int16 *v5; // rcx
  int v6; // ebx
  int v7; // eax
  char *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  CIconCache *v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+70h] [rbp-98h] BYREF
  void **v20; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v21[272]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v23[48]; // [rsp+1C8h] [rbp+C0h] BYREF
  WCHAR pszFile[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v20,
    "SaveCache");
  v20 = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)&v20);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
    EnterCriticalSection(v2);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile, v4);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
          goto LABEL_21;
        pstm = 0LL;
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v16 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            pv[1] = 879651159;
            pv[2] = 1287;
            pv[3] = 10586;
            pv[4] = SHGetCurColorRes();
            v6 = (unsigned int)IsBiDiLocalizedSystemEx(v5) != 0 ? 0x2000 : 0;
            v7 = v6 | GetSystemImageListBitDepth();
            v8 = &v19;
            v9 = 0LL;
            pv[5] = v7;
            v10 = 6LL;
            do
            {
              v11 = Global_WindowsStorage_Untyped_rgshil();
              (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v9 + v11) + 128LL))(
                *(_QWORD *)(v9 + v11),
                v8,
                v8 + 4);
              v8 += 8;
              v9 += 8LL;
              --v10;
            }
            while ( v10 );
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              IconCachePath = CIconCache::WriteLocations(v12, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  v17 = 0LL;
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         _pfnDefaultDliFailureHook2,
                         1LL,
                         &v17) >= 0 )
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v17);
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    _pfnDefaultDliFailureHook2,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v16) = 72;
                    IconCachePath = IStream_Write(pstm, &v16, 4u);
                    if ( IconCachePath >= 0 )
                      g_fDirtyIcons = 0;
                  }
                }
              }
            }
          }
        }
        v3 = pstm;
        pstm = 0LL;
        if ( v3 )
          ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
        if ( IconCachePath < 0 )
LABEL_21:
          DeleteFileW(pszFile);
      }
    }
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
    LeaveCriticalSection(v13);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v20, 0LL);
  v20 = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v23);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v22);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(v21);
  return IconCachePath >= 0;
}
