/*
 * XREFs of ?clear@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??1?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callees:
 *     ??_ECRoundedRectangleShape@@UEAAPEAXI@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ??_GCRectanglesShape@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int64 __fastcall detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::clear(
        __int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbp
  CRoundedRectangleShape *(__fastcall *v6)(CRoundedRectangleShape *, char); // rax
  CRectanglesShape *v7; // rcx

  v1 = *a1;
  result = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( result )
  {
    result = (a1[1] - *a1) >> 3;
    v4 = 8 * result;
    v5 = 8 * result + v1;
    while ( v1 != v5 )
    {
      if ( *(_BYTE *)(v1 + 8) )
      {
        v7 = *(CRectanglesShape **)v1;
        if ( *(_QWORD *)v1 )
        {
          v6 = **(CRoundedRectangleShape *(__fastcall ***)(CRoundedRectangleShape *, char))v7;
          if ( v6 == CRectanglesShape::`scalar deleting destructor' )
          {
            result = (unsigned __int64)CRectanglesShape::`scalar deleting destructor'(v7, 1);
          }
          else if ( v6 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            result = (unsigned __int64)CRoundedRectangleShape::`vector deleting destructor'(v7, 1);
          }
          else if ( (char *)v6 == (char *)CPolygonShape::`scalar deleting destructor' )
          {
            result = (unsigned __int64)CPolygonShape::`scalar deleting destructor'(v7, 1u);
          }
          else
          {
            result = (__int64)v6(v7, 1);
          }
        }
      }
      *(_QWORD *)v1 = 0LL;
      *(_BYTE *)(v1 + 8) = 0;
      v1 += 40LL;
    }
    a1[1] -= v4;
  }
  return result;
}
