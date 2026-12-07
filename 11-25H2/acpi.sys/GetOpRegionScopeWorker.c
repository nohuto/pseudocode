/*
 * XREFs of GetOpRegionScopeWorker
 * Callers:
 *     GetOpRegionScope
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDereferenceHandleEx
 *     AMLIIterateParentNext
 *     AMLIReferenceHandleEx
 *     IsPciDevice
 */

__int64 __fastcall GetOpRegionScopeWorker(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v11; // rcx

  v5 = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 24));
  if ( a2 >= 0 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(a4 + 8);
      if ( !v6 )
      {
        break;
      }
      v7 = *(_DWORD *)(a4 + 16);
      if ( (v7 & 0x800) == 0 )
      {
        *(_DWORD *)(a4 + 16) = v7 | 0x800;
        v8 = IsPciDevice(v6, (__int64)&GetOpRegionScopeWorker, a4, (_BYTE *)(a4 + 20));
        v5 = v8;
        if ( v8 == 259 )
        {
          return 259LL;
        }
        if ( v8 < 0 )
        {
          goto LABEL_11;
        }
      }
      *(_DWORD *)(a4 + 16) &= ~0x800u;
      v9 = *(volatile signed __int32 **)(a4 + 8);
      if ( *(_BYTE *)(a4 + 20) )
      {
        **(_QWORD **)(a4 + 48) = v9;
        AMLIReferenceHandleEx(**(_QWORD **)(a4 + 48));
        v5 = 0;
        goto LABEL_11;
      }
      *(_QWORD *)(a4 + 8) = AMLIIterateParentNext(v9);
    }
    v5 = -1073741275;
  }
LABEL_11:
  if ( *(_DWORD *)(a4 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a4 + 32))(*(_QWORD *)a4, v5, 0LL, *(_QWORD *)(a4 + 40));
  }
  if ( *(_QWORD *)a4 )
  {
    AMLIDereferenceHandleEx(*(volatile signed __int32 **)a4);
    *(_QWORD *)a4 = 0LL;
  }
  v11 = *(volatile signed __int32 **)(a4 + 8);
  if ( v11 )
  {
    AMLIDereferenceHandleEx(v11);
    *(_QWORD *)(a4 + 8) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a4, 'FpcA');
  return v5;
}
