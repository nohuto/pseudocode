/*
 * XREFs of MiPfExecuteReadList
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 *     MmPrefetchPagesEx
 * Callees:
 *     KeSetEvent
 *     MiPageRead
 *     MiReadFromMemoryPagefile
 *     MiReferenceInPageFile
 *     SmPageRead
 */

int __fastcall MiPfExecuteReadList(__int64 a1, char a2, unsigned int a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // r12d
  char v9; // r15
  unsigned int v11; // r9d
  int v12; // edi
  struct _MDL *v13; // rbp
  ULONG_PTR v14; // rax
  int v15; // r8d
  __int64 v16; // rcx
  struct _KEVENT *v17; // r9
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v4 = &retaddr;
  CurrentThread = KeGetCurrentThread();
  v6 = a1 + 224;
  v7 = *(_QWORD *)(a1 + 224);
  v8 = a2 & 2;
  v9 = 0;
  v11 = a3;
  if ( v7 != a1 + 224 )
  {
    v12 = a2 & 1;
    do
    {
      v13 = *(struct _MDL **)(v7 + 256);
      v13->MdlFlags |= 0x42u;
      *(_DWORD *)(v7 + 184) = v13->ByteCount;
      v14 = MiReferenceInPageFile(v7, v11, 0);
      v15 = *(_DWORD *)(v7 + 192);
      if ( v14 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = *(_QWORD *)(v7 + 200);
        v14 = *(_QWORD *)(v16 + 24);
      }
      *(_QWORD *)(v7 + 200) = v14;
      *(_QWORD *)(v7 + 168) = 0LL;
      *(_QWORD *)(v7 + 232) = *(_QWORD *)(v7 + 240);
      if ( v12 )
      {
        v9 = BYTE4(CurrentThread[1].Queue);
        BYTE4(CurrentThread[1].Queue) = 1;
      }
      if ( v16 && _bittest16((const signed __int16 *)(v16 + 172), 0xBu) )
      {
        MiReadFromMemoryPagefile(v16, v7);
        LODWORD(v4) = 0;
      }
      else
      {
        v17 = (struct _KEVENT *)(v7 + 32);
        if ( (v15 & 0x400) != 0 )
        {
          LODWORD(v4) = SmPageRead(
                          *(_QWORD *)(*(_QWORD *)(v16 + 216) + 184LL),
                          (unsigned int *)(v7 + 96),
                          (v7 + 272) | ((-(__int64)(v8 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 3),
                          (__int64)v17,
                          (struct _KTHREAD *)(v7 + 80));
        }
        else
        {
          LODWORD(v4) = MiPageRead(
                          *(struct _FILE_OBJECT **)(v7 + 200),
                          v13,
                          (LARGE_INTEGER *)(v7 + 96),
                          v17,
                          (struct _IO_STATUS_BLOCK *)(v7 + 80),
                          6,
                          a4);
        }
      }
      if ( v12 )
      {
        BYTE4(CurrentThread[1].Queue) = v9;
      }
      if ( (int)v4 < 0 )
      {
        *(_QWORD *)(v7 + 88) = 0LL;
        *(_DWORD *)(v7 + 80) = (_DWORD)v4;
        LODWORD(v4) = KeSetEvent((PRKEVENT)(v7 + 32), 0, 0);
      }
      v7 = *(_QWORD *)v7;
      v11 = a3;
    }
    while ( v7 != v6 );
  }
  return (int)v4;
}
