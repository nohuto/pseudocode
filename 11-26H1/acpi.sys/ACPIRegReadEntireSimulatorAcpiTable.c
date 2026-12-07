/*
 * XREFs of ACPIRegReadEntireSimulatorAcpiTable
 * Callers:
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     OSReadRegValue
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ACPIRegReadEntireSimulatorAcpiTable(void *a1, const void **a2)
{
  unsigned int *v2; // r15
  _BYTE *Pool2; // rbx
  int v4; // r14d
  void *v6; // rdi
  int v7; // eax
  unsigned int v9; // ebp
  __int64 i; // rdi
  __int64 v11; // rax
  unsigned int *v12; // r13
  unsigned int *v13; // rax
  unsigned int v14; // ecx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-68h] BYREF
  void *v16; // [rsp+38h] [rbp-60h]
  char pszDest[16]; // [rsp+40h] [rbp-58h] BYREF

  v2 = (unsigned int *)*a2;
  Pool2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v4 = 0;
  v16 = a1;
  v6 = a1;
LABEL_2:
  RtlStringCchPrintfA(pszDest, 9uLL, "%08lx", v4);
  while ( 1 )
  {
    v7 = OSReadRegValue(pszDest, v6, Pool2, (unsigned int *)&NumberOfBytes);
    if ( v7 >= 0 )
    {
      break;
    }
    if ( v7 != -2147483643 )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 0LL;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BpcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  v9 = NumberOfBytes;
  if ( (unsigned int)NumberOfBytes >= 8 )
  {
    for ( i = 0LL; ; i = (unsigned int)(*(_DWORD *)&Pool2[(unsigned int)i + 4] + i + 8) )
    {
      if ( (unsigned int)i >= v9 )
      {
        v6 = v16;
        ++v4;
        goto LABEL_2;
      }
      v11 = *(unsigned int *)&Pool2[i];
      if ( *(_DWORD *)&Pool2[i + 4] )
      {
        memmove((char *)*a2 + v11, &Pool2[(unsigned int)i + 8], *(unsigned int *)&Pool2[i + 4]);
      }
      else
      {
        v12 = v2 + 1;
        if ( (_DWORD)v11 != v2[1] )
        {
          v13 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v11, 'tpcA');
          v2 = v13;
          if ( !v13 )
          {
            ExFreePoolWithTag(Pool2, 0);
            return 3221225626LL;
          }
          v14 = *(_DWORD *)&Pool2[i];
          if ( v14 >= *v12 )
          {
            v14 = *v12;
          }
          memmove(v13, *a2, v14);
          if ( *a2 )
          {
            ExFreePoolWithTag((PVOID)*a2, 0);
          }
          *a2 = v2;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x28u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      NumberOfBytes);
  }
  ExFreePoolWithTag(Pool2, 0);
  return 3221225473LL;
}
