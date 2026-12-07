/*
 * XREFs of HalpIommuInitializeAll
 * Callers:
 *     HalpInterruptReinitialize
 *     HalpIommuInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetIrtEntryCount
 *     HalpInterruptIsRemappingRequired
 *     HalpIommuConfigureInterrupt
 *     HalpIommuPopulateExceptionList
 *     HalpIommuProcessReservedDomains
 *     HalpIommuSetupMessageInterruptRouting
 *     HalpIommuUpdatePageTableLevel
 *     HalpIommuUpdatePageWalkCapability
 *     HalpMmAllocateMemory
 *     HviGetHardwareFeatures
 *     RtlClearAllBits
 */

__int64 __fastcall HalpIommuInitializeAll(char a1, __int64 a2, __int64 a3)
{
  char v5; // al
  unsigned int v6; // esi
  ULONG_PTR *v7; // r14
  __int64 v8; // r12
  __int64 v9; // rdi
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 Memory; // rax
  __int64 result; // rax
  int v15; // ecx
  int v16; // edx
  const char *v17; // rcx
  __int64 v18; // r8
  __int128 v19; // [rsp+30h] [rbp-50h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( !a1 && (int)HalpIommuPopulateExceptionList() < 0 )
  {
    return 3221225473LL;
  }
  if ( HalpHvIommu )
  {
    if ( HalpHvCpuManager )
    {
      HviGetHardwareFeatures((__int64)&v22);
      v5 = BYTE4(v22);
      if ( BYTE4(v22) )
      {
        goto LABEL_50;
      }
    }
    return 0LL;
  }
  if ( IommuRemappingPolicy && (ULONG_PTR *)HalpIommuList == &HalpIommuList )
  {
    return 3221225659LL;
  }
  v6 = 0;
LABEL_10:
  if ( v6 <= 5 )
  {
    v7 = (ULONG_PTR *)HalpIommuList;
    while ( 1 )
    {
      v8 = (__int64)v7;
      if ( v7 == &HalpIommuList )
      {
        ++v6;
        goto LABEL_10;
      }
      v9 = (__int64)v7;
      v7 = (ULONG_PTR *)*v7;
      v10 = *(_DWORD *)(v9 + 464);
      if ( (v10 & 0x40) == 0 && IommuRemappingPolicy )
      {
        return 3221225659LL;
      }
      v11 = (*(_DWORD *)(v9 + 464) & 0x20) != 0;
      if ( (v10 & 0x100) != 0 )
      {
        break;
      }
      if ( (v10 & 0x20) != 0 || IommuRemappingPolicy )
      {
LABEL_24:
        if ( v6 )
        {
          if ( v6 < 5 )
          {
            goto LABEL_30;
          }
          if ( *(_QWORD *)(v9 + 304) )
          {
            if ( a1 )
            {
              if ( (*(_DWORD *)(v9 + 384) & 2) != 0 )
              {
                result = HalpIommuSetupMessageInterruptRouting(v9, 0x10000LL);
                if ( (int)result < 0 )
                {
                  return result;
                }
              }
              else
              {
                result = 0LL;
              }
              if ( !*(_QWORD *)(v9 + 288) )
              {
                return result;
              }
              guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16));
            }
            else
            {
              v15 = *(_DWORD *)KiGlobalState;
              *((_QWORD *)&v19 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
              *(_QWORD *)&v19 = 1LL << (v15 & 0x3F);
              if ( !HalpInterruptIsRemappingRequired() || (v16 = 6, (*(_DWORD *)(v9 + 464) & 0x10) != 0) )
              {
                v16 = 1073741822;
              }
              HalpIommuConfigureInterrupt(v8, v16, &v19);
            }
          }
        }
        else
        {
          if ( !a1 && (int)HalpIommuProcessReservedDomains(a2, v9) < 0 )
          {
            return 3221225473LL;
          }
          *(_QWORD *)&v20 = 0LL;
          HIDWORD(v21) = 0;
          *((_QWORD *)&v20 + 1) = __PAIR64__(IommuRemappingPolicy, v11);
          LODWORD(v21) = HalpGetIrtEntryCount();
          if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16), &v20) < 0 )
          {
            return 3221225473LL;
          }
LABEL_30:
          LOBYTE(a3) = a1;
          result = guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16), v6, a3, 0LL);
          if ( (int)result < 0 )
          {
            return result;
          }
        }
      }
    }
    if ( !v6 && !a1 )
    {
      v12 = *(_DWORD *)(v9 + 432);
      if ( v12 > 0x10000 )
      {
        v12 = 0x10000;
      }
      Memory = HalpMmAllocateMemory(4 * ((v12 + 32) >> 5));
      *(_DWORD *)(v9 + 448) = v12;
      *(_QWORD *)(v9 + 456) = Memory;
      RtlClearAllBits((PRTL_BITMAP)(v9 + 448));
      *(_QWORD *)(v9 + 440) = 0LL;
    }
    v11 = (HalpIommuPolicy == 3) + 1;
    goto LABEL_24;
  }
  HalpIommuUpdatePageWalkCapability();
  HalpIommuUpdatePageTableLevel();
  if ( HalpIommuMaxPageTableDepth )
  {
    v5 = 12;
    v17 = "\t";
    HalpIommuDomainMaxInputBitWidth = 12;
    v18 = (unsigned int)HalpIommuMaxPageTableDepth;
    do
    {
      v5 += *v17;
      v17 += 4;
      --v18;
    }
    while ( v18 );
LABEL_50:
    HalpIommuDomainMaxInputBitWidth = v5;
  }
  return 0LL;
}
