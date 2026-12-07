/*
 * XREFs of ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 * Callers:
 *     ?CreateProtectedOutput@COPM@@QEAAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     memmove
 *     memset
 */

__int64 __fastcall OPM::CList<COPMProtectedOutput>::AddElement(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  char *Pool2; // rax
  void *v8; // rdx
  char *v9; // r14
  __int64 v11; // rsi
  OPM *v12; // rbp
  __int64 i; // rax

  v3 = *(unsigned int *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == (_DWORD)v3 )
  {
    if ( (_DWORD)v3 )
    {
      v3 *= 2LL;
      if ( v3 > 0xFFFFFFFF )
      {
        return 3221225621LL;
      }
    }
    else
    {
      LODWORD(v3) = 16;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8LL * (unsigned int)v3, 'MPOG');
    v9 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    v11 = *(unsigned int *)(a1 + 12);
    v12 = *(OPM **)a1;
    if ( (_DWORD)v11 )
    {
      memmove(Pool2, *(const void **)a1, 8LL * (unsigned int)v11);
    }
    if ( (unsigned int)v11 < (unsigned int)v3 )
    {
      memset(&v9[8 * v11], 0, 8LL * (unsigned int)(v3 - v11));
    }
    OPM::OPMFreeMemory(v12, v8);
    *(_QWORD *)a1 = v9;
    *(_DWORD *)(a1 + 12) = v3;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
  {
    if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * i) )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = a2;
      *a3 = i;
      break;
    }
  }
  ++*(_DWORD *)(a1 + 8);
  return 0LL;
}
