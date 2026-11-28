/*
 * XREFs of ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180156DC0
 * Callers:
 *     <none>
 * Callees:
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x180156E64 (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operato.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18015723C (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  __int64 v2; // rax
  unsigned __int64 TraceUtcRuntimeFiletime; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v7 = &v9;
  v8 = 1;
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    v5 = *((_QWORD *)this + 6) - *((_QWORD *)this + 4);
    if ( TraceUtcRuntimeFiletime >= v5 )
    {
      v6 = v9;
    }
    else
    {
      v6 = v5 - TraceUtcRuntimeFiletime;
      v9 = v6;
    }
    v8 = 0;
    Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator()(&v7);
    return v6;
  }
  else
  {
    v8 = 0;
    Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator()(&v7);
    return 0LL;
  }
}
