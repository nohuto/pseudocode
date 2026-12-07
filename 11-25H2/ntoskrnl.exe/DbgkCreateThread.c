/*
 * XREFs of DbgkCreateThread
 * Callers:
 *     PspNotifyThreadCreation
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostModuleMessages
 *     DbgkpSectionToFileHandle
 *     DbgkpSendApiMessage
 *     DbgkSendSystemDllMessages
 *     memset_0
 *     MmGetFileObjectForSection
 *     ObCloseHandle
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     PsCallImageNotifyRoutines
 *     PsIsImageNotifyEnabled
 *     PspReferenceSystemDll
 *     PsQuerySystemDllInfo
 *     PsReferenceProcessFilePointer
 *     PsWow64GetProcessNtdllType
 *     RtlImageNtHeader
 */

void __fastcall DbgkCreateThread(PVOID a1)
{
  __int64 v2; // rdi
  signed __int32 v3; // eax
  char v4; // r12
  __int16 v5; // ax
  char v6; // al
  PIMAGE_NT_HEADERS v7; // rax
  int i; // esi
  _DWORD *SystemDllInfo; // rax
  _DWORD *v10; // r15
  PIMAGE_NT_HEADERS v11; // rax
  ULONG_PTR v12; // r13
  void *FileObjectForSection; // rax
  PIMAGE_NT_HEADERS v14; // rax
  char v15; // [rsp+20h] [rbp-1A8h]
  PVOID Object; // [rsp+28h] [rbp-1A0h] BYREF
  signed __int32 v17; // [rsp+30h] [rbp-198h]
  __int64 v18; // [rsp+38h] [rbp-190h]
  PVOID v19; // [rsp+40h] [rbp-188h]
  __int128 v20; // [rsp+48h] [rbp-180h] BYREF
  __int128 v21; // [rsp+58h] [rbp-170h]
  __int128 v22; // [rsp+68h] [rbp-160h]
  __int64 v23; // [rsp+78h] [rbp-150h]
  _QWORD *v24; // [rsp+80h] [rbp-148h]
  _DWORD *v25; // [rsp+88h] [rbp-140h]
  int v26; // [rsp+90h] [rbp-138h] BYREF
  int v27; // [rsp+94h] [rbp-134h]
  int v28; // [rsp+B8h] [rbp-110h]
  HANDLE Handle; // [rsp+C8h] [rbp-100h]
  __int64 v30; // [rsp+D0h] [rbp-F8h]
  unsigned int PointerToSymbolTable; // [rsp+D8h] [rbp-F0h]
  unsigned int NumberOfSymbols; // [rsp+DCh] [rbp-ECh]
  unsigned __int64 v33; // [rsp+E8h] [rbp-E0h]

  v19 = a1;
  memset_0(&v26, 0, 0x110uLL);
  v2 = *((_QWORD *)a1 + 23);
  v18 = v2;
  v24 = (_QWORD *)(v2 + 784);
  if ( !*(_QWORD *)(v2 + 784)
    || ((v5 = *(_WORD *)(v2 + 1772), v5 == 332) || v5 == 452 ? (v6 = 1) : (v6 = 0), v15 = 1, !v6) )
  {
    v15 = 0;
  }
  _m_prefetchw((const void *)(v2 + 500));
  v3 = _InterlockedOr((volatile signed __int32 *)(v2 + 500), 0x400001u);
  v4 = v3;
  v17 = v3;
  if ( (v3 & 0x400000) == 0 && PsIsImageNotifyEnabled() )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Object = 0LL;
    BYTE8(v20) = 3;
    *(_QWORD *)&v21 = *(_QWORD *)(v2 + 688);
    *(_QWORD *)&v22 = 0LL;
    v7 = RtlImageNtHeader((PVOID)v21);
    if ( v7 )
    {
      *(_QWORD *)&v22 = v7->OptionalHeader.SizeOfImage;
    }
    DWORD2(v21) = 0;
    DWORD2(v22) = 0;
    PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)v2, (ULONG_PTR *)&Object);
    PsCallImageNotifyRoutines(*(PUNICODE_STRING *)(v2 + 848), v2, (__int64)&v20, (__int64)Object);
    ObfDereferenceObject(Object);
    for ( i = 0; ; ++i )
    {
      LODWORD(Object) = i;
      if ( i >= 6 )
      {
        break;
      }
      SystemDllInfo = (_DWORD *)PsQuerySystemDllInfo(i);
      v10 = SystemDllInfo;
      v25 = SystemDllInfo;
      if ( SystemDllInfo
        && (i <= 0 || (*SystemDllInfo & 8) != 0 && *v24 && i == (unsigned int)PsWow64GetProcessNtdllType(v2)) )
      {
        DWORD2(v20) = 3;
        *(_QWORD *)&v21 = *((_QWORD *)v10 + 3);
        *(_QWORD *)&v22 = 0LL;
        v11 = RtlImageNtHeader(*((PVOID *)v10 + 3));
        if ( v11 )
        {
          *(_QWORD *)&v22 = v11->OptionalHeader.SizeOfImage;
        }
        DWORD2(v21) = 0;
        DWORD2(v22) = 0;
        v12 = PspReferenceSystemDll(*((signed __int64 **)v10 - 1));
        FileObjectForSection = (void *)MmGetFileObjectForSection(v12);
        Object = FileObjectForSection;
        if ( v12 )
        {
          ObFastDereferenceObject(*((signed __int64 **)v10 - 1), v12, 1683190608LL);
          FileObjectForSection = Object;
        }
        PsCallImageNotifyRoutines((PUNICODE_STRING)(v10 + 2), v2, (__int64)&v20, (__int64)FileObjectForSection);
        ObfDereferenceObject(Object);
      }
    }
  }
  if ( *(_QWORD *)(v2 + 776) )
  {
    if ( (v4 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 360) & 4) == 0 )
      {
        memset_0(&v26, 0, 0x40uLL);
        Handle = (HANDLE)*((_QWORD *)a1 + 172);
        v26 = 4194328;
        v27 = 8;
        v28 = 1;
        DbgkpSendApiMessage((_KPROCESS *)v2, 1, (__int64)&v26);
      }
    }
    else
    {
      memset_0(&v26, 0, 0x60uLL);
      Handle = DbgkpSectionToFileHandle(*(_QWORD *)(v2 + 680));
      v30 = *(_QWORD *)(v2 + 688);
      v33 = 0LL;
      PointerToSymbolTable = 0;
      NumberOfSymbols = 0;
      v14 = RtlImageNtHeader(*(PVOID *)(v2 + 688));
      if ( v14 )
      {
        if ( v15 )
        {
          v33 = v14->OptionalHeader.AddressOfEntryPoint + HIDWORD(v14->OptionalHeader.ImageBase);
        }
        else
        {
          v33 = v14->OptionalHeader.ImageBase + v14->OptionalHeader.AddressOfEntryPoint;
        }
        PointerToSymbolTable = v14->FileHeader.PointerToSymbolTable;
        NumberOfSymbols = v14->FileHeader.NumberOfSymbols;
      }
      v26 = 6291512;
      v27 = 8;
      v28 = 2;
      DbgkpSendApiMessage((_KPROCESS *)v2, 0, (__int64)&v26);
      if ( Handle )
      {
        ObCloseHandle(Handle, 0);
      }
      DbgkSendSystemDllMessages(0LL, 0LL, &v26);
    }
    if ( (*((_DWORD *)a1 + 361) & 0x10) != 0 )
    {
      DbgkpPostModuleMessages((_KPROCESS *)v2, (char *)a1, 0LL);
    }
  }
}
