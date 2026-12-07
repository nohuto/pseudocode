/*
 * XREFs of HalpIommuAllocateDmaDomain
 * Callers:
 *     HalpIommuInitializeDmar
 *     IommuDomainCreate
 *     IommuDomainCreateEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpBuddyAllocatorCreateAllocator
 *     HalpGetCpuInfo
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuDomainMapLogicalRange
 *     HalpIommuDomainUnmapLogicalRange
 *     HalpIommuFreeDmaDomain
 *     HalpIommuGetPageTableType
 *     HalpMmAllocCtxAlloc
 *     IommupHvAllocateDeviceDomain
 *     memset_0
 */

__int64 __fastcall HalpIommuAllocateDmaDomain(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4, ULONG_PTR *a5)
{
  int DeviceDomain; // edi
  int v8; // r12d
  void *v9; // rax
  ULONG_PTR v10; // rsi
  unsigned __int8 *v11; // r13
  char v12; // r15
  char v13; // bp
  int v14; // eax
  bool v15; // zf
  int v16; // ecx
  __int64 v17; // r9
  __int64 *v18; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // rbp
  unsigned __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-68h]
  unsigned __int8 v24[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-44h]
  unsigned int v26; // [rsp+48h] [rbp-40h]
  unsigned __int64 v27[2]; // [rsp+50h] [rbp-38h] BYREF

  LODWORD(v27[0]) = 0;
  DeviceDomain = 0;
  v24[0] = 0;
  v8 = a1;
  v9 = (void *)HalpMmAllocCtxAlloc(a1, 112LL);
  v10 = (ULONG_PTR)v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x70uLL);
    *(_DWORD *)(v10 + 56) = -1;
    *(_DWORD *)(v10 + 8) = 4;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v12 = 0;
        v11 = (unsigned __int8 *)(v10 + 52);
        v14 = 0;
        v13 = 0;
        goto LABEL_14;
      }
      if ( v8 == 2 )
      {
        v12 = 0;
        *(_BYTE *)(v10 + 52) = 1;
        v13 = 0;
        v11 = (unsigned __int8 *)(v10 + 52);
LABEL_13:
        v14 = 2;
LABEL_14:
        *(_DWORD *)(v10 + 12) = v14;
        *(_QWORD *)(v10 + 80) = v10 + 72;
        *(_QWORD *)(v10 + 72) = v10 + 72;
        v15 = HalpHvIommu == 0;
        *(_DWORD *)(v10 + 8) = v8;
        *(_DWORD *)(v10 + 88) = 0;
        if ( !v15 )
        {
          *(_QWORD *)(v10 + 104) = 0LL;
        }
        if ( v8 == 2 )
        {
          goto LABEL_17;
        }
        v25 = HalpIommuMaxPageTableDepth;
        v26 = HalpIommuMinPageTableDepth;
        if ( *v11 )
        {
          v25 = 4;
          v26 = 4;
          if ( HalpGetCpuInfo(0LL, 0LL, 0LL, v24) )
          {
            if ( v24[0] == 2 )
            {
              v25 = 4;
              v26 = 4;
            }
          }
        }
        if ( HalpHvIommu )
        {
          if ( v8 == 1 )
          {
            *(_DWORD *)(v10 + 48) = 0;
            goto LABEL_35;
          }
          if ( *v11 )
          {
            v15 = HalpHvParaVirtIommuDomain == 0;
          }
          else
          {
            v15 = HalpHvIommuDeviceDomain == 0;
          }
          if ( !v15 )
          {
            if ( v8 != 3 )
            {
              v16 = _InterlockedIncrement(&HalpIommuDomainId);
              *(_DWORD *)(v10 + 48) = v16;
              DeviceDomain = IommupHvAllocateDeviceDomain(v16, *v11, (a2 & 0x4000000000000000LL) != 0, a2 < 0);
              if ( DeviceDomain < 0 )
              {
                goto LABEL_59;
              }
              v13 = 0;
LABEL_35:
              if ( v13 )
              {
                DeviceDomain = HalpIommuGetPageTableType(*(_BYTE *)(v10 + 52), (int *)v27);
                if ( DeviceDomain < 0 )
                {
                  goto LABEL_59;
                }
                DeviceDomain = HalpIommuCreateDmarPageTable(
                                 LODWORD(v27[0]),
                                 v26,
                                 v25,
                                 v17,
                                 v23,
                                 0LL,
                                 (__int64 *)(v10 + 40));
                if ( DeviceDomain < 0 )
                {
                  goto LABEL_59;
                }
              }
              if ( a3 )
              {
                if ( !v12 && *a3 )
                {
                  DeviceDomain = -1073741811;
                  goto LABEL_59;
                }
                *(_QWORD *)(v10 + 64) = 0LL;
                if ( *a3 )
                {
                  if ( *a3 != 1 )
                  {
                    goto LABEL_7;
                  }
                  DeviceDomain = HalpBuddyAllocatorCreateAllocator((unsigned int)a3[1], v10 + 64);
                  if ( DeviceDomain < 0 )
                  {
                    goto LABEL_59;
                  }
                }
                else
                {
                  DeviceDomain = 0;
                }
              }
              v18 = a4;
              if ( !a4 )
              {
LABEL_53:
                *a5 = v10;
                return (unsigned int)DeviceDomain;
              }
              while ( 1 )
              {
                v19 = *(_QWORD *)(v10 + 64);
                v20 = v18[1] & 0xFFFFFFFFFFFFF000uLL;
                if ( v19 )
                {
                  DeviceDomain = guard_dispatch_icall_no_overrides(v19, v18[1] & 0xFFFFFFFFFFFFF000uLL, v18[2]);
                  if ( DeviceDomain < 0 )
                  {
                    break;
                  }
                }
                if ( *((_BYTE *)v18 + 24) )
                {
                  DeviceDomain = HalpIommuDomainMapLogicalRange(v10, 3LL, v20, v18[2] << 12, v20);
                  if ( DeviceDomain < 0 )
                  {
                    break;
                  }
                }
                v18 = (__int64 *)*v18;
                if ( !v18 )
                {
                  goto LABEL_53;
                }
              }
              while ( a4 != v18 )
              {
                if ( *((_BYTE *)a4 + 24) )
                {
                  v22 = a4[1] & 0xFFFFFFFFFFFFF000uLL;
                  v27[0] = a4[2] << 12;
                  HalpIommuDomainUnmapLogicalRange(v10, v22, v27, 0);
                }
                a4 = (__int64 *)*a4;
              }
LABEL_59:
              HalpIommuFreeDmaDomain(v10);
              return (unsigned int)DeviceDomain;
            }
LABEL_34:
            v13 = v12;
            goto LABEL_35;
          }
        }
        else if ( (a2 & 0x4000000000000000LL) == 0 )
        {
          *(_QWORD *)(v10 + 32) = 0LL;
          *(_QWORD *)(v10 + 24) = v10 + 16;
          *(_QWORD *)(v10 + 16) = v10 + 16;
          goto LABEL_34;
        }
LABEL_17:
        DeviceDomain = -1073741637;
        goto LABEL_59;
      }
      if ( v8 != 3 )
      {
LABEL_7:
        DeviceDomain = -1073741585;
        goto LABEL_59;
      }
      v11 = (unsigned __int8 *)(v10 + 52);
      *(_BYTE *)(v10 + 52) = 1;
    }
    else
    {
      v11 = (unsigned __int8 *)(v10 + 52);
    }
    v12 = 1;
    v13 = 1;
    goto LABEL_13;
  }
  return (unsigned int)-1073741670;
}
