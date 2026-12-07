/*
 * XREFs of VhdDeferredAutoAttachVirtualDisks
 * Callers:
 *     PipOobeCompleteAsyncCallback
 * Callees:
 *     ExFreePoolWithTag
 *     VhdiAutoAttachOneVhd
 */

void VhdDeferredAutoAttachVirtualDisks()
{
  _DWORD *v0; // rbx
  __int64 v1; // rax
  _WORD *v2; // rcx
  __int64 v3; // rdx

  while ( 1 )
  {
    v0 = qword_140E65228;
    if ( qword_140E65228 == &qword_140E65228 )
    {
      break;
    }
    if ( *((PVOID **)qword_140E65228 + 1) != &qword_140E65228
      || (v1 = *(_QWORD *)qword_140E65228, *(PVOID *)(*(_QWORD *)qword_140E65228 + 8LL) != qword_140E65228) )
    {
      __fastfail(3u);
    }
    qword_140E65228 = *(PVOID *)qword_140E65228;
    v2 = v0 + 9;
    *(_QWORD *)(v1 + 8) = &qword_140E65228;
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( v2[v3] );
    VhdiAutoAttachOneVhd(v2, (unsigned int)(2 * v3), v0 + 5, v0[4]);
    ExFreePoolWithTag(v0, 0);
  }
}
