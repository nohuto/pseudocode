/*
 * XREFs of RtlDecompressBufferLZNT1
 * Callers:
 *     RtlDecompressBuffer
 * Callees:
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LZNT1DecompressChunk
 *     LZNT1DecompressChunkNewThread
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlDecompressBufferLZNT1(
        struct _LIST_ENTRY *a1,
        unsigned int a2,
        __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6)
{
  struct _LIST_ENTRY *v6; // rbp
  __int16 *v7; // rdi
  int v8; // esi
  struct _LIST_ENTRY *v9; // r15
  unsigned __int64 v10; // r13
  __int16 v12; // bx
  __int64 v13; // rcx
  int v14; // r12d
  __int64 v15; // r14
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // edx
  size_t v19; // r8
  struct _LIST_ENTRY *v20; // r14
  unsigned int *v21; // rax
  _KEVENT Event; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+48h] [rbp-40h] BYREF
  int v25; // [rsp+90h] [rbp+8h]
  unsigned int v26; // [rsp+98h] [rbp+10h] BYREF

  v25 = (int)a1;
  v6 = a1;
  v7 = a3;
  v8 = 0;
  v9 = (struct _LIST_ENTRY *)((char *)a1 + a2);
  v10 = (unsigned __int64)a3 + a4;
  v26 = 0;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v24 = 1LL;
  if ( a4 < 2 )
  {
    v8 = -1073741246;
    *a6 = 0;
    goto LABEL_26;
  }
  v12 = *v7;
  v13 = (*v7 & 0xFFFu) + 3;
  if ( (unsigned __int64)v7 + (unsigned int)v13 > v10 )
  {
LABEL_24:
    v21 = a6;
LABEL_25:
    v8 = -1073741246;
    *v21 = (unsigned int)v7;
    goto LABEL_26;
  }
  v14 = a5;
  while ( 1 )
  {
    v15 = (unsigned int)v13;
    if ( v12 >= 0 )
    {
      if ( (unsigned int)v13 < 2uLL )
      {
        goto LABEL_24;
      }
      v17 = (unsigned int)(v13 - 2);
      v18 = v17;
      v26 = v17;
      if ( (struct _LIST_ENTRY *)((char *)v6 + (unsigned int)v17) > v9 )
      {
        v17 = (unsigned int)((_DWORD)v9 - (_DWORD)v6);
        v26 = (_DWORD)v9 - (_DWORD)v6;
        v18 = (_DWORD)v9 - (_DWORD)v6;
      }
      if ( (unsigned __int64)v7 + v17 + 2 > v10 )
      {
        goto LABEL_24;
      }
      memmove(v6, v7 + 1, v18);
LABEL_16:
      v16 = v26;
      goto LABEL_17;
    }
    if ( !v14 )
    {
      v8 = LZNT1DecompressChunk(v6, v9, (_BYTE *)v7 + 2, (__int64)v7 + v13, &v26);
      if ( v8 < 0 )
      {
LABEL_10:
        *a6 = v26;
        goto LABEL_26;
      }
      goto LABEL_16;
    }
    v8 = LZNT1DecompressChunkNewThread(
           (__int64)&Event,
           v6,
           v9,
           (void (__fastcall *)(void *))(v7 + 1),
           (__int64)v7 + v13,
           v14);
    if ( v8 < 0 )
    {
      goto LABEL_10;
    }
    v16 = v14;
    v26 = v14;
LABEL_17:
    v7 = (__int16 *)((char *)v7 + v15);
    v6 = (struct _LIST_ENTRY *)((char *)v6 + v16);
    if ( v6 == v9 )
    {
      break;
    }
    if ( (unsigned __int64)v7 > v10 - 2 )
    {
      break;
    }
    v12 = *v7;
    if ( !*v7 )
    {
      break;
    }
    if ( v16 < 0x1000 )
    {
      v19 = (int)(4096 - v16);
      v20 = (struct _LIST_ENTRY *)((char *)v6 + v19);
      if ( (struct _LIST_ENTRY *)((char *)v6 + v19) >= v9 )
      {
        break;
      }
      memset_0(v6, 0, v19);
      v6 = v20;
    }
    v13 = (v12 & 0xFFFu) + 3;
    if ( (unsigned __int64)v7 + v13 > v10 )
    {
      goto LABEL_24;
    }
  }
  v21 = a6;
  if ( (unsigned __int64)v7 > v10 )
  {
    goto LABEL_25;
  }
  *a6 = (_DWORD)v6 - v25;
LABEL_26:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&Event, 0, 0);
  }
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v8 >= 0 && v24 < 0 )
  {
    return (unsigned int)HIDWORD(v24);
  }
  return (unsigned int)v8;
}
