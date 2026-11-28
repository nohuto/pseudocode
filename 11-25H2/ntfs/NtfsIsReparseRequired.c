/*
 * XREFs of NtfsIsReparseRequired @ 0x1401BB700
 * Callers:
 *     NtfsFindStartingNode @ 0x1401BA150 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransFileInfo @ 0x1401BD934 (TxfGetTransFileInfo.c)
 */

bool __fastcall NtfsIsReparseRequired(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  BOOL v8; // r15d
  __int64 v9; // rcx
  int v10; // edi
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // edi
  NTSTATUS v16; // eax
  _DWORD *i; // rax
  bool v18; // cl
  bool v19; // al
  __int64 v20; // rdx
  int v21; // r12d
  BOOL v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // rax
  __int64 *v26; // rdx
  __int16 v27; // cx
  __int64 *v28; // rsi
  int v29; // r12d
  __int64 v30; // rcx
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rax
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+68h] [rbp+10h] BYREF
  PVOID EcpContext; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 96);
  v5 = *(_QWORD *)(a2 + 184);
  v8 = 1;
  v9 = *(_QWORD *)(v3 + 328);
  if ( v9 )
  {
    v21 = 0;
    v22 = 1;
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v9 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 328) + 136LL), 1u);
      v21 = 1;
    }
    v23 = *(_QWORD *)(v3 + 328);
    if ( (*(_DWORD *)(v23 + 4) & 1) != 0 )
    {
      v32 = *(_QWORD *)(v23 + 24);
      if ( v32 )
        v22 = v5 == *(_QWORD *)(v32 + 232);
    }
    if ( v21 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
    if ( !v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 328) + 136LL), 1u);
      v24 = *(_QWORD *)(v3 + 328);
      v25 = *(__int64 **)(v24 + 88);
      v26 = (__int64 *)(v24 + 88);
      if ( v25 == (__int64 *)(v24 + 88) )
        goto LABEL_54;
      do
      {
        v27 = *((_WORD *)v25 + 39);
        v28 = v25;
        if ( (v27 & 1) != 0 && (v27 & 8) == 0 )
          break;
        v25 = (__int64 *)*v25;
      }
      while ( v25 != v26 );
      if ( v25 == v26 )
      {
LABEL_54:
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
      }
      else if ( v28 )
      {
        v10 = *((_DWORD *)v28 + 16);
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
        goto LABEL_3;
      }
    }
  }
  v10 = *(_DWORD *)(v3 + 176);
LABEL_3:
  if ( (v10 & 0x400) == 0 )
    return 0;
  v12 = *(_QWORD *)(a2 + 96);
  v13 = *(_QWORD *)(a2 + 184);
  LODWORD(ExtraCreateParameter) = 0;
  v14 = *(_QWORD *)(v12 + 328);
  if ( !v14 )
    goto LABEL_6;
  v29 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v14 + 136)) )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
    v29 = 1;
  }
  v30 = *(_QWORD *)(v12 + 328);
  if ( (*(_DWORD *)(v30 + 4) & 1) != 0 )
  {
    v33 = *(_QWORD *)(v30 + 24);
    if ( v33 )
      v8 = v13 == *(_QWORD *)(v33 + 232);
  }
  if ( v29 == 1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
  if ( v8 )
  {
LABEL_6:
    v15 = *(_DWORD *)(v12 + 180);
  }
  else
  {
    TxfGetTransFileInfo(v12, &EcpContext, &ExtraCreateParameter);
    v15 = (int)ExtraCreateParameter;
  }
  ExtraCreateParameter = 0LL;
  EcpContext = 0LL;
  if ( *(_DWORD *)(a2 + 200) != v15 )
  {
    *(_DWORD *)(a2 + 200) = v15;
    *(_QWORD *)(a2 + 216) = 0LL;
    if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0 )
    {
      if ( ExtraCreateParameter )
      {
        v16 = FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
        if ( v16 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v16 < 0xFFFFFFED
            && v16 != -1073741802
            && v16 != -1073741807
            && (unsigned int)(v16 + 2147483643) > 1
            && v16 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v16, 0xA0979u);
          }
        }
        else
        {
          for ( i = *(_DWORD **)EcpContext; i != EcpContext; i = *(_DWORD **)i )
          {
            if ( i[4] == v15 )
            {
              *(_QWORD *)(a2 + 216) = i;
              break;
            }
          }
        }
      }
    }
  }
  v18 = (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 176LL) & 0x10000000) != 0
     && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 200));
  v19 = !*(_WORD *)a3 || **(_WORD **)(a3 + 8) == 58;
  if ( v18 )
    return 0;
  v20 = *(_QWORD *)(a2 + 216);
  if ( !v19 )
    return !v20 || (*(_DWORD *)(v20 + 20) & 0x10) != 0;
  v31 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000;
  if ( !v20 )
    return v31 == 0;
  return (!v31 || (*(_DWORD *)(v20 + 20) & 0x40) != 0) && (*(_DWORD *)(v20 + 20) & 0x20) != 0;
}
