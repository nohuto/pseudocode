/*
 * XREFs of HeapFree
 * Callers:
 *     AccFieldUnit
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     FindNSObj
 *     FindNSObjMainNoLock
 *     FreeData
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
  char *v3; // rdi
  __int64 v5; // r8
  _QWORD *v6; // rax
  _QWORD *i; // rdx
  HANDLE *v8; // rcx
  _QWORD *v9; // r9
  _QWORD *v10; // r9
  __int64 v11; // rdx
  char **v12; // r8
  BOOL result; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  HANDLE *v19; // rax

  v3 = (char *)hHeap - 16;
  *((_DWORD *)hHeap - 4) = 0;
  byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v5 = *((_QWORD *)hHeap - 1);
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
  *(_QWORD *)hHeap = v6;
  *((_QWORD *)hHeap + 1) = v8;
  *v8 = hHeap;
  v6[1] = hHeap;
  v9 = *(_QWORD **)hHeap;
  if ( *(_QWORD **)hHeap != i )
  {
    v14 = *((unsigned int *)hHeap - 3);
    if ( (char *)hHeap + v14 == (char *)v9 )
    {
      *((_DWORD *)hHeap - 3) = *((_DWORD *)v9 - 3) + v14;
      v15 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      {
        goto LABEL_10;
      }
      v16 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v16 != v9 )
      {
        goto LABEL_10;
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
    }
  }
  v10 = (_QWORD *)*((_QWORD *)hHeap + 1);
  if ( v10 != i )
  {
    v17 = *((unsigned int *)v10 - 3);
    if ( (char *)v10 + v17 == hHeap )
    {
      *((_DWORD *)v10 - 3) = *((_DWORD *)hHeap - 3) + v17;
      v18 = *(_QWORD **)hHeap;
      if ( *(HANDLE *)(*(_QWORD *)hHeap + 8LL) != hHeap )
      {
        goto LABEL_10;
      }
      v19 = (HANDLE *)*((_QWORD *)hHeap + 1);
      if ( *v19 != hHeap )
      {
        goto LABEL_10;
      }
      *v19 = v18;
      v3 = (char *)(v10 - 2);
      v18[1] = v19;
    }
  }
  if ( *(_QWORD *)(v5 + 32) <= (unsigned __int64)&v3[*((unsigned int *)v3 + 1)] )
  {
    *(_QWORD *)(v5 + 32) = v3;
    v11 = *((_QWORD *)v3 + 2);
    if ( *(char **)(v11 + 8) == v3 + 16 )
    {
      v12 = (char **)*((_QWORD *)v3 + 3);
      if ( *v12 == v3 + 16 )
      {
        *v12 = (char *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        goto LABEL_9;
      }
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_9:
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  return result;
}
