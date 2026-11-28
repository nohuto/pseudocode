/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1_::operator() @ 0x1802711F4
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1___ @ 0x180270F60 (wil--details--lambda_call__Microsoft--Diagnostics--EnterpriseData--NotifySettingUpdate_--_3_--_l.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180271900 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1_::operator()()
{
  __int64 v0; // r9
  __int64 v1; // rax
  __int64 v2; // r9
  __int64 v3; // rcx
  int v4; // ecx
  unsigned __int8 **v5; // r9
  unsigned __int8 *v6; // rax
  __int64 v7; // r10
  __int64 v8; // rcx
  unsigned __int8 *v9; // rax
  int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+34h] [rbp-35h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  char v14[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 *v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  int *v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+98h] [rbp+2Fh]
  __int64 *v21; // [rsp+A0h] [rbp+37h]
  __int64 v22; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000000LL) )
    {
      v1 = std::_Atomic_storage<unsigned __int64,8>::load(*(_QWORD *)(v0 + 16) + 888LL);
      v3 = *(_QWORD *)(v2 + 16) + 865LL;
      v12 = v1;
      v4 = (unsigned __int8)std::_Atomic_storage<bool,1>::load(v3);
      v6 = v5[1];
      v10 = v4;
      v22 = 8LL;
      v20 = v7;
      v8 = *v6;
      v9 = *v5;
      v13 = v8;
      v18 = 8LL;
      v16 = v7;
      LODWORD(v8) = *v9;
      v21 = &v12;
      v19 = &v10;
      v17 = &v13;
      v15 = &v11;
      v11 = v8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1804793B8,
        byte_18040D385,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
}
