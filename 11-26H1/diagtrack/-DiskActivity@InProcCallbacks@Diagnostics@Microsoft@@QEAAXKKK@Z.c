/*
 * XREFs of ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x18032D0E8
 * Callers:
 *     ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18032D510 (-OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventS.c)
 * Callees:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::DiskActivity(PTP_WORK *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rdx
  int v5; // [rsp+34h] [rbp-64h]
  _QWORD v6[2]; // [rsp+40h] [rbp-58h] BYREF
  int v7; // [rsp+50h] [rbp-48h]
  int v8; // [rsp+54h] [rbp-44h]
  int v9; // [rsp+58h] [rbp-40h]
  int v10; // [rsp+5Ch] [rbp-3Ch]
  _QWORD *v11; // [rsp+78h] [rbp-20h]

  v6[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__DiskActivity_InProcCallbacks_Diagnostics_Microsoft__QEAAXKKK_Z_X__V_std__6B_;
  v6[1] = this;
  v7 = 0;
  v8 = a3;
  v9 = a4;
  v10 = v5;
  v11 = v6;
  Microsoft::Diagnostics::TpSerialWork::Submit(this, (__int64)v6);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v6, v4);
}
