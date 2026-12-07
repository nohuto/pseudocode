/*
 * XREFs of TopologyPUPrologic
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_1339532600__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TopologyPUPrologic(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  NTSTATUS v7; // edi
  unsigned int *Pool2; // rax
  unsigned int *v9; // rbx
  __int64 v10; // r8
  unsigned int *v11; // rsi
  unsigned int v12; // eax
  __int64 v13; // rcx
  int v14; // edx
  int *v15; // rax

  v3 = *(unsigned int *)(a2 + 80);
  *(_QWORD *)(a3 + 8) = &KSNODETYPE_PROLOGIC_DECODER;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_PROLOGIC_DECODER;
  *(_DWORD *)(a3 + 76) = 17;
  if ( (_DWORD)v3 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v3 + 40, 'AbxE');
    v9 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *(_QWORD *)(a3 + 128) = Pool2;
    v10 = 0LL;
    *Pool2 = 3;
    Pool2[2] = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 4LL);
    Pool2[3] = *(_DWORD *)(a2 + 24);
    *((_QWORD *)Pool2 + 4) = Pool2 + 10;
    Pool2[5] = v3;
    do
    {
      *(_DWORD *)(*((_QWORD *)Pool2 + 4) + 4 * v10) = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 4 * v10);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < (unsigned int)v3 );
    v11 = Pool2 + 6;
    if ( (*(_DWORD *)(a2 + 76) & 2) != 0 )
    {
      *v11 = 0;
      LOBYTE(v10) = -127;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(a3 + 136))(a1, a3, v10);
      if ( (unsigned int)Feature_1339532600__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v7 < 0 )
        {
          goto LABEL_19;
        }
        v12 = *v11;
        if ( !*v11 || v12 > v9[5] )
        {
          *v11 = 1;
          v12 = 1;
        }
        v13 = v12 - 1;
      }
      else
      {
        if ( v7 < 0 )
        {
          goto LABEL_19;
        }
        v13 = *v11;
      }
      v14 = *(_DWORD *)(*((_QWORD *)v9 + 4) + 4 * v13);
    }
    else
    {
      v15 = (int *)*((_QWORD *)Pool2 + 4);
      *v11 = 1;
      v14 = *v15;
    }
    *(_DWORD *)(a3 + 88) = v14;
    v7 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v9, ExFreePool);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
LABEL_19:
    ExFreePool(v9);
    return (unsigned int)v7;
  }
  return (unsigned int)-1073741438;
}
