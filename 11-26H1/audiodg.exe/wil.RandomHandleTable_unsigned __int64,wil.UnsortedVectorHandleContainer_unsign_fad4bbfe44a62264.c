/*
 * XREFs of ?RemoveHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA_K_K@Z
 * Callers:
 *     ??1CStreamInstance@@QEAA@XZ
 * Callees:
 *     ?erase@?$VectorHandleContainerBase@_K@wil@@IEAAXPEAUMapping@12@@Z
 *     ?find@?$UnsortedVectorHandleContainer@_K@wil@@QEBA_N_KPEAPEAUMapping@?$VectorHandleContainerBase@_K@2@@Z
 */

__int64 __fastcall wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::RemoveHandle(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  AcquireSRWLockExclusive(&stru_1400E6230);
  v5 = 0LL;
  v3 = 0LL;
  if ( wil::UnsortedVectorHandleContainer<unsigned __int64>::find((unsigned int *)&dword_1400E6238, a2, &v5) )
  {
    v3 = *(_QWORD *)(v5 + 8);
    wil::VectorHandleContainerBase<unsigned __int64>::erase((unsigned int *)&dword_1400E6238, v5);
  }
  ReleaseSRWLockExclusive(&stru_1400E6230);
  return v3;
}
