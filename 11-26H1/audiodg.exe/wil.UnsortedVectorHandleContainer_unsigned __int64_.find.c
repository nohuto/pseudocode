/*
 * XREFs of ?find@?$UnsortedVectorHandleContainer@_K@wil@@QEBA_N_KPEAPEAUMapping@?$VectorHandleContainerBase@_K@2@@Z
 * Callers:
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 *     ?RemoveHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA_K_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall wil::UnsortedVectorHandleContainer<unsigned __int64>::find(unsigned int *a1, __int64 a2, _QWORD *a3)
{
  int v3; // r9d
  _QWORD *v4; // r10
  _QWORD *v5; // rcx

  v3 = *a1;
  v4 = (_QWORD *)*((_QWORD *)a1 + 1);
  v5 = &v4[2 * *a1];
  if ( v3 )
  {
    do
    {
      if ( *v4 == a2 )
      {
        break;
      }
      v4 += 2;
    }
    while ( v4 != v5 );
  }
  *a3 = v4;
  return v4 != v5;
}
