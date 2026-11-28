/*
 * XREFs of ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802D3880
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180030F9C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x18009424C (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_DWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-21h] BYREF
  char v8; // [rsp+48h] [rbp-1h]
  _QWORD v9[8]; // [rsp+50h] [rbp+7h] BYREF

  v6 = 0;
  *a2 = 0;
  v7[0] = a1;
  v7[1] = a1;
  v7[2] = a2;
  v7[3] = &v6;
  v8 = 1;
  *(_QWORD *)(a1 + 92) = 0LL;
  wil::details::ResetEvent(*(wil::details **)(a1 + 104), a2);
  v9[0] = off_1803A4A48;
  v9[1] = a1;
  v9[7] = v9;
  Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 112), (__int64)v9);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v9, v4);
  if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 104), 0xBB8u) )
  {
    *a2 = *(_DWORD *)(a1 + 96);
    v6 = *(_DWORD *)(a1 + 92);
  }
  else
  {
    v6 = -2147023436;
  }
  if ( v8 )
  {
    v8 = 0;
    Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v7);
  }
  return a2;
}
