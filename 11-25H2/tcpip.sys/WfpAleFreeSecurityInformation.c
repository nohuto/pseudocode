/*
 * XREFs of WfpAleFreeSecurityInformation
 * Callers:
 *     WfpAlepEndpointCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     WfpAleDecrementWaitRef
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepTokenInformationCleanup
 */

void __fastcall WfpAleFreeSecurityInformation(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  char v4; // r9
  signed __int32 v5; // edx
  unsigned __int32 v6; // ecx
  __int64 v7; // rax
  char v8; // r9
  signed __int32 v9; // edx
  unsigned __int32 v10; // ecx
  void *v11; // rbx
  KSPIN_LOCK *v12; // rcx
  void (__fastcall *v13)(__int64); // rax
  void *v14; // rdi
  KSPIN_LOCK *v15; // rcx
  void (__fastcall *v16)(__int64); // rax
  volatile signed __int32 *v17; // [rsp+40h] [rbp+8h]
  volatile signed __int32 *v18; // [rsp+40h] [rbp+8h]

  if ( a1 )
  {
    v2 = a1[62];
    if ( v2 )
    {
      WfpAleDecrementWaitRef(v2 + 32);
    }
    v3 = a1[61];
    if ( v3 )
    {
      v17 = (volatile signed __int32 *)(v3 + 32);
      v4 = *(_BYTE *)(v3 + 36);
      do
      {
        v6 = *v17 & 3 | (4 * ((unsigned __int32)*v17 >> 2) - 4);
        if ( v4 && v6 < 4 )
        {
          v6 |= 2u;
        }
        v5 = *v17;
      }
      while ( v5 != _InterlockedCompareExchange(v17, v6, v5) );
      if ( v6 < 4 && (v6 & 3) != 1 )
      {
        v14 = *(void **)(v3 + 56);
        v15 = *(KSPIN_LOCK **)(v3 + 40);
        v16 = *(void (__fastcall **)(__int64))(v3 + 48);
        if ( (char *)v16 == (char *)WfpAlepEndpointCleanup )
        {
          WfpAlepEndpointCleanup(v15);
        }
        else if ( v16 == WfpAlepTokenInformationCleanup )
        {
          WfpAlepTokenInformationCleanup((__int64)v15);
        }
        else if ( (char *)v16 == (char *)WfpAleFreeRemoteEndpoint )
        {
          WfpAleFreeRemoteEndpoint(v15);
        }
        else
        {
          v16((__int64)v15);
        }
        if ( gAleDebugEnabled && v14 != (void *)0xBADBADFABADBADFALL && v14 )
        {
          ExFreePoolWithTag(v14, 0);
        }
      }
    }
    v7 = a1[60];
    if ( v7 )
    {
      v18 = (volatile signed __int32 *)(v7 + 72);
      v8 = *(_BYTE *)(v7 + 76);
      do
      {
        v10 = *v18 & 3 | (4 * ((unsigned __int32)*v18 >> 2) - 4);
        if ( v8 && v10 < 4 )
        {
          v10 |= 2u;
        }
        v9 = *v18;
      }
      while ( v9 != _InterlockedCompareExchange(v18, v10, v9) );
      if ( v10 < 4 && (v10 & 3) != 1 )
      {
        v11 = *(void **)(v7 + 96);
        v12 = *(KSPIN_LOCK **)(v7 + 80);
        v13 = *(void (__fastcall **)(__int64))(v7 + 88);
        if ( (char *)v13 == (char *)WfpAlepEndpointCleanup )
        {
          WfpAlepEndpointCleanup(v12);
        }
        else if ( v13 == WfpAlepTokenInformationCleanup )
        {
          WfpAlepTokenInformationCleanup((__int64)v12);
        }
        else if ( (char *)v13 == (char *)WfpAleFreeRemoteEndpoint )
        {
          WfpAleFreeRemoteEndpoint(v12);
        }
        else
        {
          v13((__int64)v12);
        }
        if ( gAleDebugEnabled && v11 != (void *)0xBADBADFABADBADFALL )
        {
          if ( v11 )
          {
            ExFreePoolWithTag(v11, 0);
          }
        }
      }
    }
  }
}
