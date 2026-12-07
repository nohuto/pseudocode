/*
 * XREFs of SepBuildCapPolicyTable
 * Callers:
 *     SepRmCapUpdateWrkr
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlpCreateHashTable
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     SepRegOpenKey
 *     SepRmDestroyCapTable
 *     ZwClose
 */

__int64 __fastcall SepBuildCapPolicyTable(int a1, _RTL_DYNAMIC_HASH_TABLE **a2)
{
  int inserted; // ebx
  _RTL_DYNAMIC_HASH_TABLE *Pool2; // rax
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  char HashTable; // al
  HANDLE Handle; // [rsp+20h] [rbp-20h] BYREF
  HANDLE v10; // [rsp+28h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+38h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  KeyHandle = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  P = 0LL;
  v12 = 0;
  if ( SepRegOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies",
         0x201u,
         &KeyHandle) < 0
    || SepRegOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPEs",
         0x201u,
         &v10) < 0
    || SepRegOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPs",
         0x201u,
         &Handle) < 0 )
  {
    inserted = 0;
    goto LABEL_13;
  }
  inserted = SepReadAndPopulateCapes(v10, a1, &v12, &P);
  if ( inserted >= 0 )
  {
    if ( !v12 )
    {
      goto LABEL_13;
    }
    Pool2 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'pSeS');
    v14 = (__int64)Pool2;
    v6 = Pool2;
    if ( Pool2
      && (memset_0(Pool2, 0, 0x40uLL),
          v6[1].TableSize = v12,
          *(_QWORD *)&v6[1].DivisorMask = P,
          P = 0LL,
          HashTable = RtlpCreateHashTable((PVOID *)&v14, 0x80u, 0, 0),
          v6 = (_RTL_DYNAMIC_HASH_TABLE *)v14,
          HashTable) )
    {
      inserted = SepReadAndInsertCaps(Handle, a1, v14);
      if ( inserted >= 0 )
      {
        *a2 = v6;
        goto LABEL_13;
      }
    }
    else
    {
      inserted = -1073741670;
    }
    if ( v6 )
    {
      SepRmDestroyCapTable(v6);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'pSeS');
  }
LABEL_13:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    ZwClose(v10);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)inserted;
}
