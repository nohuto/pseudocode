/*
 * XREFs of AcpiGetCoordinatedLpiStates
 * Callers:
 *     RegisterKernelCoordinatedLpiStates
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiParseProcessorContainer
 *     Display_LPI
 */

__int64 __fastcall AcpiGetCoordinatedLpiStates(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx
  unsigned int *Pool2; // rax
  unsigned int *v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  signed int v10; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 i; // r14
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 j; // r14
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-10h]
  int v24; // [rsp+64h] [rbp-Ch]
  __int64 v25; // [rsp+A0h] [rbp+30h] BYREF

  v23 = 0;
  v25 = 0LL;
  v22 = 0LL;
  v4 = 32;
  v5 = 0LL;
  while ( 1 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v4, (ULONG)1919119952);
    v7 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v8 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v22 + 1) = Pool2;
    *(_QWORD *)&v22 = 1LL;
    v24 = 0;
    v23 = v4;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, __int128 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v8,
           0LL,
           2703748LL,
           0LL,
           &v22,
           0LL,
           &v25);
    v10 = v9;
    if ( v9 != -2147483643 )
    {
      break;
    }
    v4 = *v7;
    ExFreePoolWithTag(v7, (ULONG)0);
  }
  if ( v9 >= 0 && v25 )
  {
    v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v7[1] + 8, (ULONG)1919119952);
    if ( v5 )
    {
      v13 = 0LL;
      *v5 = v7[1];
      while ( (unsigned int)v13 < v7[1] )
      {
        v10 = AcpiParseProcessorContainer(v7, v13, (__int64)&v5[8 * v13 + 2 + 2 * (unsigned int)v13]);
        if ( v10 < 0 )
        {
          goto LABEL_18;
        }
        v13 = (unsigned int)(v13 + 1);
      }
      for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
      {
        v15 = *(_QWORD *)&v5[10 * i + 6];
        if ( v15 )
        {
          Display_LPI(v15, *(const wchar_t **)&v5[10 * i + 4], v11, v12);
        }
      }
      *a2 = v5;
      v5 = 0LL;
    }
    else
    {
      v10 = -1073741670;
    }
  }
LABEL_18:
  ExFreePoolWithTag(v7, (ULONG)0);
  v16 = v10;
  if ( v5 )
  {
    for ( j = 0LL; (unsigned int)j < *v5; j = (unsigned int)(j + 1) )
    {
      v18 = *(void **)&v5[10 * j + 4];
      if ( v18 )
      {
        ExFreePoolWithTag(v18, (ULONG)0);
      }
      v19 = *(void **)&v5[10 * j + 10];
      if ( v19 )
      {
        ExFreePoolWithTag(v19, (ULONG)0);
      }
      v20 = *(void **)&v5[10 * j + 6];
      if ( v20 )
      {
        ExFreePoolWithTag(v20, (ULONG)0);
      }
    }
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  return v16;
}
