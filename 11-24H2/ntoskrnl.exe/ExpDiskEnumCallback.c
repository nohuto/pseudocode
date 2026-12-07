/*
 * XREFs of ExpDiskEnumCallback
 * Callers:
 *     BcdEnumerateDisks
 * Callees:
 *     ExFreePoolWithTag
 *     ExpGetPartitionTableInfo
 */

char __fastcall ExpDiskEnumCallback(const WCHAR *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  NTSTATUS PartitionTableInfo; // eax
  PVOID v6; // rcx
  __int64 i; // rax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  v4 = 0;
  PartitionTableInfo = ExpGetPartitionTableInfo(a1, &P);
  v6 = P;
  if ( PartitionTableInfo >= 0 && *(_DWORD *)P == 1 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 1); i = v8 )
    {
      v8 = i + 1;
      v9 = *((_QWORD *)P + 18 * i + 12) - **(_QWORD **)a3;
      if ( !v9 )
      {
        v9 = *((_QWORD *)P + 18 * i + 13) - *(_QWORD *)(*(_QWORD *)a3 + 8LL);
      }
      if ( !v9 )
      {
        *(_DWORD *)(a3 + 8) = v8;
        v4 = 1;
        *(_BYTE *)(a3 + 12) = 1;
        break;
      }
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v4;
}
