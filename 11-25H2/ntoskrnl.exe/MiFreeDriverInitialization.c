/*
 * XREFs of MiFreeDriverInitialization
 * Callers:
 *     MiFreeBootDriverInitializationCode
 *     MmFreeDriverInitialization
 *     MmLoadSystemImageEx
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFreeInitializationCode
 *     MiSnapDriverRange
 */

__int64 __fastcall MiFreeDriverInitialization(__int64 a1)
{
  PVOID v1; // rbx
  __int64 result; // rax
  unsigned int v4; // ebx
  PVOID v5; // rt1
  PVOID v6; // rt1
  unsigned __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(PVOID *)(a1 + 48);
  v8 = 0LL;
  v7 = 0LL;
  result = MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v1);
  if ( !(_DWORD)result || v1 == PsNtosImageBase || (v6 = *(PVOID *)&KeNumberProcessorsGroup0[17], v1 == v6) )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x800) == 0 )
    {
      if ( !dword_140FC6258 || v1 != PsNtosImageBase && (v5 = *(PVOID *)&KeNumberProcessorsGroup0[17], v1 != v5) )
      {
        v4 = 0;
        do
        {
          result = MiSnapDriverRange(a1, v4, 2, 0LL, &v7, (unsigned __int64 *)&v8);
          v4 = result;
          if ( v7 )
          {
            result = MiFreeInitializationCode((_QWORD *)a1, v7, v8, 0);
          }
        }
        while ( v4 );
      }
    }
  }
  return result;
}
