/*
 * XREFs of HeapFree
 * Callers:
 *     AccFieldUnit
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     FindNSObj
 *     FindNSObjMainNoLock
 *     FreeNameSpaceObjects
 *     FreeObjData
 *     FreeObjOwner
 *     GetPciAddressWorker
 *     LoadFieldUnitDDB
 *     ParseAcquire
 *     ParseCall
 *     ParseFieldConnection
 *     ParseFieldList
 *     ParseLoad
 *     ParseNestedContext
 *     ParsePackage
 *     ParseRelease
 *     ParseUnload
 *     PreserveWriteObj
 *     ProcessDivide
 *     ProcessEvalObj
 *     ProcessIncDec
 *     ProcessLoadTable
 *     ProcessSleep
 *     ProcessWait
 *     RawFieldAccess
 *     ReadFieldObj
 *     RunContext
 *     Simulator_Free_Arguments
 *     WriteCookAccess
 *     WriteFieldLoop
 *     WriteFieldObj
 * Callees:
 *     <none>
 */

BOOL HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  char *v3; // rbx
  __int64 v5; // r8
  _QWORD *v6; // rax
  _QWORD *i; // rdx
  HANDLE *v8; // rcx
  _QWORD *v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rax
  char *v12; // r9
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  BOOL result; // eax
  __int64 v17; // r10
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  HANDLE *v22; // rax

  v3 = (char *)hHeap - 16;
  *((_DWORD *)hHeap - 4) = 0;
  byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v5 = *((_QWORD *)v3 + 1);
  v6 = *(_QWORD **)(v5 + 40);
  for ( i = (_QWORD *)(v5 + 40); v6 != i; v6 = (_QWORD *)*v6 )
  {
    if ( hHeap < v6 )
    {
      break;
    }
  }
  v8 = (HANDLE *)v6[1];
  if ( *v8 != v6 )
  {
    goto LABEL_10;
  }
  *((_QWORD *)hHeap + 1) = v8;
  *(_QWORD *)hHeap = v6;
  *v8 = hHeap;
  v6[1] = hHeap;
  v9 = *(_QWORD **)hHeap;
  v10 = *(_QWORD *)hHeap - 16LL;
  if ( *(_QWORD **)hHeap != i )
  {
    v17 = *((unsigned int *)v3 + 1);
    if ( (char *)v10 == &v3[v17] )
    {
      *((_DWORD *)v3 + 1) = v17 + *(_DWORD *)(v10 + 4);
      v18 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      {
        goto LABEL_10;
      }
      v19 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v19 != v9 )
      {
        goto LABEL_10;
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
    }
  }
  v11 = (_QWORD *)*((_QWORD *)v3 + 3);
  v12 = (char *)(v11 - 2);
  if ( v11 != i )
  {
    v20 = *((unsigned int *)v12 + 1);
    if ( v3 == &v12[v20] )
    {
      *((_DWORD *)v12 + 1) = *((_DWORD *)v3 + 1) + v20;
      v21 = *(_QWORD **)hHeap;
      if ( *(HANDLE *)(*(_QWORD *)hHeap + 8LL) != hHeap )
      {
        goto LABEL_10;
      }
      v22 = (HANDLE *)*((_QWORD *)hHeap + 1);
      if ( *v22 != hHeap )
      {
        goto LABEL_10;
      }
      *v22 = v21;
      v3 = v12;
      v21[1] = v22;
    }
  }
  if ( *(_QWORD *)(v5 + 32) <= (unsigned __int64)&v3[*((unsigned int *)v3 + 1)] )
  {
    *(_QWORD *)(v5 + 32) = v3;
    v13 = v3 + 16;
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) == v13 )
    {
      v15 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v15 == v13 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        goto LABEL_9;
      }
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_9:
  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
  return result;
}
