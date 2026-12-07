/*
 * XREFs of ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callers:
 *     ?OPMProcessTerminating@@YAXPEAX@Z
 * Callees:
 *     ??1?$CList@VCOPMProtectedOutput@@@OPM@@QEAA@XZ
 *     ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 *     ?GetElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJKPEAPEAVCOPMProtectedOutput@@@Z
 *     ?GetFirstElementIndex@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAEPEAK@Z
 *     ?GetNextElementIndex@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAEKPEAK@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandlesOwnedByProcess(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  char i; // al
  __int64 v7; // rdx
  void *v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+28h] [rbp-8h]
  int v11; // [rsp+2Ch] [rbp-4h]
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  v12 = 0;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  OPM::CMutex::Lock(a3);
  for ( i = OPM::CList<COPMProtectedOutput>::GetFirstElementIndex(a1, &v12);
        i;
        i = OPM::CList<COPMProtectedOutput>::GetNextElementIndex(a1, v12, &v12) )
  {
    v13 = 0LL;
    OPM::CList<COPMProtectedOutput>::GetElement(a1, v12, &v13);
    v7 = v13;
    if ( a2 == *(_QWORD *)(v13 + 56) )
    {
      LODWORD(v13) = 0;
      if ( (int)OPM::CList<COPMProtectedOutput>::AddElement((__int64)&v9, v7, &v13) >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8LL * v12) = 0LL;
        --*(_DWORD *)(a1 + 8);
      }
    }
  }
  OPM::CMutex::Unlock((_KMUTANT **)a3);
  OPM::CList<COPMProtectedOutput>::~CList<COPMProtectedOutput>((__int64)&v9, v8);
}
