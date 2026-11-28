/*
 * XREFs of ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x1803108BC
 * Callers:
 *     ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180310CF0 (-OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventS.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::DiskActivity(PTP_WORK *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-19h]
  __int64 v6; // [rsp+30h] [rbp-9h]
  __int64 (__fastcall **v7)(); // [rsp+40h] [rbp+7h] BYREF
  __int128 v8; // [rsp+48h] [rbp+Fh]
  __int64 v9; // [rsp+58h] [rbp+1Fh]
  __int64 (__fastcall ***v10)(); // [rsp+78h] [rbp+3Fh]

  *(_QWORD *)&v5 = this;
  DWORD2(v5) = 0;
  HIDWORD(v5) = a3;
  LODWORD(v6) = a4;
  v7 = ___7___Func_impl_no_alloc_V_lambda_1___1__DiskActivity_InProcCallbacks_Diagnostics_Microsoft__QEAAXKKK_Z_X__V_std__6B_;
  v8 = v5;
  v9 = v6;
  v10 = &v7;
  Microsoft::Diagnostics::TpSerialWork::Submit(this, (__int64)&v7);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v7, v4);
}
