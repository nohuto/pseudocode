/*
 * XREFs of NtfsCompleteMdl
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 * Callees:
 *     McTemplateU0q_EtwWriteTransfer
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsReleasePagingResourcePriv
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfVscb
 *     TxfLogPriorToWrite
 *     TxfMdlExceptionFilter
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, _IRP *a2)
{
  _IRP *v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  _FILE_OBJECT *FileObject; // rsi
  int v7; // r8d
  unsigned int v8; // r12d
  __int64 FsContext; // rdi
  PMDL MdlAddress; // rax
  __int64 QuadPart; // rcx
  __int64 v12; // rsi
  BOOLEAN v13; // r15
  __int64 v14; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rsi
  __int64 v20; // r15
  __int64 v21; // r15
  char v22; // al
  volatile signed __int32 *v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rcx
  PMDL *p_MdlAddress; // rdi
  int v28; // [rsp+50h] [rbp-B8h]
  int v29; // [rsp+54h] [rbp-B4h]
  volatile signed __int32 *Entry; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-98h]
  __int64 v33; // [rsp+78h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-88h]
  signed __int64 v35; // [rsp+88h] [rbp-80h]
  _FILE_OBJECT *v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h]
  _IRP *v39; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER *v40; // [rsp+B0h] [rbp-58h]
  _IRP *v41; // [rsp+B8h] [rbp-50h]
  char v42; // [rsp+120h] [rbp+18h] BYREF
  _FILE_OBJECT *v43; // [rsp+128h] [rbp+20h]

  v4 = a2;
  v39 = a2;
  v41 = a2;
  v31 = 0LL;
  v29 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v43 = FileObject;
  v36 = FileObject;
  v7 = *(unsigned __int8 *)(a1 + 28);
  if ( v7 == 3 )
  {
    p_MdlAddress = &a2->MdlAddress;
    CcMdlReadComplete(FileObject, a2->MdlAddress);
  }
  else
  {
    if ( v7 != 4 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer((unsigned int)(v7 - 3), &cachesup_c1885, v7);
      }
      KeBugCheckEx(0x24u, 0xAC00050762uLL, *(unsigned __int8 *)(a1 + 28), 0LL, 0LL);
    }
    v8 = 0;
    v32 = 0;
    v42 = 0;
    v40 = (LARGE_INTEGER *)CurrentStackLocation;
    FsContext = (__int64)FileObject->FsContext;
    v37 = FsContext;
    if ( *(_QWORD *)(FsContext + 16) )
    {
      MdlAddress = a2->MdlAddress;
      QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v34 = QuadPart;
      v38 = QuadPart;
      while ( MdlAddress )
      {
        v8 += MdlAddress->ByteCount;
        v32 = v8;
        MdlAddress = MdlAddress->Next;
      }
      v35 = (QuadPart + v8 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_BYTE *)(FsContext + 460) )
      {
        v12 = 0LL;
        v13 = 0;
        if ( *(_WORD *)FsContext == 1794 )
        {
          v12 = FsContext;
        }
        else if ( *(_QWORD *)(FsContext + 16) )
        {
          v12 = *(_QWORD *)(FsContext + 184);
        }
        do
        {
          if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2160LL)) )
          {
            if ( v13 )
            {
              break;
            }
          }
          else
          {
            if ( v13 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
        }
        while ( v13 );
        FileObject = v43;
      }
      else
      {
        NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
        if ( *(_BYTE *)(FsContext + 460) )
        {
          NtfsReleasePagingResourcePriv(v24, FsContext);
          NtfsAcquirePagingResourceExclusive(a1, FsContext, 1u);
        }
      }
      v14 = *(_QWORD *)(FsContext + 528);
      if ( v14 )
      {
        if ( *(_DWORD *)(FsContext + 256) == 128 )
        {
          SectionObjectPointer = FileObject->SectionObjectPointer;
          if ( SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL)
            || SectionObjectPointer[1].ImageSectionObject )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
            v16 = *(_QWORD *)(FsContext + 528);
            v17 = *(_QWORD *)(v16 + 64);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v33 = 0LL;
              if ( v16 )
              {
                v18 = *(_QWORD *)(v16 + 56);
                v33 = v18;
                while ( v18 )
                {
                  if ( !*(_WORD *)(v18 + 304) || (*(_DWORD *)(v18 + 8) & 0x2000) == 0 )
                  {
                    if ( (*(_DWORD *)(v18 + 8) & 0x2001) != 0 )
                    {
                      v18 = 0LL;
                    }
                    v33 = v18;
                    if ( v18 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
                    }
                    break;
                  }
                  v18 = *(_QWORD *)(v18 + 32);
                  v33 = v18;
                }
                Entry = (volatile signed __int32 *)v18;
              }
              else
              {
                Entry = 0LL;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(FsContext + 528) + 64LL) + 136LL));
              v29 = 1;
              v28 = TxfLogPriorToWrite(a1, (__int64)FileObject, (__int64)Entry, v34, v8, (__int64)a2, 1, 0);
              v19 = Entry;
              if ( Entry )
              {
                v20 = *((_QWORD *)Entry + 2);
                if ( v20 )
                {
                  v21 = *(_QWORD *)(v20 + 64);
                }
                else
                {
                  v21 = 0LL;
                }
                v22 = 0;
                do
                {
                  v23 = 0LL;
                  if ( v21 && !v22 )
                  {
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
                    v22 = 1;
                  }
                  _InterlockedDecrement(v19 + 1);
                  if ( !*((_DWORD *)v19 + 1) )
                  {
                    v23 = (volatile signed __int32 *)*((_QWORD *)v19 + 5);
                    TxfDeleteTxfVscb((char *)v19);
                    v22 = 0;
                  }
                  v19 = v23;
                }
                while ( v23 );
                if ( v22 && v21 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
                }
              }
              if ( v28 )
              {
                *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Entry + 2) + 64LL) + 4LL) |= 0x2000u;
              }
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
      if ( v35 > *(_QWORD *)(FsContext + 40) )
      {
        NtfsGetIoAtEof(a1, FsContext, v34, v35 - v34, 1, &v42);
      }
      FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
      FileObject = v43;
      v4 = v39;
    }
    CcMdlWriteComplete(FileObject, v40 + 3, a2->MdlAddress);
    if ( *(_QWORD *)(FsContext + 16) )
    {
      NtfsReleasePagingResourcePriv(v25, FsContext);
    }
    if ( v29 && v31 )
    {
      TxfDereferenceTransaction(&v31, 1);
    }
    p_MdlAddress = &v4->MdlAddress;
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *p_MdlAddress = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v41 != 0LL, 1);
  return 0LL;
}
