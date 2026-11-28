/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180014CFC
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$0 @ 0x180036E05 (_CServiceModule--CServiceModule_--_1_--dtor$0.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$1 @ 0x180036E1E (_CServiceModule--CServiceModule_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)a1[10];
  if ( v3 )
  {
    if ( v3 != a1 )
      operator delete(v3, a2);
  }
}
