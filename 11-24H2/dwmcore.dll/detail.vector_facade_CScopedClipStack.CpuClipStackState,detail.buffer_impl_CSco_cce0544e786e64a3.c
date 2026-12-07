/*
 * XREFs of ?pop_back@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ??Y?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@QEAAAEAV01@_J@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::pop_back(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  CRectanglesShape *v9; // rdi
  CRectanglesShape *v10; // rcx
  CPolygonShape *(__fastcall *v11)(CPolygonShape *, char); // rax
  __int128 v13; // [rsp+20h] [rbp-88h] BYREF
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int128 v15; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]
  _BYTE v17[32]; // [rsp+60h] [rbp-48h] BYREF

  v1 = *a1;
  v3 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1 - 40) >> 3);
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v5 = v3 + 1;
  if ( v3 + 1 > v4 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x18003C825LL);
  }
  v6 = (a1[1] - *a1) >> 3;
  v7 = (__int64 *)(v1 + 8 * v6);
  if ( v5 != v4 )
  {
    *((_QWORD *)&v13 + 1) = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
    *(_QWORD *)&v13 = v1;
    v14 = 0LL;
    stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>::operator+=(&v13, v3);
    v15 = v13;
    v16 = v14;
    LODWORD(v6) = std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
                    (__int64)v17,
                    (__int64 *)(v1 + 40 * v5),
                    v7,
                    &v15);
  }
  v8 = v7 - 5;
  do
  {
    if ( *((_BYTE *)v8 + 8) )
    {
      v9 = (CRectanglesShape *)*v8;
      if ( *v8 )
      {
        v10 = (CRectanglesShape *)*v8;
        v11 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v9;
        if ( v11 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(v10);
          LODWORD(v6) = CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v9);
        }
        else if ( v11 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(v10);
          LODWORD(v6) = CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v9);
        }
        else if ( v11 == CPolygonShape::`scalar deleting destructor' )
        {
          LODWORD(v6) = (unsigned int)CPolygonShape::`scalar deleting destructor'(v10, 1);
        }
        else
        {
          LODWORD(v6) = (__int64)v11(v10, 1);
        }
      }
    }
    *v8 = 0LL;
    *((_BYTE *)v8 + 8) = 0;
    v8 += 5;
  }
  while ( v8 != v7 );
  a1[1] -= 40LL;
  return v6;
}
