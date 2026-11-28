/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800560AC
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18008D800 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800562B8 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x18008D9C0 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        struct _FILETIME *a3)
{
  int v3; // r14d
  __int64 (__fastcall *v6)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  FILETIME v8; // rbx
  FILETIME v9; // rcx
  __int64 v10; // rcx
  void *v11; // rbx
  int (__fastcall *v12)(void *, struct IImmersiveApplication *, FILETIME *); // rdi
  FILETIME v13; // rcx
  void *v14; // rcx
  const struct _FILETIME *v16; // r8
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int16 v18; // [rsp+38h] [rbp-18h] BYREF
  FILETIME v19; // [rsp+40h] [rbp-10h]
  FILETIME FileTime1; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  FileTime1 = 0LL;
  if ( (_BYTE)a3 )
  {
    v6 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 48LL);
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&FileTime1);
    v3 = v6(a2, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7);
    if ( v3 >= 0 )
    {
      v8 = FileTime1;
      if ( FileTime1 )
        (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&FileTime1 + 8LL))(FileTime1);
      v18 = 64;
      v19 = BackstackHelpers::s_FILETIME_MAX;
      v3 = (*(__int64 (__fastcall **)(FILETIME, __int128 *, __int16 *))(**(_QWORD **)&v8 + 48LL))(
             v8,
             &PKEY_ImmersiveApplication_VisibleTime,
             &v18);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&v8 + 16LL))(v8);
    }
    v9 = FileTime1;
    if ( FileTime1 )
    {
      FileTime1 = 0LL;
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&v9 + 16LL))(v9);
    }
    v10 = *((_QWORD *)this + 17);
    if ( v10 )
      (*(void (__fastcall **)(__int64, struct IImmersiveApplication *, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, 1LL);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &ppvOut) >= 0 )
    {
      v11 = ppvOut;
      FileTime1 = 0LL;
      v12 = *(int (__fastcall **)(void *, struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)ppvOut + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
      if ( v12(v11, a2, &FileTime1) >= 0 )
        (*(void (__fastcall **)(FILETIME, __int64))(**(_QWORD **)&FileTime1 + 224LL))(FileTime1, 1LL);
      v13 = FileTime1;
      if ( FileTime1 )
      {
        FileTime1 = 0LL;
        (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&v13 + 16LL))(v13);
      }
    }
    v14 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    BackstackHelpers::GetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&FileTime1, a3);
    if ( !CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
    {
      FileTime1 = 0LL;
      GetSystemTimeAsFileTime(&FileTime1);
      return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(
                             a2,
                             (struct IImmersiveApplication *)&FileTime1,
                             v16);
    }
  }
  return (unsigned int)v3;
}
