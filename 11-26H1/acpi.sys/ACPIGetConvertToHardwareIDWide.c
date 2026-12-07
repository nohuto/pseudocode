/*
 * XREFs of ACPIGetConvertToHardwareIDWide
 * Callers:
 *     ACPIGetConvertToHardwareID
 *     ACPIGetWorkerForString
 * Callees:
 *     ACPIAmliDoubleToName
 *     ACPIAnsiStringToWideHelper
 *     ACPIGetProcessorIDWide
 *     RtlStringCchCopyNA
 *     RtlStringCchPrintfA
 */

__int64 __fastcall ACPIGetConvertToHardwareIDWide(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char **a5,
        unsigned int *a6)
{
  char v6; // r15
  __int64 v10; // rax
  int v11; // ebx
  char *v12; // rsi
  char *v13; // rdi
  unsigned int v14; // r14d
  __int64 v15; // rbx
  int v16; // ebp
  char *Pool2; // rax
  int v19; // eax
  __int64 v20; // rbx
  char *v21; // rax
  char *v22; // rax
  char *v23; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  v23 = 0LL;
  v24 = 0;
  if ( (a4 & 0x4000000) != 0 )
  {
    goto LABEL_11;
  }
  v10 = *(_QWORD *)(a1 + 8);
  if ( (v10 & 0x1000000000LL) == 0 )
  {
    if ( (v10 & 0x800000000000LL) != 0 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( *(_BYTE *)(*(_QWORD *)(a1 + 608) + v15) );
      v16 = v15 - 4;
      Pool2 = (char *)ExAllocatePool2(
                        (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                        (unsigned int)(v15 - 4),
                        'SpcA');
      v13 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v6 = 1;
      RtlStringCchCopyNA(
        Pool2,
        (unsigned int)(v15 - 4),
        (STRSAFE_PCNZCH)(*(_QWORD *)(a1 + 608) + 5LL),
        (unsigned int)(v15 - 5));
      goto LABEL_25;
    }
LABEL_11:
    if ( (int)a2 < 0 )
    {
      return (unsigned int)a2;
    }
    if ( *(_WORD *)(a3 + 2) == 1 )
    {
      v16 = 8;
      v21 = (char *)ExAllocatePool2(
                      (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                      8uLL,
                      'SpcA');
      v13 = v21;
      if ( !v21 )
      {
        return (unsigned int)-1073741670;
      }
      v6 = 1;
      ACPIAmliDoubleToName(v21, *(_DWORD *)(a3 + 16));
    }
    else
    {
      if ( *(_WORD *)(a3 + 2) != 2 )
      {
        return 3222536207LL;
      }
      v19 = *(_DWORD *)(a3 + 24);
      v13 = *(char **)(a3 + 32);
      if ( !v19 )
      {
        return 3221225485LL;
      }
      if ( *v13 == 42 )
      {
        ++v13;
        if ( v19 == 1 )
        {
          return 3221225485LL;
        }
      }
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v13[v20] );
      v16 = v20 + 1;
    }
LABEL_25:
    v14 = 4 * v16 + 14;
    v22 = (char *)ExAllocatePool2(
                    (POOL_FLAGS)((-(__int64)((a4 & 0x8000000) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256),
                    v14,
                    'SpcA');
    v12 = v22;
    if ( !v22 )
    {
      v11 = -1073741670;
LABEL_31:
      if ( v6 == 1 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      return (unsigned int)v11;
    }
    RtlStringCchPrintfA(v22, (unsigned int)(2 * v16 + 7), "ACPI\\%s", v13);
    RtlStringCchPrintfA(&v12[v16 + 5], (unsigned int)(2 * v16 + 7 - (v16 + 5)), "*%s", v13);
    ACPIAnsiStringToWideHelper(v12, (unsigned int)(4 * v16 + 14));
LABEL_28:
    *a5 = v12;
    if ( a6 )
    {
      *a6 = v14;
    }
    v11 = 0;
    goto LABEL_31;
  }
  v11 = ACPIGetProcessorIDWide(a1, a2, a3, a4, &v23, &v24);
  if ( v11 >= 0 )
  {
    v12 = v23;
    v13 = 0LL;
    v14 = v24;
    goto LABEL_28;
  }
  return (unsigned int)v11;
}
