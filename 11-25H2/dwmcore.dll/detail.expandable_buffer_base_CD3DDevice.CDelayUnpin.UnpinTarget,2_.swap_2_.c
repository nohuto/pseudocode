/*
 * XREFs of ??$swap@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 * Callers:
 *     ??4?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAAEAV01@$$QEAV01@@Z
 * Callees:
 *     ??$swap_helper@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 */

char __fastcall detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap<2>(char **a1, __int64 a2)
{
  char *v3; // rdx
  char *v5; // rcx
  char *v6; // rcx

  v3 = *a1;
  if ( *a1 != (char *)(a1 + 3) && *(_QWORD *)a2 != a2 + 24 )
  {
    *a1 = *(char **)a2;
    *(_QWORD *)a2 = v3;
    v5 = a1[1];
    a1[1] = *(char **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v5;
    v6 = a1[2];
    a1[2] = *(char **)(a2 + 16);
    *(_QWORD *)(a2 + 16) = v6;
    return 1;
  }
  if ( detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap_helper<2>(a1, (char **)a2) )
  {
    return 1;
  }
  return detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap_helper<2>((_QWORD *)a2, a1);
}
