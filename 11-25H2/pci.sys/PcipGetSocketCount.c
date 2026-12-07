/*
 * XREFs of PcipGetSocketCount
 * Callers:
 *     PcipInitializeIntelAzureLicenseStructures
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible
 */

__int64 __fastcall PcipGetSocketCount(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int *v2; // rdi
  int ActiveProcessors; // ebx
  unsigned int *v4; // rax
  __int64 v5; // r14
  unsigned int v6; // eax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v7; // r14
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *Pool2; // rax
  ULONG v9; // ecx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v10; // rdx
  __int64 Size; // rax
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+64h] [rbp+34h]
  ULONG Length; // [rsp+68h] [rbp+38h] BYREF
  int v16; // [rsp+70h] [rbp+40h] BYREF
  int v17; // [rsp+78h] [rbp+48h] BYREF

  v14 = HIDWORD(a1);
  v13 = 0;
  v1 = 0;
  v17 = 0;
  v2 = 0LL;
  v16 = 0;
  if ( !HviIsHypervisorMicrosoftCompatible() )
  {
    Length = 0;
    if ( KeQueryLogicalProcessorRelationship(0LL, RelationProcessorPackage, 0LL, &Length) == STATUS_INFO_LENGTH_MISMATCH
      && Length )
    {
      Pool2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Length, 'BicP');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      ActiveProcessors = KeQueryLogicalProcessorRelationship(0LL, RelationProcessorPackage, Pool2, &Length);
      if ( ActiveProcessors >= 0 )
      {
        v9 = 0;
        v10 = v7;
        if ( Length )
        {
          do
          {
            Size = v10->Size;
            ++v1;
            v9 += Size;
            v10 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v10 + Size);
          }
          while ( v9 < Length );
          if ( v1 )
          {
            goto LABEL_20;
          }
        }
        ActiveProcessors = -1073741823;
      }
LABEL_23:
      ExFreePoolWithTag(v7, 'BicP');
LABEL_24:
      if ( !v2 )
      {
        return (unsigned int)ActiveProcessors;
      }
      goto LABEL_25;
    }
    return (unsigned int)-1073741823;
  }
  ActiveProcessors = HvlQueryActiveProcessors((__int64)&v13, 0LL);
  if ( ActiveProcessors >= 0 )
  {
    if ( v13 )
    {
      Length = 4 * v13;
      v4 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v13, 'BicP');
      v2 = v4;
      if ( !v4 )
      {
        return (unsigned int)-1073741670;
      }
      ActiveProcessors = HvlQueryActiveProcessors((__int64)&v13, (__int64)v4);
      if ( ActiveProcessors < 0 )
      {
LABEL_25:
        ExFreePoolWithTag(v2, 'BicP');
        return (unsigned int)ActiveProcessors;
      }
      v5 = 0LL;
      if ( !v13 )
      {
        goto LABEL_12;
      }
      do
      {
        ActiveProcessors = HvlQueryProcessorTopology(v2[v5], (__int64)&v17, (__int64)&v16, 0LL);
        v6 = v16 + 1;
        if ( v16 + 1 <= v1 )
        {
          v6 = v1;
        }
        v5 = (unsigned int)(v5 + 1);
        v1 = v6;
      }
      while ( (unsigned int)v5 < v13 );
      v7 = 0LL;
      if ( !v6 )
      {
LABEL_12:
        ActiveProcessors = -1073741823;
        goto LABEL_25;
      }
LABEL_20:
      PciMaxSocketCount = v1;
      if ( !v7 )
      {
        goto LABEL_24;
      }
      goto LABEL_23;
    }
    return (unsigned int)-1073741823;
  }
  return (unsigned int)ActiveProcessors;
}
