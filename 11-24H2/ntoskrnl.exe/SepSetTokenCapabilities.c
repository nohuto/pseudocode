/*
 * XREFs of SepSetTokenCapabilities
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetAnonymousToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlIsParentOfChildAppContainer
 *     RtlSidHashInitialize
 *     SeCaptureSidAndAttributesArray
 *     SepFreeTokenCapabilities
 *     SepInsertOrReferenceSharedSidEntries
 *     SepLengthSidAndAttributesArray
 */

__int64 __fastcall SepSetTokenCapabilities(__int64 a1, void *a2, char *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // ebp
  unsigned int **Pool2; // rax
  _SID_AND_ATTRIBUTES *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebp
  void *v13; // rcx
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  PVOID v16; // [rsp+50h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+8h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v16 = 0LL;
  if ( *(_QWORD *)(a1 + 792) )
  {
    if ( !a2 )
    {
      return 3221225506LL;
    }
    v13 = *(void **)(a1 + 784);
    if ( v13 )
    {
      if ( !RtlIsParentOfChildAppContainer(v13, a2) )
      {
        return 3221225506LL;
      }
    }
  }
  if ( a4 )
  {
    if ( a4 > 0x1000 )
    {
      return 3221225485LL;
    }
    if ( SepTokenCapabilitySidSharingEnabled )
    {
      v8 = 32 * a4;
    }
    else
    {
      result = SepLengthSidAndAttributesArray(a3, a4, &NumberOfBytes);
      if ( (int)result < 0 )
      {
        return result;
      }
      v8 = NumberOfBytes;
    }
    Pool2 = (unsigned int **)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'sSeS');
    v10 = (_SID_AND_ATTRIBUTES *)Pool2;
    if ( Pool2 )
    {
      if ( SepTokenCapabilitySidSharingEnabled )
      {
        v11 = SepInsertOrReferenceSharedSidEntries((__int64)a3, Pool2, a4);
      }
      else
      {
        v11 = SeCaptureSidAndAttributesArray(
                a3,
                a4,
                0,
                (char *)Pool2,
                v8,
                v14,
                v15,
                &v16,
                (unsigned int *)&NumberOfBytes);
      }
      v12 = v11;
      if ( v11 < 0 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 792) )
        {
          SepFreeTokenCapabilities(a1);
        }
        *(_QWORD *)(a1 + 792) = v10;
        *(_DWORD *)(a1 + 800) = a4;
        RtlSidHashInitialize(v10, a4, (PSID_AND_ATTRIBUTES_HASH)(a1 + 808));
      }
      return v12;
    }
    else
    {
      return 3221225626LL;
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 792) )
    {
      SepFreeTokenCapabilities(a1);
    }
    *(_QWORD *)(a1 + 792) = 0LL;
    *(_DWORD *)(a1 + 800) = 0;
    memset_0((void *)(a1 + 808), 0, 0x110uLL);
    return 0LL;
  }
}
