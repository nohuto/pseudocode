/*
 * XREFs of DpiFdoHandleQueryPowerRelations
 * Callers:
 *     DpiFdoHandleQueryDeviceRelations
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiEnableD3Requests
 *     memmove
 */

__int64 __fastcall DpiFdoHandleQueryPowerRelations(__int64 a1, _IRP *a2)
{
  unsigned int v2; // r12d
  _DWORD *Information; // rdi
  __int64 v4; // r13
  int v5; // esi
  _IRP *v6; // rbp
  __int64 v7; // r15
  __int64 *i; // r14
  __int64 *v9; // rbx
  __int64 v10; // rbx
  int v11; // ecx
  _DWORD *Pool2; // rax
  ULONG_PTR v13; // rbp
  bool v14; // zf
  int v18; // [rsp+80h] [rbp+18h]

  v2 = 0;
  Information = (_DWORD *)a2->IoStatus.Information;
  LODWORD(v4) = 0;
  v5 = 0;
  v18 = 4;
  v6 = a2;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 133LL) || *(_BYTE *)(a1 + 480) )
  {
    v2 = -1073741637;
    goto LABEL_45;
  }
  if ( Information )
  {
    LODWORD(v4) = *Information;
  }
  AcquireMiniportListMutex();
  v7 = qword_14016CEC8;
  v5 = v4;
  while ( 1 )
  {
    if ( *(_QWORD *)v7 == qword_14016CEC8 )
    {
      ReleaseMiniportListMutex();
      KeSetEvent((PRKEVENT)(a1 + 1288), 1, 0);
      return v2;
    }
    if ( !*(_BYTE *)(v7 + 133) )
    {
      break;
    }
LABEL_39:
    v7 = *(_QWORD *)v7;
  }
  KeWaitForSingleObject((PVOID)(v7 + 72), Executive, 0, 0, 0LL);
  for ( i = *(__int64 **)(v7 + 56); ; i = (__int64 *)*i )
  {
    if ( *i == *(_QWORD *)(v7 + 56) )
    {
      KeReleaseMutex((PRKMUTEX)(v7 + 72), 0);
      goto LABEL_39;
    }
    if ( !*((_BYTE *)i + 480) && *((_DWORD *)i + 4) == 1953656900 )
    {
      break;
    }
LABEL_37:
    ;
  }
  if ( *((_DWORD *)i + 5) == 2 )
  {
    v9 = i;
  }
  else
  {
    if ( *((_DWORD *)i + 5) != 3 )
    {
      goto LABEL_37;
    }
    v10 = i[354];
    if ( !v10 )
    {
      goto LABEL_37;
    }
    v9 = *(__int64 **)(v10 + 64);
  }
  KeEnterCriticalRegion();
  if ( *((_BYTE *)v9 + 484) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9[3] + 64) + 4232LL));
  }
  ExAcquireResourceSharedLite((PERESOURCE)v9[21], 1u);
  v11 = *((_DWORD *)v9 + 59);
  if ( v11 != 2 && (*((_DWORD *)v9 + 60) != 2 || ((v11 - 3) & 0xFFFFFFFC) != 0 || v11 == 4)
    || (v9[505] & 2) == 0
    || (*((_BYTE *)v9 + 4041) & 0x20) != 0 )
  {
LABEL_34:
    if ( *((_BYTE *)v9 + 484) )
    {
      DpiEnableD3Requests(v9[3]);
    }
    ExReleaseResourceLite((PERESOURCE)v9[21]);
    KeLeaveCriticalRegion();
    goto LABEL_37;
  }
  if ( (unsigned int)v4 >= v5 + 1 )
  {
LABEL_33:
    ObfReferenceObject((PVOID)i[19]);
    *(_QWORD *)&Information[2 * (*Information)++ + 2] = i[19];
    ++v5;
    goto LABEL_34;
  }
  v4 = (unsigned int)(v18 + v4);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v4 + 15, 'trpD');
  v13 = (ULONG_PTR)Pool2;
  if ( Pool2 )
  {
    if ( Information && v5 )
    {
      memmove(Pool2, Information, 8LL * (unsigned int)(v5 - 1) + 16);
    }
    else
    {
      *Pool2 = 0;
      if ( !Information )
      {
LABEL_32:
        Information = (_DWORD *)v13;
        a2->IoStatus.Information = v13;
        v18 *= 2;
        goto LABEL_33;
      }
    }
    ExFreePoolWithTag(Information, 0);
    goto LABEL_32;
  }
  v2 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  v14 = *((_BYTE *)v9 + 484) == 0;
  WdLogGlobalForLineNumber = 8602;
  if ( !v14 )
  {
    DpiEnableD3Requests(v9[3]);
  }
  ExReleaseResourceLite((PERESOURCE)v9[21]);
  KeLeaveCriticalRegion();
  KeReleaseMutex((PRKMUTEX)(v7 + 72), 0);
  ReleaseMiniportListMutex();
  v6 = a2;
LABEL_45:
  if ( Information )
  {
    while ( v5 )
    {
      ObfDereferenceObject(*(PVOID *)&Information[2 * --v5 + 2]);
    }
    ExFreePoolWithTag(Information, 0);
  }
  v6->IoStatus.Information = 0LL;
  return v2;
}
