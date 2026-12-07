/*
 * XREFs of ACPIAmliBuildObjectPathname
 * Callers:
 *     ACPIAmliBuildObjectPathnameUnicode
 *     ACPIBuildDockExtension
 *     ACPIBusIommuBusInterface
 *     AcpiGetFullyQualifiedBiosName
 *     ACPIQueryDeviceBiosNameEx
 *     LinkNodeFindByName
 *     PcisuppSetRoutingInfo
 * Callees:
 *     AMLIGetNameSpaceObjectPath
 *     GetObjectPath
 *     memmove
 */

__int64 __fastcall ACPIAmliBuildObjectPathname(__int64 *a1, PVOID *a2, char a3)
{
  _BYTE *ObjectPath; // rax
  __int64 v7; // rbx
  unsigned int v8; // ebx
  _BYTE *Pool2; // rax
  _BYTE *v10; // rbx
  int v11; // esi
  unsigned int v12; // r14d
  _BYTE *i; // rcx
  unsigned int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // ebp
  _BYTE *v19; // rax
  __int64 v20; // rdi
  unsigned int v21; // edx
  _BYTE *v22; // r14
  char v23; // cl
  __int64 v24; // rax
  unsigned int v25; // eax
  unsigned int v26; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 && (ObjectPath = GetObjectPath(*a1)) != 0LL )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( ObjectPath[v7] );
    v8 = v7 + 1;
    v26 = v8;
    ExFreePoolWithTag(ObjectPath, 0);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'SpcA');
    v10 = Pool2;
    if ( Pool2 )
    {
      v11 = AMLIGetNameSpaceObjectPath(a1, Pool2, &v26);
      if ( v11 < 0 )
      {
        ExFreePoolWithTag(v10, 'SpcA');
      }
      else
      {
        v12 = v26;
        if ( *v10 == 92 && (a3 & 1) == 0 )
        {
          memmove(v10, v10 + 1, v26 - 1);
        }
        if ( (a3 & 2) != 0 )
        {
          for ( i = v10; *i; ++i )
          {
            if ( (unsigned __int8)(*i - 97) <= 0x19u )
            {
              *i -= 32;
            }
          }
        }
        *a2 = v10;
        if ( (a3 & 4) != 0 )
        {
          v15 = *v10 == 92;
          if ( v15 < v12 )
          {
            v16 = *v10 == 92;
            do
            {
              v17 = v15 + 5;
              if ( v10[v16] != 46 )
              {
                v17 = v15;
              }
              ++v16;
              v15 = v17;
            }
            while ( v16 < v12 );
          }
          if ( v15 + 5 != v12 )
          {
            v18 = 0;
            v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15 + 5, 'SpcA');
            v20 = v15 + 4;
            v21 = 0;
            v22 = v19;
            v19[v20] = 0;
            if ( *v10 == 92 )
            {
              *v19 = 92;
              v21 = 1;
              ++v10;
            }
            while ( v21 < (unsigned int)v20 )
            {
              if ( v18 < 4 && *v10 == 46 || (v23 = *v10) == 0 )
              {
                v23 = 95;
              }
              else
              {
                ++v10;
              }
              v24 = v21++;
              v22[v24] = v23;
              v25 = v18 + 1;
              v18 = 0;
              if ( v25 <= 4 )
              {
                v18 = v25;
              }
            }
            ExFreePoolWithTag(*a2, 0);
            *a2 = v22;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v11;
}
