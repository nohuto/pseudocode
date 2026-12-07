/*
 * XREFs of ACPILoadAddDynamicDataBlockTable
 * Callers:
 *     ACPILoadProcessDSDT
 *     ACPILoadProcessRSDT
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPILoadAddDynamicDataBlockTable(__int64 a1, char a2)
{
  _QWORD *Pool2; // rax
  unsigned int v5; // r8d
  __int64 v6; // rdx
  _QWORD *v7; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'tpcA');
  if ( Pool2 )
  {
    v5 = 0;
    Pool2[3] = a1;
    if ( a2 )
    {
      v6 = AcpiDynamicDataBlockTableList;
      if ( *(__int64 **)(AcpiDynamicDataBlockTableList + 8) == &AcpiDynamicDataBlockTableList )
      {
        *Pool2 = AcpiDynamicDataBlockTableList;
        Pool2[1] = &AcpiDynamicDataBlockTableList;
        *(_QWORD *)(v6 + 8) = Pool2;
        AcpiDynamicDataBlockTableList = (__int64)Pool2;
        return v5;
      }
    }
    else
    {
      v7 = (_QWORD *)qword_14008B8A8;
      if ( *(__int64 **)qword_14008B8A8 == &AcpiDynamicDataBlockTableList )
      {
        *Pool2 = &AcpiDynamicDataBlockTableList;
        Pool2[1] = v7;
        *v7 = Pool2;
        qword_14008B8A8 = (__int64)Pool2;
        return v5;
      }
    }
    __fastfail(3u);
  }
  return (unsigned int)-1073741670;
}
