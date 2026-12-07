/*
 * XREFs of TopologyPUUpDownMix
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_1540859192__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TopologyPUUpDownMix(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  NTSTATUS v7; // edi
  __int64 v8; // r14
  _DWORD *Pool2; // rax
  __int64 v10; // r8
  _DWORD *v11; // rbx
  __int64 v12; // rdx
  _DWORD *v13; // rsi
  _DWORD *v14; // rax

  v3 = *(unsigned int *)(a2 + 80);
  *(_DWORD *)(a3 + 76) = 21;
  *(_QWORD *)(a3 + 8) = &KSNODETYPE_UPDOWN_MIX;
  *(_QWORD *)(a3 + 16) = &KSNODETYPE_UPDOWN_MIX;
  if ( (_DWORD)v3 )
  {
    v8 = v3;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v3 + 40, 'AbxE');
    v11 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *(_QWORD *)(a3 + 128) = Pool2;
    *Pool2 = 2;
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
      if ( !(unsigned int)Feature_1540859192__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_14;
      }
      if ( v7 < 0 )
      {
        goto LABEL_18;
      }
      if ( *v13 && *v13 <= v11[5] )
      {
LABEL_14:
        if ( v7 < 0 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        *v13 = 1;
      }
    }
    else
    {
      v14 = (_DWORD *)*((_QWORD *)Pool2 + 4);
      *v13 = 1;
      *(_DWORD *)(a3 + 88) = *v14;
    }
    v7 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v11, ExFreePool);
    if ( v7 >= 0 )
    {
      return (unsigned int)v7;
    }
LABEL_18:
    ExFreePool(v11);
    return (unsigned int)v7;
  }
  return (unsigned int)-1073741438;
}
