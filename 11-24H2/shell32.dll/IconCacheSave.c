/*
 * XREFs of IconCacheSave
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetIconCachePath@@YAJPEAGI@Z
 *     ?IconCacheReady@@YAHXZ
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  IStream *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rcx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  CIconCache *v14; // rcx
  _RTL_CRITICAL_SECTION *v15; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v21; // [rsp+70h] [rbp-98h] BYREF
  void **v22; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v23[272]; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v24; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v25[48]; // [rsp+1C8h] [rbp+C0h] BYREF
  WCHAR pszFile[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v22,
    (__int64)"SaveCache");
  v22 = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)&v22);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
    EnterCriticalSection(v2);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          goto LABEL_21;
        }
        pstm = 0LL;
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v18 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            pv[1] = 879651159;
            pv[2] = 1287;
            pv[3] = 10586;
            pv[4] = SHGetCurColorRes(v5, v4);
            v7 = (unsigned int)IsBiDiLocalizedSystemEx(v6) != 0 ? 0x2000 : 0;
            v8 = v7 | GetSystemImageListBitDepth();
            v10 = &v21;
            v11 = 0LL;
            pv[5] = v8;
            v12 = 6LL;
            do
            {
              v13 = Global_WindowsStorage_Untyped_rgshil(v9);
              (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v11 + v13) + 128LL))(
                *(_QWORD *)(v11 + v13),
                v10,
                v10 + 4);
              v10 += 8;
              v11 += 8LL;
              --v12;
            }
            while ( v12 );
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              IconCachePath = CIconCache::WriteLocations(v14, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  v19 = 0LL;
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         _pfnDefaultDliFailureHook2,
                         1LL,
                         &v19) >= 0 )
                  {
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v19);
                  }
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    _pfnDefaultDliFailureHook2,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v18) = 72;
                    IconCachePath = IStream_Write(pstm, &v18, 4u);
                    if ( IconCachePath >= 0 )
                    {
                      g_fDirtyIcons = 0;
                    }
                  }
                }
              }
            }
          }
        }
        v3 = pstm;
        pstm = 0LL;
        if ( v3 )
        {
          ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
        }
        if ( IconCachePath < 0 )
        {
LABEL_21:
          DeleteFileW(pszFile);
        }
      }
    }
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
    LeaveCriticalSection(v15);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v22, 0);
  v22 = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return IconCachePath >= 0;
}
