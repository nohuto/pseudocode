/*
 * XREFs of ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800562A8
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18005609C (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18008D7F0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x180174980 (-ClearTimestamp@CBackstackApp@@UEAAXXZ.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackstackHelpers::SetBackstackTimestampForApp(
        BackstackHelpers *this,
        struct IImmersiveApplication *a2,
        const struct _FILETIME *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(BackstackHelpers *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int16 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)this;
  v14 = 0LL;
  v6 = *(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, __int64 *))(v3 + 48);
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v14);
  v8 = v6(this, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7);
  if ( v8 >= 0 )
  {
    v9 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v12 = 64;
    v13 = *(_QWORD *)a2;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v9 + 48LL))(
           v9,
           &PKEY_ImmersiveApplication_VisibleTime,
           &v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
