/*
 * XREFs of RtlDecompressFragmentLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LZNT1DecompressChunk
 *     LZNT1DecompressChunkNewThread
 *     memmove
 */

__int64 __fastcall RtlDecompressFragmentLZNT1(
        struct _LIST_ENTRY *a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        _BYTE *a8)
{
  unsigned __int64 v8; // rsi
  unsigned __int64 v11; // r13
  int v12; // edi
  __int16 v13; // cx
  unsigned int v14; // r14d
  __int16 *v15; // rcx
  __int64 v16; // rax
  struct _LIST_ENTRY *v17; // rbx
  __int64 v18; // r15
  int v19; // r12d
  unsigned int v20; // edx
  __int64 v21; // rax
  _BYTE *v22; // rdx
  size_t v23; // r8
  bool v24; // zf
  struct _LIST_ENTRY *v26; // [rsp+30h] [rbp-38h]
  _KEVENT Event; // [rsp+38h] [rbp-30h] BYREF
  __int64 v28; // [rsp+50h] [rbp-18h] BYREF
  int v29; // [rsp+B0h] [rbp+48h]
  unsigned int Size; // [rsp+B8h] [rbp+50h]
  int v31; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v32; // [rsp+C8h] [rbp+60h] BYREF

  Size = a2;
  v29 = (int)a1;
  v8 = a3;
  v31 = 0;
  v11 = a3 + a4;
  v26 = (struct _LIST_ENTRY *)((char *)a1 + a2);
  v32 = 0;
  memset(&Event, 0, sizeof(Event));
  v12 = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v28 = 1LL;
  if ( a4 < 2 )
  {
    *a7 = 0;
LABEL_32:
    v12 = -1073741246;
    goto LABEL_33;
  }
  v13 = *(_WORD *)v8;
  v14 = a5;
  while ( 1 )
  {
    v31 = 4096;
    v16 = (v13 & 0xFFFu) + 3;
    if ( v14 < 0x1000 )
    {
      break;
    }
    v15 = (__int16 *)(v8 + (unsigned int)v16);
    if ( (unsigned __int64)v15 > v11 )
    {
      goto LABEL_31;
    }
    v14 -= 4096;
    v8 += (unsigned int)v16;
    if ( (unsigned __int64)v15 <= v11 - 2 )
    {
      v13 = *v15;
      if ( v13 )
      {
        continue;
      }
    }
    *a7 = 0;
    goto LABEL_33;
  }
  v17 = a1;
  v18 = (unsigned int)v16;
  if ( v8 + v16 > v11 )
  {
LABEL_31:
    *a7 = v8;
    goto LABEL_32;
  }
  v19 = a6;
  v20 = Size;
  while ( 1 )
  {
    v21 = 4096 - v14;
    if ( (unsigned int)v21 >= v20 )
    {
      v21 = v20;
    }
    v32 = v21;
    if ( v13 >= 0 )
    {
      v23 = (unsigned int)v21;
      if ( v8 + v14 + v21 + 2 > v11 )
      {
        goto LABEL_31;
      }
      v22 = (_BYTE *)(v8 + v14 + 2LL);
LABEL_26:
      memmove(v17, v22, v23);
      v14 = 0;
      goto LABEL_27;
    }
    if ( v14 || (_DWORD)v21 != 4096 )
    {
      break;
    }
    v14 = 0;
    if ( v19 )
    {
      v12 = LZNT1DecompressChunkNewThread(
              (__int64)&Event,
              v17,
              v26,
              (void (__fastcall *)(void *))(v8 + 2),
              v18 + v8,
              v19);
      if ( v12 < 0 )
      {
        goto LABEL_20;
      }
      v32 = v19;
    }
    else
    {
      v12 = LZNT1DecompressChunk(v17, v26, (_BYTE *)(v8 + 2), v18 + v8, &v32);
      if ( v12 < 0 )
      {
LABEL_20:
        *a7 = v32;
        goto LABEL_33;
      }
    }
LABEL_27:
    v17 = (struct _LIST_ENTRY *)((char *)v17 + v32);
    v24 = Size == v32;
    v20 = Size - v32;
    Size -= v32;
    if ( v24 )
    {
      goto LABEL_40;
    }
    v8 += v18;
    if ( v8 > v11 - 2 )
    {
      goto LABEL_40;
    }
    v13 = *(_WORD *)v8;
    if ( !*(_WORD *)v8 )
    {
      goto LABEL_40;
    }
    v31 = 4096;
    v18 = (v13 & 0xFFF) + 3LL;
    if ( v18 + v8 > v11 )
    {
      goto LABEL_31;
    }
  }
  v12 = LZNT1DecompressChunk(a8, a8 + 4096, (_BYTE *)(v8 + 2), v18 + v8, &v31);
  if ( v12 >= 0 )
  {
    v22 = &a8[v14];
    if ( v31 - v14 < v32 )
    {
      memmove(v17, v22, v31 - v14);
      LODWORD(v17) = v31 - v14 + (_DWORD)v17;
LABEL_40:
      *a7 = (_DWORD)v17 - v29;
      goto LABEL_33;
    }
    v23 = v32;
    goto LABEL_26;
  }
  *a7 = v31;
LABEL_33:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v28, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&Event, 0, 0);
  }
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v12 >= 0 && v28 < 0 )
  {
    return (unsigned int)HIDWORD(v28);
  }
  return (unsigned int)v12;
}
