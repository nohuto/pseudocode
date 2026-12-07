/*
 * XREFs of IopChildToRootTranslation
 * Callers:
 *     PnpBuildCmResourceList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFindLegacyBusDeviceNode
 */

__int64 __fastcall IopChildToRootTranslation(
        _QWORD *LegacyBusDeviceNode,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned int v6; // ebp
  char v10; // r14
  _DWORD *Pool2; // rdi
  _DWORD *v13; // rsi
  int v14; // r11d
  _QWORD *v15; // r9
  __int64 *i; // rcx
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // rcx
  bool v21; // [rsp+98h] [rbp+20h]

  v6 = 0;
  v10 = 0;
  v21 = a4 == 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, '  pP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, '  pP');
  if ( !v13 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221225626LL;
  }
  *(_OWORD *)Pool2 = *(_OWORD *)a5;
  Pool2[4] = *(_DWORD *)(a5 + 16);
  if ( !LegacyBusDeviceNode )
  {
    LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(a2, a3);
  }
  LOBYTE(v14) = 1;
  while ( 1 )
  {
LABEL_8:
    if ( !LegacyBusDeviceNode || v10 )
    {
      *a6 = Pool2;
      goto LABEL_27;
    }
    if ( LegacyBusDeviceNode != IopRootDeviceNode || v21 )
    {
      break;
    }
    v21 = v14;
    LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(a2, a3);
    if ( LegacyBusDeviceNode == v15 && !a2 )
    {
      LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(v14, 0);
    }
  }
  for ( i = (__int64 *)LegacyBusDeviceNode[63]; ; i = (__int64 *)*i )
  {
    if ( i == LegacyBusDeviceNode + 63 )
    {
      goto LABEL_24;
    }
    if ( *((_BYTE *)i + 16) == *(_BYTE *)a5 )
    {
      break;
    }
  }
  v17 = i[3];
  if ( !v17 )
  {
LABEL_24:
    LegacyBusDeviceNode = (_QWORD *)LegacyBusDeviceNode[2];
    goto LABEL_8;
  }
  v18 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v17 + 8));
  v6 = v18;
  v19 = Pool2;
  if ( v18 >= 0 )
  {
    LOBYTE(v14) = 1;
    Pool2 = v13;
    if ( v18 == 288 )
    {
      v10 = 1;
    }
    v13 = v19;
    goto LABEL_24;
  }
  ExFreePoolWithTag(Pool2, 0);
LABEL_27:
  ExFreePoolWithTag(v13, 0);
  return v6;
}
