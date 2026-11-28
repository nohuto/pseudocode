/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801570F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x1801571DC (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operator().c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18015723C (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AotSlot *this)
{
  __int64 v2; // rax
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 *v7; // [rsp+20h] [rbp-10h] BYREF
  char v8; // [rsp+28h] [rbp-8h]
  unsigned __int64 v9; // [rsp+40h] [rbp+10h] BYREF

  v9 = 0LL;
  v7 = &v9;
  v8 = 1;
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    if ( std::_Atomic_storage<bool,1>::load((__int64)this + 904) )
    {
      v8 = 0;
      Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator()(&v7);
      return 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      v4 = 10000000LL * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1528);
      if ( TraceUtcRuntimeFiletime >= v4 )
      {
        v5 = v9;
      }
      else
      {
        v5 = v4 - TraceUtcRuntimeFiletime;
        v9 = v5;
      }
      v8 = 0;
      Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator()(&v7);
      return v5;
    }
  }
  else
  {
    v8 = 0;
    Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator()(&v7);
    return 0LL;
  }
}
