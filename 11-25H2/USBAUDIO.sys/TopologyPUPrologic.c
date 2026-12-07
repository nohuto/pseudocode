/*
 * XREFs of TopologyPUPrologic
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_1540859192__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TopologyPUPrologic(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  NTSTATUS v7; // esi
  __int64 v8; // r14
  unsigned int *Pool2; // rax
  __int64 v10; // r8
  unsigned int *v11; // rbx
  __int64 v12; // rdx
  unsigned int *v13; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // edx
  _DWORD *v18; // rdi
  int *v19; // rax

  v3 = *(unsigned int *)(a2 + 80);
  *(_DWORD *)(a3 + 76) = 17;
  *(_QWORD *)(a3 + 8) = &KSNODETYPE_PROLOGIC_DECODER;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_PROLOGIC_DECODER;
  if ( (_DWORD)v3 )
  {
    v8 = v3;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v3 + 40, 'AbxE');
    v11 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *(_QWORD *)(a3 + 128) = Pool2;
    *Pool2 = 3;
    Pool2[2] = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 4LL);
    Pool2[3] = *(_DWORD *)(a2 + 24);
    *((_QWORD *)Pool2 + 4) = Pool2 + 10;
    Pool2[5] = v3;
    v12 = 0LL;
    do
    {
      *(_DWORD *)(v12 + *((_QWORD *)Pool2 + 4)) = *(_DWORD *)(v12 + *(_QWORD *)(a2 + 88));
      v12 += 4LL;
      --v8;
    }
    while ( v8 );
    v13 = Pool2 + 6;
    if ( (*(_DWORD *)(a2 + 76) & 2) != 0 )
    {
      *v13 = 0;
      LOBYTE(v10) = -127;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(a3 + 136))(a1, a3, v10);
      IsEnabledDeviceUsageNoInline = Feature_1540859192__private_IsEnabledDeviceUsageNoInline();
      if ( v7 < 0 )
      {
        goto LABEL_19;
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        v15 = *v13;
        if ( !*v13 || v15 > v11[5] )
        {
          v11[6] = 1;
          v15 = 1;
        }
        v16 = v15 - 1;
      }
      else
      {
        v16 = *v13;
      }
      v17 = *(_DWORD *)(*((_QWORD *)v11 + 4) + 4 * v16);
      v18 = (_DWORD *)(a3 + 88);
    }
    else
    {
      v19 = (int *)*((_QWORD *)Pool2 + 4);
      v18 = (_DWORD *)(a3 + 88);
      *v13 = 1;
      v17 = *v19;
    }
    *v18 = v17;
    v7 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v11, ExFreePool);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
LABEL_19:
    ExFreePool(v11);
    return (unsigned int)v7;
  }
  return (unsigned int)-1073741438;
}
