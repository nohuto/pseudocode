/*
 * XREFs of ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@?$vector@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@1@$$QEAV21@@Z
 *     ??R?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@QEBAXPEAVCCachedBitmap@CD2DBitmapCache@@@Z
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CD2DBitmapCache::CreateAndCacheBitmap(
        CD2DBitmapCache *this,
        struct _LUID a2,
        struct CSecondaryD2DBitmap **a3)
{
  struct CSecondaryD2DBitmap *v4; // rdi
  CD2DBitmapCache::CCachedBitmap *v5; // rsi
  signed __int32 Device; // eax
  CD3DDevice *v9; // rbx
  unsigned int v10; // r14d
  char **v11; // rdx
  signed __int32 v12; // eax
  struct CSecondaryD2DBitmap *v13; // rax
  struct CSecondaryD2DBitmap *v14; // rdi
  struct CSecondaryD2DBitmap *v15; // rsi
  __int64 v16; // rcx
  struct CSecondaryD2DBitmap *v18; // [rsp+80h] [rbp+50h] BYREF
  CD3DDevice *v19; // [rsp+88h] [rbp+58h] BYREF

  v18 = 0LL;
  v4 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v19);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, a2, &v19);
  v9 = v19;
  v10 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x101u, 0LL);
    goto LABEL_9;
  }
  v11 = &off_1802DF700;
  if ( !*((_QWORD *)this + 4) )
  {
    v11 = &off_1802DF6F0;
  }
  v12 = CD3DDevice::CreateSecondaryD2DBitmap(
          v19,
          (const struct CResourceTag *)v11,
          *((struct ID2DBitmapCacheSource **)this + 3),
          &v18);
  v10 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x105u, 0LL);
    goto LABEL_19;
  }
  v13 = (struct CSecondaryD2DBitmap *)MIDL_user_allocate(0x10uLL);
  v14 = v13;
  if ( !v13 )
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x108u, 0LL);
LABEL_19:
    v4 = v18;
    goto LABEL_9;
  }
  v15 = v18;
  *(_QWORD *)v13 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  *((_QWORD *)v13 + 1) = v15;
  if ( v15 )
  {
    (*(void (__fastcall **)(struct CSecondaryD2DBitmap *))(*(_QWORD *)v15 + 8LL))(v15);
  }
  (*(void (__fastcall **)(_QWORD *, unsigned __int64))(**((_QWORD **)v14 + 1) + 72LL))(
    *((_QWORD **)v14 + 1),
    ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  v18 = v14;
  std::vector<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>::emplace_back<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>(
    (CD2DBitmapCache::CCachedBitmap ***)this + 6,
    &v18);
  *a3 = v15;
  v5 = v18;
  v4 = 0LL;
LABEL_9:
  if ( v9 )
  {
    CD3DDevice::Release(v9);
  }
  if ( v5 )
  {
    std::default_delete<CD2DBitmapCache::CCachedBitmap>::operator()(v16, v5);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct CSecondaryD2DBitmap *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v10;
}
