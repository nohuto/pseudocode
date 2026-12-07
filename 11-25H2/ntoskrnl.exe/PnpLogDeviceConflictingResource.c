/*
 * XREFs of PnpLogDeviceConflictingResource
 * Callers:
 *     IopTestConfiguration
 * Callees:
 *     ExAllocatePool2
 */

void __fastcall PnpLogDeviceConflictingResource(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  _BYTE *v7; // rdx
  _BYTE *Pool2; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 32);
    if ( v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL);
      if ( v6 )
      {
        v7 = *(_BYTE **)(v6 + 712);
        if ( v7
          || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'beRP'),
              *(_QWORD *)(v6 + 712) = Pool2,
              (v7 = Pool2) != 0LL) )
        {
          if ( !*((_QWORD *)v7 + 14) )
          {
            v7[104] = *(_BYTE *)(a1 + 16);
            *((_DWORD *)v7 + 27) = *(_DWORD *)(v2 + 16);
            *((_QWORD *)v7 + 14) = *(_QWORD *)(v2 + 24);
            *((_QWORD *)v7 + 15) = a2;
          }
        }
      }
    }
  }
}
