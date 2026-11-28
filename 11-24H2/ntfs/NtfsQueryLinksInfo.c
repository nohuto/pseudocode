/*
 * XREFs of NtfsQueryLinksInfo @ 0x14023E790
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040DA8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x140104C6C (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v9; // rcx
  char v10; // r14
  _DWORD *v11; // rdi
  unsigned int *v12; // r15
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rbx
  char IsNameVisibleInParent; // cl
  unsigned int v17; // edi
  char v18; // al
  unsigned int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  unsigned int v24; // r14d
  unsigned __int16 v26; // cx
  size_t v27; // [rsp+38h] [rbp-F0h]
  char v28; // [rsp+60h] [rbp-C8h]
  char v29; // [rsp+61h] [rbp-C7h]
  int v30; // [rsp+64h] [rbp-C4h]
  unsigned int *v31; // [rsp+70h] [rbp-B8h]
  unsigned int *v32; // [rsp+80h] [rbp-A8h]
  _DWORD *v33; // [rsp+88h] [rbp-A0h]
  _DWORD *v34; // [rsp+90h] [rbp-98h]
  _QWORD v35[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v36; // [rsp+130h] [rbp+8h]
  _DWORD *v37; // [rsp+150h] [rbp+28h]

  memset(v35, 0, 0x58uLL);
  v32 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !a5 || (*(_DWORD *)(a5 + 4) & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v26 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 6LL);
      if ( v26 > 0x40u || (v26 & 1) != 0 )
        v26 = 0;
      McTemplateU0ppwwpid_EtwWriteTransfer(v26 >> 1, &fileinfo_c6424, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF1925u);
    return 3221225506LL;
  }
  if ( *(_BYTE *)(a2 + 64) )
    ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
  if ( *a4 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xF1940u);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, 0, 989504LL);
  }
  v9 = *(_QWORD *)(a3 + 328);
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 1) == 0 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v9 + 24) )
    goto LABEL_7;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 136), 1u);
  v29 = 1;
  v20 = *(_QWORD *)(a3 + 328);
  if ( (*(_DWORD *)(v20 + 4) & 1) == 0 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v20 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    v29 = 0;
LABEL_7:
    v10 = 0;
    goto LABEL_8;
  }
  v10 = 1;
LABEL_8:
  v36 = v10;
  *a4 -= 8;
  v11 = *(_DWORD **)(a2 + 24);
  v37 = v11;
  v34 = v11;
  *v11 = 8;
  v33 = v11 + 1;
  v11[1] = 0;
  v12 = v11 + 2;
  v31 = v11 + 2;
  v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
  v14 = 0LL;
  if ( v13 )
    v14 = v35[0];
  while ( v14 )
  {
    v15 = v14 + *(unsigned __int16 *)(v14 + 20);
    IsNameVisibleInParent = 1;
    if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
    {
      if ( v10 )
        IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, (int *)v15, 0);
      if ( IsNameVisibleInParent )
      {
        v17 = (2 * *(unsigned __int8 *)(v15 + 64) + 27) & 0xFFFFFFF8;
        *v37 += v17;
        if ( v28 )
          goto LABEL_18;
        if ( *a4 >= v17 )
        {
          *((_QWORD *)v12 + 1) = *(_QWORD *)v15;
          v12[4] = *(unsigned __int8 *)(v15 + 64);
          memmove(v12 + 5, (const void *)(v15 + 66), 2LL * *(unsigned __int8 *)(v15 + 64));
          ++*v33;
          *a4 -= v17;
          v32 = v12;
          *v12 = v17;
          v12 = (unsigned int *)((char *)v12 + v17);
          v31 = v12;
LABEL_18:
          v11 = v37;
          goto LABEL_19;
        }
        v30 = -2147483643;
        v28 = 1;
        v11 = v34;
        v37 = v34;
        v12 = v31;
        v10 = v36;
      }
    }
LABEL_19:
    if ( v35[5] )
    {
      LODWORD(v27) = 0;
      v18 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v27, (__int64)v35);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
    }
    v14 = 0LL;
    if ( v18 )
      v14 = v35[0];
  }
  if ( v10
    && !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 24LL) + 48LL))
    && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL);
    v19 = v30;
    if ( v21 )
    {
      v22 = (_QWORD *)(v21 + 64);
      v23 = (_QWORD *)*v22;
      if ( (_QWORD *)*v22 != v22 )
      {
        while ( v23 != (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 64LL) )
        {
          v24 = (*((unsigned __int16 *)v23 + 8) + 27) & 0xFFFFFFF8;
          *v11 += v24;
          if ( v28 )
          {
LABEL_47:
            v19 = v30;
          }
          else
          {
            if ( *a4 >= v24 )
            {
              *((_QWORD *)v12 + 1) = v23[4];
              v12[4] = *((unsigned __int16 *)v23 + 8) >> 1;
              memmove(v12 + 5, (const void *)v23[3], *((unsigned __int16 *)v23 + 8));
              ++*v33;
              *a4 -= v24;
              v32 = v12;
              *v12 = v24;
              v12 = (unsigned int *)((char *)v12 + v24);
              v31 = v12;
              goto LABEL_47;
            }
            v19 = -2147483643;
            v30 = -2147483643;
            v28 = 1;
            v11 = v34;
            v12 = v31;
          }
          v23 = (_QWORD *)*v23;
          continue;
        }
      }
    }
  }
  else
  {
    v19 = v30;
  }
  if ( v32 )
    *v32 = 0;
  if ( v35[2] )
  {
    CcUnpinData((PVOID)v35[2]);
    v35[2] = 0LL;
  }
  if ( v35[5] )
  {
    CcUnpinData((PVOID)v35[5]);
    v35[5] = 0LL;
  }
  if ( v35[9] )
  {
    CcUnpinData((PVOID)v35[9]);
    v35[9] = 0LL;
  }
  if ( v29 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
  return v19;
}
