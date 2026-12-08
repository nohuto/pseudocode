/*
 * XREFs of NtfsQueryLinksInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfIsNameVisibleInParent
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, _IRP *a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v9; // rcx
  char v10; // r14
  _IRP *MasterIrp; // rdi
  PMDL *p_MdlAddress; // r15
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
  PMDL *v31; // [rsp+70h] [rbp-B8h]
  PMDL *v32; // [rsp+80h] [rbp-A8h]
  _DWORD *v33; // [rsp+88h] [rbp-A0h]
  _IRP *v34; // [rsp+90h] [rbp-98h]
  _QWORD v35[12]; // [rsp+A0h] [rbp-88h] BYREF
  char v36; // [rsp+130h] [rbp+8h]
  _IRP *v37; // [rsp+150h] [rbp+28h]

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
      {
        v26 = 0;
      }
      McTemplateU0ppwwpid_EtwWriteTransfer(v26 >> 1, &fileinfo_c6424, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF1925u);
    }
    return 3221225506LL;
  }
  if ( a2->RequestorMode )
  {
    ProbeForWrite(a2->UserBuffer, *a4, 1u);
  }
  if ( *a4 < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0xF1940u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000023, 0LL, 0LL, 989504LL);
  }
  v9 = *(_QWORD *)(a3 + 328);
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 1) == 0 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v9 + 24) )
  {
    goto LABEL_7;
  }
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
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v37 = MasterIrp;
  v34 = MasterIrp;
  *(_DWORD *)&MasterIrp->Type = 8;
  v33 = &MasterIrp->Size + 1;
  *(_DWORD *)(&MasterIrp->Size + 1) = 0;
  p_MdlAddress = &MasterIrp->MdlAddress;
  v31 = &MasterIrp->MdlAddress;
  v13 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, (_DWORD *)(a3 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
  v14 = 0LL;
  if ( v13 )
  {
    v14 = v35[0];
  }
  while ( v14 )
  {
    v15 = v14 + *(unsigned __int16 *)(v14 + 20);
    IsNameVisibleInParent = 1;
    if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
    {
      if ( v10 )
      {
        IsNameVisibleInParent = TxfIsNameVisibleInParent((_LIST_ENTRY *)a1, a3, (int *)v15, 0);
      }
      if ( IsNameVisibleInParent )
      {
        v17 = (2 * *(unsigned __int8 *)(v15 + 64) + 27) & 0xFFFFFFF8;
        *(_DWORD *)&v37->Type += v17;
        if ( v28 )
        {
          goto LABEL_18;
        }
        if ( *a4 >= v17 )
        {
          p_MdlAddress[1] = *(PMDL *)v15;
          *((_DWORD *)p_MdlAddress + 4) = *(unsigned __int8 *)(v15 + 64);
          memmove((char *)p_MdlAddress + 20, (const void *)(v15 + 66), 2LL * *(unsigned __int8 *)(v15 + 64));
          ++*v33;
          *a4 -= v17;
          v32 = p_MdlAddress;
          *(_DWORD *)p_MdlAddress = v17;
          p_MdlAddress = (PMDL *)((char *)p_MdlAddress + v17);
          v31 = p_MdlAddress;
LABEL_18:
          MasterIrp = v37;
          goto LABEL_19;
        }
        v30 = -2147483643;
        v28 = 1;
        MasterIrp = v34;
        v37 = v34;
        p_MdlAddress = v31;
        v10 = v36;
      }
    }
LABEL_19:
    if ( v35[5] )
    {
      LODWORD(v27) = 0;
      v18 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v27, (__int64)v35);
    }
    else
    {
      v18 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
    }
    v14 = 0LL;
    if ( v18 )
    {
      v14 = v35[0];
    }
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
          *(_DWORD *)&MasterIrp->Type += v24;
          if ( v28 )
          {
LABEL_47:
            v19 = v30;
          }
          else
          {
            if ( *a4 >= v24 )
            {
              p_MdlAddress[1] = (PMDL)v23[4];
              *((_DWORD *)p_MdlAddress + 4) = *((unsigned __int16 *)v23 + 8) >> 1;
              memmove((char *)p_MdlAddress + 20, (const void *)v23[3], *((unsigned __int16 *)v23 + 8));
              ++*v33;
              *a4 -= v24;
              v32 = p_MdlAddress;
              *(_DWORD *)p_MdlAddress = v24;
              p_MdlAddress = (PMDL *)((char *)p_MdlAddress + v24);
              v31 = p_MdlAddress;
              goto LABEL_47;
            }
            v19 = -2147483643;
            v30 = -2147483643;
            v28 = 1;
            MasterIrp = v34;
            p_MdlAddress = v31;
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
  {
    *(_DWORD *)v32 = 0;
  }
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
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
  }
  return v19;
}
