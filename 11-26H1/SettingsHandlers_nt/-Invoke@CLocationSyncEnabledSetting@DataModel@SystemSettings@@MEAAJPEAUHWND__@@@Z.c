/*
 * XREFs of ?Invoke@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801F7600
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18011A248 (--1-$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U-$default_delete@USetLocatio.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::Invoke(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HWND a2)
{
  _OWORD *v4; // rax
  void *v5; // rbx
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    *((_QWORD *)v4 + 2) = a2;
    *v4 = _mm_loadu_si128((const __m128i *)((char *)this + 184));
    if ( TrySubmitThreadpoolCallback(SystemSettings::DataModel::SetLocationSyncProc, v4, 0LL) )
      v5 = 0LL;
    v7 = v5;
    std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(&v7);
    return 0LL;
  }
  else
  {
    v7 = 0LL;
    std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(&v7);
    return 2147942414LL;
  }
}
