/*
 * XREFs of ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x180014F28
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001B634 (--1CServiceModule@@UEAA@XZ.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$2 @ 0x180036E37 (_CServiceModule--CServiceModule_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)a1[20];
  if ( v3 )
  {
    if ( v3 != a1 )
      operator delete(v3, a2);
  }
}
