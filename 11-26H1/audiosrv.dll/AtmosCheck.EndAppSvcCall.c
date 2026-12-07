/*
 * XREFs of ?EndAppSvcCall@AtmosCheck@@AEAAJXZ
 * Callers:
 *     wil::details::lambda_call__lambda_74038b521dc95b453d311ba5dc575566___::_lambda_call__lambda_74038b521dc95b453d311ba5dc575566___
 *     wil::details::lambda_call__lambda_f70d2725bced49cabf3d4166f9e23569___::_lambda_call__lambda_f70d2725bced49cabf3d4166f9e23569___
 * Callees:
 *     ??$_Copy_memmove@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z
 */

__int64 __fastcall AtmosCheck::EndAppSvcCall(AtmosCheck *this)
{
  DWORD CurrentThreadId; // edi
  _DWORD *v3; // rdx
  _DWORD *i; // r8
  _DWORD *j; // rax
  _DWORD *v6; // rcx

  CurrentThreadId = GetCurrentThreadId();
  CoDisableCallCancellation(0LL);
  v3 = (_DWORD *)*((_QWORD *)this + 96);
  for ( i = (_DWORD *)*((_QWORD *)this + 95); i != v3 && CurrentThreadId != *i; ++i )
  {
    ;
  }
  if ( i != v3 )
  {
    for ( j = i + 1; j != v3; ++j )
    {
      if ( CurrentThreadId != *j )
      {
        *i++ = *j;
      }
    }
  }
  v6 = (_DWORD *)*((_QWORD *)this + 96);
  if ( i != v6 )
  {
    *((_QWORD *)this + 96) = std::_Copy_memmove<_GUID *,_GUID *>(v6, *((_QWORD *)this + 96), i);
  }
  return 0LL;
}
