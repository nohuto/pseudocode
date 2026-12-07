/*
 * XREFs of PpmHeteroComputeMinRelativePerformane
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 */

void PpmHeteroComputeMinRelativePerformane()
{
  PBOOLEAN i; // rdi
  unsigned int v1; // r9d
  unsigned int v2; // r8d
  int *v3; // r10
  int v4; // edx
  _DWORD *Pool2; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  char v8; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  if ( !PpmHeteroMinRelativePerformance )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned __int8)PpmMaxCoreClasses, 'pMPP');
    PpmHeteroMinRelativePerformance = (__int64)Pool2;
    if ( !Pool2 )
    {
      goto LABEL_13;
    }
    v6 = (unsigned __int8)PpmMaxCoreClasses;
    if ( PpmMaxCoreClasses )
    {
      v7 = Pool2;
      while ( v6 )
      {
        *v7++ = 0x10000;
        --v6;
      }
    }
  }
  for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        i = *(PBOOLEAN *)i )
  {
    if ( !*((_DWORD *)i + 76) )
    {
      v1 = (unsigned __int8)PpmMaxCoreClasses;
      v2 = 0;
      if ( PpmMaxCoreClasses )
      {
        v3 = (int *)PpmHeteroMinRelativePerformance;
        do
        {
          if ( v2 > i[300] )
          {
            break;
          }
          v4 = *v3;
          if ( (unsigned int)*v3 >= *(_DWORD *)(**((_QWORD **)i + 39) + 64LL) )
          {
            v4 = *(_DWORD *)(**((_QWORD **)i + 39) + 64LL);
          }
          ++v2;
          *v3++ = v4;
        }
        while ( v2 < v1 );
      }
    }
  }
LABEL_13:
  if ( !PpmHeteroMinRelativePerformance
    && (unsigned int)dword_140E07710 > 5
    && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v13 = 0;
    v16 = 0;
    v8 = PpmMaxCoreClasses;
    v12 = 1;
    v11 = &v8;
    v14 = &v9;
    v9 = 0x1000000LL;
    v15 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, &dword_14004C414, 0LL, 0LL, 4, v10);
  }
}
