/*
 * XREFs of ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::GetCurrent(
        CAssocListBase::CAssocListBaseEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  CAssocListBase *v4; // rax
  unsigned __int64 v5; // rdx

  *a3 = 0LL;
  v4 = (CAssocListBase *)*((_QWORD *)this + 2);
  v5 = *((unsigned int *)this + 6);
  if ( v5 >= *((_QWORD *)v4 + 5) )
  {
    return 2147650721LL;
  }
  else
  {
    return CAssocListBase::_GetOrCreate(v4, v5, a2, a3);
  }
}
