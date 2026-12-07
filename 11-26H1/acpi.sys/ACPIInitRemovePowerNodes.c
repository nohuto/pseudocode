/*
 * XREFs of ACPIInitRemovePowerNodes
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIInitDeleteDeviceExtension
 * Callees:
 *     AMLIDereferenceHandleEx
 */

void __fastcall ACPIInitRemovePowerNodes(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *i; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r8
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // r9
  __int64 j; // rdi
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v12; // rcx

  v2 = 0LL;
  do
  {
    for ( i = *(_QWORD **)(a1 + 8 * v2 + 408); i; i = (_QWORD *)*i )
    {
      v4 = i[5];
      if ( *(_QWORD **)(v4 + 8) != i + 5 || (v5 = (_QWORD *)i[6], (_QWORD *)*v5 != i + 5) )
      {
LABEL_22:
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
    }
    v6 = *(void **)(a1 + 8 * v2 + 408);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'PpcA');
      *(_QWORD *)(a1 + 8 * v2 + 408) = 0LL;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 <= 4 );
  v7 = *(_QWORD **)(a1 + 448);
  if ( v7 )
  {
    do
    {
      v8 = v7[5];
      if ( *(_QWORD **)(v8 + 8) != v7 + 5 )
      {
        goto LABEL_22;
      }
      v9 = (_QWORD *)v7[6];
      if ( (_QWORD *)*v9 != v7 + 5 )
      {
        goto LABEL_22;
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
    ExFreePoolWithTag(*(PVOID *)(a1 + 448), 'PpcA');
    *(_QWORD *)(a1 + 448) = 0LL;
  }
  for ( j = 0LL; j != 5; ++j )
  {
    v11 = *(volatile signed __int32 **)(a1 + 8 * j + 456);
    if ( v11 )
    {
      AMLIDereferenceHandleEx(v11);
      *(_QWORD *)(a1 + 8 * j + 456) = 0LL;
    }
  }
  v12 = *(volatile signed __int32 **)(a1 + 496);
  if ( v12 )
  {
    AMLIDereferenceHandleEx(v12);
    *(_QWORD *)(a1 + 496) = 0LL;
  }
}
