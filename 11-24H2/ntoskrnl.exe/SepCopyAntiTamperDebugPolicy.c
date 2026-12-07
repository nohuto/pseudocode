/*
 * XREFs of SepCopyAntiTamperDebugPolicy
 * Callers:
 *     SepDuplicateAntiTamperPolicy
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCopySid
 */

__int64 __fastcall SepCopyAntiTamperDebugPolicy(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v3; // ebx
  unsigned int v6; // r14d
  PVOID *Pool2; // rsi
  unsigned __int64 i; // r12
  PVOID v10; // rax
  void *v11; // r13
  PVOID *v12; // rdi

  v2 = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)a1;
  v3 = 0;
  if ( (*(_BYTE *)a1 & 3) != 3 )
  {
    return v3;
  }
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 8);
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    return v3;
  }
  v6 = *(_DWORD *)(a1 + 12);
  if ( v6 && *(_QWORD *)(a1 + 16) )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'aseS');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    for ( i = 0LL; ; i += 8LL )
    {
      v10 = ExAllocatePool2(
              POOL_FLAG_PAGED,
              4LL * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + i) + 1LL) + 8,
              'iSeS');
      v11 = v10;
      if ( !v10 )
      {
        break;
      }
      v3 = RtlCopySid(
             4 * *(unsigned __int8 *)(*(_QWORD *)(i + *(_QWORD *)(a1 + 16)) + 1LL) + 8,
             v10,
             *(PSID *)(i + *(_QWORD *)(a1 + 16)));
      if ( (v3 & 0x80000000) != 0 )
      {
        ExFreePoolWithTag(v11, 0);
        goto LABEL_15;
      }
      Pool2[i / 8] = v11;
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= v6 )
      {
        *(_DWORD *)(a2 + 12) = v6;
        *(_QWORD *)(a2 + 16) = Pool2;
        return v3;
      }
    }
    v3 = -1073741801;
LABEL_15:
    if ( (_DWORD)v2 )
    {
      v12 = Pool2;
      do
      {
        ExFreePoolWithTag(*v12++, 0);
        --v2;
      }
      while ( v2 );
    }
    ExFreePoolWithTag(Pool2, 0);
    return v3;
  }
  return 3221225485LL;
}
