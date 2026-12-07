/*
 * XREFs of MiCreatePagefile
 * Callers:
 *     MiCreatePagingFile
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MmStoreRegister
 * Callees:
 *     __security_check_cookie
 *     InitializeSListHead
 *     memset_0
 *     MiAllocateModWriterEntry
 *     MiAllocatePool
 *     MiCreatePageFileSpaceBitmaps
 *     MiDeletePagefile
 *     MiInitializePagefileBitmapsCache
 *     MiReservePageHash
 *     RtlClearBits
 *     RtlInitUnicodeString
 *     RtlSetAllBits
 */

_BYTE *__fastcall MiCreatePagefile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        UNICODE_STRING *a6,
        int a7,
        char a8)
{
  unsigned int v11; // r15d
  ULONG v12; // r12d
  _BYTE *Pool; // rax
  int v14; // ebp
  _BYTE *v15; // r14
  ULONG v16; // esi
  int v17; // eax
  UNICODE_STRING *v18; // rcx
  PVOID v19; // rax
  unsigned int i; // edi
  _DWORD *ModWriterEntry; // rax
  int v22; // ecx
  int v23; // eax
  unsigned __int64 v24; // rax
  _QWORD *PageFileSpaceBitmaps; // rax
  _QWORD *v26; // rdi
  RTL_BITMAP *v27; // rdi
  PVOID v28; // rax
  unsigned int v30; // [rsp+20h] [rbp-148h]
  _BYTE v32[256]; // [rsp+30h] [rbp-138h] BYREF

  memset_0(v32, 0, sizeof(v32));
  v11 = 2;
  v12 = (a8 & 2) != 0 ? 5 : 2;
  Pool = MiAllocatePool(0x40uLL, 0x100uLL, 538996045);
  v14 = 0;
  v15 = v32;
  if ( Pool )
  {
    v15 = Pool;
  }
  *(_DWORD *)v15 = a4;
  *((_DWORD *)v15 + 2) = a4;
  v16 = a4 - v12;
  *((_DWORD *)v15 + 3) = v16;
  *((_DWORD *)v15 + 5) = v16;
  *((_QWORD *)v15 + 3) = a2;
  *((_QWORD *)v15 + 24) = a3;
  *((_DWORD *)v15 + 1) = a5;
  *((_DWORD *)v15 + 23) = dword_140FC620C;
  if ( (a8 & 2) != 0 )
  {
    v17 = -1;
  }
  else
  {
    v17 = 4 * dword_140FC620C;
  }
  *((_DWORD *)v15 + 26) = v17;
  *((_QWORD *)v15 + 27) = a1;
  InitializeSListHead((PSLIST_HEADER)v15 + 3);
  v18 = (UNICODE_STRING *)(v15 + 64);
  *((_QWORD *)v15 + 26) = 0LL;
  if ( a6 )
  {
    *v18 = *a6;
  }
  else
  {
    RtlInitUnicodeString(v18, 0LL);
  }
  if ( a7 >= 0 )
  {
    if ( (a8 & 2) != 0 )
    {
      *((_WORD *)v15 + 86) |= 0x60u;
    }
    else if ( (a8 & 4) != 0 )
    {
      *((_WORD *)v15 + 86) |= 0x8A0u;
      *((_QWORD *)v15 + 28) = 0LL;
      *((_QWORD *)v15 + 29) = 0LL;
    }
    else
    {
      if ( (a7 & 0x40000000) != 0 )
      {
        *((_WORD *)v15 + 86) |= 0x20u;
      }
      if ( (a7 & 0x2000000) != 0 )
      {
        *((_WORD *)v15 + 86) |= 0x80u;
      }
    }
  }
  else
  {
    *((_WORD *)v15 + 86) |= 0xB0u;
  }
  if ( (a7 & 0x1000000) != 0 )
  {
    *((_WORD *)v15 + 86) |= 0x400u;
  }
  if ( (a8 & 1) != 0 )
  {
    *((_WORD *)v15 + 86) |= 0x200u;
  }
  if ( (a7 & 0x3C000000) != 0 )
  {
    *((_DWORD *)v15 + 42) = (a7 & 0x3C000000u) >> 26;
  }
  if ( v15 == v32 )
  {
    goto LABEL_49;
  }
  v30 = dword_140FC620C;
  if ( a7 >= 0 )
  {
    if ( (a8 & 2) != 0 )
    {
      v11 = 4;
    }
    else if ( (a8 & 4) != 0 )
    {
      v11 = KeNumberProcessors_0;
      if ( !(_DWORD)KeNumberProcessors_0 )
      {
        goto LABEL_37;
      }
    }
  }
  else
  {
    v11 = 1;
  }
  v19 = MiAllocatePool(0x40uLL, 8LL * v11, 538996045);
  *((_QWORD *)v15 + 4) = v19;
  if ( !v19 )
  {
    goto LABEL_49;
  }
  for ( i = 0; i < v11; ++i )
  {
    ModWriterEntry = MiAllocateModWriterEntry(a1, v30, 0);
    if ( !ModWriterEntry )
    {
      goto LABEL_49;
    }
    ModWriterEntry[10] |= 0x20u;
    *((_QWORD *)ModWriterEntry + 7) = a1;
    *((_QWORD *)ModWriterEntry + 8) = v15;
    *(_QWORD *)(*((_QWORD *)v15 + 4) + 8LL * i) = ModWriterEntry;
    ++*((_DWORD *)v15 + 10);
  }
LABEL_37:
  v22 = 0;
  v23 = 0;
  if ( (a8 & 4) == 0 )
  {
    LOBYTE(v22) = (a8 & 2) == 0;
    v23 = v22;
  }
  if ( v23 )
  {
    v24 = MiReservePageHash(*((_DWORD *)v15 + 1));
    if ( !v24 )
    {
      goto LABEL_49;
    }
    *((_QWORD *)v15 + 23) = v24;
  }
  PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(*((_DWORD *)v15 + 1));
  v26 = PageFileSpaceBitmaps;
  if ( PageFileSpaceBitmaps )
  {
    *((_QWORD *)v15 + 10) = PageFileSpaceBitmaps;
    RtlSetAllBits((PRTL_BITMAP)(PageFileSpaceBitmaps + 1));
    RtlClearBits((PRTL_BITMAP)(v26 + 1), v12, *(_DWORD *)v15 - v12);
    v27 = (RTL_BITMAP *)(v26 + 3);
    RtlSetAllBits(v27);
    if ( (a8 & 2) == 0 )
    {
      RtlClearBits(v27, v12, *(_DWORD *)v15 - v12);
    }
    *((_DWORD *)v15 + 22) = v12;
    if ( (a8 & 2) != 0 )
    {
      return v15;
    }
    v28 = MiAllocatePool(0x40uLL, 0x7000uLL, 1665296717);
    *((_QWORD *)v15 + 20) = v28;
    if ( v28 )
    {
      MiInitializePagefileBitmapsCache((__int64)v15);
      return v15;
    }
  }
LABEL_49:
  LOBYTE(v14) = v15 != v32;
  MiDeletePagefile(v15, v14);
  return 0LL;
}
