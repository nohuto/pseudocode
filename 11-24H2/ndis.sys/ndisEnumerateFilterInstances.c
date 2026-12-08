/*
 * XREFs of ?ndisEnumerateFilterInstances@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@E$00@Rtl@@@Z
 * Callers:
 *     ?ndisPostProcessRestartParametersAfterFilters@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?reserve@?$KArray@E$00@Rtl@@QEAA_N_K@Z
 *     memmove
 *     memset
 */

char __fastcall ndisEnumerateFilterInstances(struct _NDIS_MINIPORT_BLOCK *a1, Rtl::KArray<unsigned char,1> *a2)
{
  _NDIS_FILTER_BLOCK *LowestFilter; // rax
  unsigned __int64 v3; // rbx
  Rtl::KString *value; // r8
  unsigned __int64 m_numElements; // rcx
  _NDIS_FILTER_BLOCK *v8; // rbx
  unsigned __int8 *i; // rdi
  Rtl::KString *v10; // rax

  LowestFilter = a1->LowestFilter;
  v3 = 0LL;
  if ( !LowestFilter )
  {
    return 1;
  }
  do
  {
    value = LowestFilter->FilterInstanceName.__ptr_.__value_;
    LowestFilter = LowestFilter->HigherFilter;
    v3 += value->Length + 2LL;
  }
  while ( LowestFilter );
  if ( !v3 )
  {
    return 1;
  }
  if ( Rtl::KArray<unsigned char,1>::reserve(&a2->m_bufferSize, v3) )
  {
    m_numElements = a2->m_numElements;
    if ( v3 > m_numElements )
    {
      memset(&a2->_p[m_numElements], 0, v3 - m_numElements);
    }
    a2->m_numElements = v3;
    if ( !(_DWORD)v3 )
    {
      __fastfail(5u);
    }
    v8 = a1->LowestFilter;
    for ( i = a2->_p; v8; i += v10->Length + 2 )
    {
      *(_WORD *)i = v8->FilterInstanceName.__ptr_.__value_->Length;
      memmove(i + 2, v8->FilterInstanceName.__ptr_.__value_->Buffer, v8->FilterInstanceName.__ptr_.__value_->Length);
      v10 = v8->FilterInstanceName.__ptr_.__value_;
      v8 = v8->HigherFilter;
    }
    return 1;
  }
  return 0;
}
