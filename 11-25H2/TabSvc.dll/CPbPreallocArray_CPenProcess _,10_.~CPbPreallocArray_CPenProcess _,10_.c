/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ
 *     _CServiceModule::CServiceModule_::_1_::dtor$0
 *     _CServiceModule::CServiceModule_::_1_::dtor$1
 * Callees:
 *     <none>
 */

__int64 __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
  {
    if ( v2 != result )
    {
      return operator delete[](v2);
    }
  }
  return result;
}
