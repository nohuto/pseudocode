/*
 * XREFs of HalpIommuAllocateDmaDomain
 * Callers:
 *     HalpIommuInitializeDmar
 *     IommuDomainCreate
 *     IommuDomainCreateEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     HalpBuddyAllocatorCreateAllocator
 *     HalpGetCpuInfo
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuDomainMapLogicalRange
 *     HalpIommuDomainUnmapLogicalRange
 *     HalpIommuFreeDmaDomain
 *     HalpIommuGetPageTableType
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

__int64 __fastcall HalpIommuAllocateDmaDomain(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4, ULONG_PTR *a5)
{
  int PageTableType; // edi
  void *v8; // rax
  ULONG_PTR v9; // rsi
  int v10; // edx
  _BYTE *v11; // r13
  char v12; // r15
  char v13; // r14
  int v14; // eax
  bool v15; // zf
  unsigned __int32 v16; // eax
  __int64 v17; // r9
  _DWORD *v18; // r8
  __int64 *v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  ULONG_PTR v23; // rdx
  int v24; // [rsp+20h] [rbp-60h]
  unsigned __int8 v25[2]; // [rsp+42h] [rbp-3Eh] BYREF
  int v26; // [rsp+44h] [rbp-3Ch]
  unsigned int v27; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-34h]
  unsigned int v29; // [rsp+50h] [rbp-30h]
  _DWORD *v30; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR *v31; // [rsp+60h] [rbp-20h]
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF
  bool v33; // [rsp+70h] [rbp-10h]
  __int16 v34; // [rsp+71h] [rbp-Fh]
  char v35; // [rsp+73h] [rbp-Dh]

  v27 = 0;
  PageTableType = 0;
  v30 = a3;
  v26 = a1;
  v31 = a5;
  v25[0] = 0;
  v8 = (void *)HalpMmAllocCtxAlloc(a1, 112LL);
  v9 = (ULONG_PTR)v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x70uLL);
    v10 = v26;
    *(_DWORD *)(v9 + 56) = -1;
    *(_DWORD *)(v9 + 8) = 4;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v12 = 0;
        v11 = (_BYTE *)(v9 + 52);
        v14 = 0;
        v13 = 0;
        goto LABEL_14;
      }
      if ( v10 == 2 )
      {
        v12 = 0;
        *(_BYTE *)(v9 + 52) = 1;
        v13 = 0;
        v11 = (_BYTE *)(v9 + 52);
LABEL_13:
        v14 = 2;
LABEL_14:
        *(_DWORD *)(v9 + 12) = v14;
        *(_DWORD *)(v9 + 8) = v10;
        *(_QWORD *)(v9 + 80) = v9 + 72;
        *(_QWORD *)(v9 + 72) = v9 + 72;
        v15 = HalpHvIommu == 0;
        *(_DWORD *)(v9 + 88) = 0;
        if ( !v15 )
        {
          *(_QWORD *)(v9 + 104) = 0LL;
        }
        if ( v10 == 2 )
        {
          goto LABEL_17;
        }
        v28 = HalpIommuMaxPageTableDepth;
        v29 = HalpIommuMinPageTableDepth;
        if ( *v11 )
        {
          v28 = 4;
          v29 = 4;
          if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline()
            && HalpGetCpuInfo(0LL, 0LL, 0LL, v25) )
          {
            v10 = v26;
            if ( v25[0] == 2 )
            {
              v28 = 4;
              v29 = 4;
            }
          }
          else
          {
            v10 = v26;
          }
        }
        if ( HalpHvIommu )
        {
          if ( v10 == 1 )
          {
            *(_DWORD *)(v9 + 48) = 0;
            goto LABEL_40;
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
            if ( v10 != 3 )
            {
              v16 = _InterlockedIncrement(&HalpIommuDomainId);
              *(_DWORD *)(v9 + 48) = v16;
              if ( !v10 )
              {
                v32 = v16;
                BYTE4(v32) = *(_BYTE *)(v9 + 52);
                v35 = 0;
                v33 = (a2 & 0x4000000000000000LL) != 0;
                v34 = a2 < 0;
                PageTableType = guard_dispatch_icall_no_overrides(&v32);
                if ( PageTableType < 0 )
                {
                  goto LABEL_64;
                }
                v10 = v26;
              }
              v13 = v12;
              if ( !v10 )
              {
                v13 = 0;
              }
LABEL_40:
              if ( v13 )
              {
                PageTableType = HalpIommuGetPageTableType(*(_BYTE *)(v9 + 52), (int *)&v27);
                if ( PageTableType < 0 )
                {
                  goto LABEL_64;
                }
                PageTableType = HalpIommuCreateDmarPageTable(v27, v29, v28, v17, v24, 0LL, (__int64 *)(v9 + 40));
                if ( PageTableType < 0 )
                {
                  goto LABEL_64;
                }
              }
              v18 = v30;
              if ( v30 )
              {
                if ( !v12 && *v30 )
                {
                  PageTableType = -1073741811;
                  goto LABEL_64;
                }
                *(_QWORD *)(v9 + 64) = 0LL;
                if ( *v18 )
                {
                  if ( *v18 != 1 )
                  {
                    goto LABEL_7;
                  }
                  PageTableType = HalpBuddyAllocatorCreateAllocator((unsigned int)v18[1], v9 + 64);
                  if ( PageTableType < 0 )
                  {
                    goto LABEL_64;
                  }
                }
                else
                {
                  PageTableType = 0;
                }
              }
              v19 = a4;
              if ( !a4 )
              {
LABEL_58:
                *v31 = v9;
                return (unsigned int)PageTableType;
              }
              while ( 1 )
              {
                v20 = *(_QWORD *)(v9 + 64);
                v21 = v19[1] & 0xFFFFFFFFFFFFF000uLL;
                if ( v20 )
                {
                  PageTableType = guard_dispatch_icall_no_overrides(v20);
                  if ( PageTableType < 0 )
                  {
                    break;
                  }
                }
                if ( *((_BYTE *)v19 + 24) )
                {
                  PageTableType = HalpIommuDomainMapLogicalRange(v9, 3LL, v21, v19[2] << 12, v21);
                  if ( PageTableType < 0 )
                  {
                    break;
                  }
                }
                v19 = (__int64 *)*v19;
                if ( !v19 )
                {
                  goto LABEL_58;
                }
              }
              while ( a4 != v19 )
              {
                if ( *((_BYTE *)a4 + 24) )
                {
                  v23 = a4[1] & 0xFFFFFFFFFFFFF000uLL;
                  v30 = (_DWORD *)(a4[2] << 12);
                  HalpIommuDomainUnmapLogicalRange(v9, v23, (unsigned __int64 *)&v30, 0);
                }
                a4 = (__int64 *)*a4;
              }
LABEL_64:
              HalpIommuFreeDmaDomain(v9);
              return (unsigned int)PageTableType;
            }
LABEL_39:
            v13 = v12;
            goto LABEL_40;
          }
        }
        else if ( (a2 & 0x4000000000000000LL) == 0 )
        {
          *(_QWORD *)(v9 + 24) = v9 + 16;
          *(_QWORD *)(v9 + 16) = v9 + 16;
          *(_QWORD *)(v9 + 32) = 0LL;
          goto LABEL_39;
        }
LABEL_17:
        PageTableType = -1073741637;
        goto LABEL_64;
      }
      if ( v10 != 3 )
      {
LABEL_7:
        PageTableType = -1073741585;
        goto LABEL_64;
      }
      v11 = (_BYTE *)(v9 + 52);
      *(_BYTE *)(v9 + 52) = 1;
    }
    else
    {
      v11 = (_BYTE *)(v9 + 52);
    }
    v12 = 1;
    v13 = 1;
    goto LABEL_13;
  }
  return (unsigned int)-1073741670;
}
