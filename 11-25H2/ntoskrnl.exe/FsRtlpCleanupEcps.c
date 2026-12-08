/*
 * XREFs of FsRtlpCleanupEcps
 * Callers:
 *     IopCleanupExtraCreateParameters
 *     IopFastQueryNetworkAttributes
 *     IoQueryInformationByName
 *     NtDeleteFile
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     IopSymlinkFreeRelatedMountPointChain
 */

char __fastcall FsRtlpCleanupEcps(_DWORD *P)
{
  int v1; // eax
  UNICODE_STRING **v3; // rbx
  UNICODE_STRING *v4; // rax
  UNICODE_STRING *v5; // rcx
  UNICODE_STRING *v6; // r14
  __int64 v7; // rbp
  void (__fastcall *v8)(__int64, LPCGUID); // rax
  _NPAGED_LOOKASIDE_LIST *v9; // rcx
  wchar_t **p_Buffer; // rdx
  UNICODE_STRING *v12; // rdi
  UNICODE_STRING *v13; // rdx
  UNICODE_STRING *v14; // rcx
  wchar_t *Buffer; // rax

  v1 = P[1];
  if ( (v1 & 0x3F0) != 0 )
  {
    P[1] = v1 - 16;
    return 1;
  }
  else
  {
    v3 = (UNICODE_STRING **)(P + 2);
    if ( (v1 & 1) != 0 )
    {
      v12 = *v3;
      while ( v12 != (UNICODE_STRING *)v3 )
      {
        v13 = v12;
        v14 = v12;
        v12 = *(UNICODE_STRING **)&v12->Length;
        if ( ((__int64)v13[2].Buffer & 1) == 0 )
        {
          if ( (UNICODE_STRING *)v12->Buffer != v13 || (Buffer = v13->Buffer, *(UNICODE_STRING **)Buffer != v13) )
          {
LABEL_22:
            __fastfail(3u);
          }
          *(_QWORD *)Buffer = v12;
          v12->Buffer = Buffer;
          v14->Buffer = 0LL;
          *(_QWORD *)&v14->Length = 0LL;
          FsRtlFreeExtraCreateParameter(&v13[4]);
        }
      }
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v4 = *v3;
        if ( *v3 == (UNICODE_STRING *)v3 )
        {
          break;
        }
        if ( (UNICODE_STRING **)v4->Buffer != v3 )
        {
          goto LABEL_22;
        }
        v5 = *(UNICODE_STRING **)&v4->Length;
        if ( *(UNICODE_STRING **)(*(_QWORD *)&v4->Length + 8LL) != v4 )
        {
          goto LABEL_22;
        }
        *v3 = v5;
        v6 = v4 + 4;
        v5->Buffer = (wchar_t *)v3;
        v7 = 0LL;
        v4->Buffer = 0LL;
        *(_QWORD *)&v4->Length = 0LL;
        v8 = *(void (__fastcall **)(__int64, LPCGUID))&v4[2].Length;
        if ( v8 )
        {
          if ( v8 == IopSymlinkCleanupECP )
          {
            IopSymlinkFreeRelatedMountPointChain(v6);
          }
          else
          {
            guard_dispatch_icall_no_overrides((__int64)v6, &v6[-3]);
          }
        }
        if ( ((__int64)v6[-2].Buffer & 0x20) != 0 && FltMgrCallbacks )
        {
          v7 = (__int64)v6[-1].Buffer;
          guard_dispatch_icall_no_overrides(v7, v6);
        }
        v9 = *(_NPAGED_LOOKASIDE_LIST **)&v6[-1].Length;
        if ( v9 )
        {
          p_Buffer = &v6[-5].Buffer;
          if ( ((__int64)v6[-2].Buffer & 0x40) != 0 )
          {
            ExFreeToNPagedLookasideList(v9, p_Buffer);
          }
          else
          {
            ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v9, p_Buffer);
          }
        }
        else
        {
          ExFreePoolWithTag(&v6[-5].Buffer, 0);
        }
        if ( v7 )
        {
          guard_dispatch_icall_no_overrides(v7);
        }
      }
      if ( (P[1] & 4) != 0 )
      {
        ExFreeToPagedLookasideList(&FsRtlEcpListLookaside, P);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
      }
      return 1;
    }
  }
}
