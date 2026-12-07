/*
 * XREFs of HalMatchAcpiOemId
 * Callers:
 *     EmpEvaluateNodeLink
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     HalpAcpiGetTableWork
 *     KeReleaseGuardedMutex
 *     RtlCompareString
 *     strlen
 */

__int64 __fastcall HalMatchAcpiOemId(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // edi
  int v6; // ebx
  char *TableWork; // rbx
  size_t v9; // rax
  char *v10; // rcx
  unsigned __int16 v11; // bx
  size_t v12; // rax
  unsigned __int16 Length; // cx
  STRING String1; // [rsp+20h] [rbp-30h] BYREF
  STRING String2; // [rsp+30h] [rbp-20h] BYREF
  char Str[4]; // [rsp+40h] [rbp-10h] BYREF
  __int16 v17; // [rsp+44h] [rbp-Ch]
  char v18; // [rsp+46h] [rbp-Ah]

  v5 = 1;
  if ( a4 == 2 )
  {
    if ( *(_QWORD *)a3 )
    {
      if ( *(_QWORD *)(a3 + 8) )
      {
        v6 = **(_DWORD **)a3;
        ExAcquireFastMutex(&HalpAcpiTableCacheLock);
        TableWork = HalpAcpiGetTableWork(0LL, v6, 0LL, 0LL);
        KeReleaseGuardedMutex(&HalpAcpiTableCacheLock);
        if ( TableWork )
        {
          *(_DWORD *)Str = 0;
          v17 = 0;
          v18 = 0;
          *(_DWORD *)Str = *(_DWORD *)(TableWork + 10);
          v17 = *((_WORD *)TableWork + 7);
          *(_QWORD *)&String2.Length = 0LL;
          String2.Buffer = Str;
          v9 = strlen(Str);
          v10 = *(char **)(a3 + 8);
          v11 = v9;
          String1.Buffer = v10;
          if ( v9 >= 0xFFFF )
          {
            v11 = -2;
          }
          *(_QWORD *)&String1.Length = 0LL;
          String2.Length = v11;
          String2.MaximumLength = v11 + 1;
          if ( v10 )
          {
            v12 = strlen(v10);
            Length = v12;
            if ( v12 >= 0xFFFF )
            {
              Length = -2;
            }
            String1.Length = Length;
            String1.MaximumLength = Length + 1;
          }
          else
          {
            Length = String1.Length;
          }
          if ( Length != v11 || RtlCompareString(&String1, &String2, 1u) )
          {
            return 0;
          }
          else
          {
            return 2;
          }
        }
      }
    }
  }
  return v5;
}
