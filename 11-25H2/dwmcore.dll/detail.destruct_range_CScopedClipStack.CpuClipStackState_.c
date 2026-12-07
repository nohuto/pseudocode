/*
 * XREFs of ??$destruct_range@UCpuClipStackState@CScopedClipStack@@@detail@@YAXPEAUCpuClipStackState@CScopedClipStack@@0@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall detail::destruct_range<CScopedClipStack::CpuClipStackState>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  CRectanglesShape *v4; // rdi
  CRectanglesShape *v5; // rcx
  CPolygonShape *(__fastcall *v6)(CPolygonShape *, char); // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *(_BYTE *)(v3 + 8) )
      {
        v4 = *(CRectanglesShape **)v3;
        if ( *(_QWORD *)v3 )
        {
          v5 = *(CRectanglesShape **)v3;
          v6 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v4;
          if ( v6 == CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::~CRectanglesShape(v5);
            CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v4);
          }
          else if ( v6 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(v5);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v4);
          }
          else if ( v6 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v5, 1);
          }
          else
          {
            v6(v5, 1);
          }
        }
      }
      *(_QWORD *)v3 = 0LL;
      *(_BYTE *)(v3 + 8) = 0;
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
