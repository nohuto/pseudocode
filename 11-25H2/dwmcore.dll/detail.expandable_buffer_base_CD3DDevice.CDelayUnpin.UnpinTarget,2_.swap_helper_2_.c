/*
 * XREFs of ??$swap_helper@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 * Callers:
 *     ??$swap@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 * Callees:
 *     <none>
 */

char __fastcall detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap_helper<2>(
        _QWORD *a1,
        char **a2)
{
  char *v2; // r8
  char *v3; // r11
  _QWORD *v4; // r9
  char result; // al

  if ( (_QWORD *)*a1 == a1 + 3 )
  {
    return 0;
  }
  v2 = *a2;
  if ( *a2 != (char *)(a2 + 3) )
  {
    return 0;
  }
  v3 = a2[1];
  if ( (unsigned __int64)((v3 - v2) >> 4) > 2 )
  {
    return 0;
  }
  v4 = a1 + 3;
  while ( v2 != v3 )
  {
    *v4 = *(_QWORD *)v2;
    *((_DWORD *)v4 + 2) = *((_DWORD *)v2 + 2);
    *((_DWORD *)v4 + 3) = *((_DWORD *)v2 + 3);
    v4 += 2;
    v2 += 16;
  }
  *a2 = (char *)*a1;
  a2[1] = (char *)a1[1];
  a2[2] = (char *)a1[2];
  a1[2] = a1 + 7;
  result = 1;
  *a1 = a1 + 3;
  a1[1] = v4;
  return result;
}
