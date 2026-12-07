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
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rbp
  void (__cdecl *v8)(PVOID, LPCGUID); // rax
  _NPAGED_LOOKASIDE_LIST *v9; // rcx
  void *v10; // rdx
  _QWORD *v12; // rdi
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax

  v1 = P[1];
  if ( (v1 & 0x3F0) != 0 )
  {
    P[1] = v1 - 16;
    return 1;
  }
  else
  {
    v3 = P + 2;
    if ( (v1 & 1) != 0 )
    {
      v12 = (_QWORD *)*v3;
      while ( v12 != v3 )
      {
        v13 = v12;
        v14 = v12;
        v12 = (_QWORD *)*v12;
        if ( (v13[5] & 1) == 0 )
        {
          if ( (_QWORD *)v12[1] != v13 || (v15 = (_QWORD *)v13[1], (_QWORD *)*v15 != v13) )
          {
LABEL_22:
            __fastfail(3u);
          }
          *v15 = v12;
          v12[1] = v15;
          v14[1] = 0LL;
          *v14 = 0LL;
          FsRtlFreeExtraCreateParameter(v13 + 8);
        }
      }
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v4 = (_QWORD *)*v3;
        if ( (_QWORD *)*v3 == v3 )
        {
          break;
        }
        if ( (_QWORD *)v4[1] != v3 )
        {
          goto LABEL_22;
        }
        v5 = *v4;
        if ( *(_QWORD **)(*v4 + 8LL) != v4 )
        {
          goto LABEL_22;
        }
        *v3 = v5;
        v6 = (__int64)(v4 + 8);
        *(_QWORD *)(v5 + 8) = v3;
        v7 = 0LL;
        v4[1] = 0LL;
        *v4 = 0LL;
        v8 = (void (__cdecl *)(PVOID, LPCGUID))v4[4];
        if ( v8 )
        {
          if ( v8 == IopSymlinkCleanupECP )
          {
            IopSymlinkFreeRelatedMountPointChain(v6);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v6, v6 - 48);
          }
        }
        if ( (*(_DWORD *)(v6 - 24) & 0x20) != 0 && FltMgrCallbacks )
        {
          v7 = *(_QWORD *)(v6 - 8);
          guard_dispatch_icall_no_overrides(v7, v6);
        }
        v9 = *(_NPAGED_LOOKASIDE_LIST **)(v6 - 16);
        if ( v9 )
        {
          v10 = (void *)(v6 - 72);
          if ( (*(_DWORD *)(v6 - 24) & 0x40) != 0 )
          {
            ExFreeToNPagedLookasideList(v9, v10);
          }
          else
          {
            ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v9, v10);
          }
        }
        else
        {
          ExFreePoolWithTag((PVOID)(v6 - 72), 0);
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
