/*
 * XREFs of EnumStateInit @ 0x180061408
 * Callers:
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     EnumSubtreeStateClear @ 0x18005F638 (EnumSubtreeStateClear.c)
 *     GetSubKeyCount @ 0x180061BA8 (GetSubKeyCount.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall EnumStateInit(_QWORD *a1, HANDLE a2, int a3, int a4, _DWORD *a5)
{
  NTSTATUS SubKeyCount; // edi
  _QWORD *v8; // r8
  _QWORD *v9; // r8
  __int64 v10; // rax
  char v11; // cl
  __int64 v12; // rax
  int v13; // eax
  HANDLE v15; // r14
  HANDLE v16; // r12
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  void **v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  _BYTE v24[448]; // [rsp+90h] [rbp-70h] BYREF

  v19 = a3;
  Handle = 0LL;
  SubKeyCount = 0;
  if ( !a2 )
    memset_0(a1, 0, 0x2B0uLL);
  v8 = (_QWORD *)a1[8];
  v21 = (void **)(a1 + 8);
  if ( v8 && v8 != a1 + 11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  a1[8] = 0LL;
  v9 = (_QWORD *)a1[47];
  if ( v9 && v9 != a1 + 50 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  a1[47] = 0LL;
  *(_QWORD *)((char *)a1 + 76) = 0LL;
  *(_QWORD *)((char *)a1 + 388) = 0LL;
  if ( a5 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = a2;
  }
  if ( !a2 )
    goto LABEL_13;
  v10 = 6LL;
  if ( a5 )
  {
    *((_DWORD *)a1 + 6) ^= (*((_DWORD *)a1 + 6) ^ (*a5 >> 1)) & 8;
    v23 = 0LL;
    v22 = 0LL;
    v20 = 0LL;
    memset_0(v24, 0, 0x18AuLL);
    a1[6] = 0LL;
    v11 = 2;
    a1[5] = 0LL;
    if ( (*(_BYTE *)a5 & 2) != 0 )
    {
      a1[6] = a2;
      v12 = 5LL;
    }
    else
    {
      v11 = 1;
      a1[5] = a2;
      v12 = 6LL;
    }
    BaseRegOpenClassKeyFromLocation((__int64)a5, a2, (__int64)&v20, 0x2000000, v11, 0, (HANDLE *)&a1[v12], 0LL);
    v10 = 6LL;
  }
  if ( a4 )
    goto LABEL_13;
  v15 = (HANDLE)a1[5];
  v16 = (HANDLE)a1[6];
  if ( v16 != a2 )
    v10 = 5LL;
  *(_QWORD *)&v20 = a1[v10];
  SubKeyCount = NtDuplicateObject(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  (HANDLE)v20,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &Handle,
                  1u,
                  0,
                  0);
  if ( SubKeyCount >= 0 )
  {
    if ( (HANDLE)v20 == v15 )
      v15 = Handle;
    else
      v16 = Handle;
    if ( !v16 || (SubKeyCount = GetSubKeyCount(v16), SubKeyCount >= 0) )
    {
      if ( !v15 || (SubKeyCount = GetSubKeyCount(v15), SubKeyCount >= 0) )
      {
        *((_DWORD *)a1 + 20) = 1;
        *((_DWORD *)a1 + 98) = 1;
LABEL_13:
        *((_DWORD *)a1 + 15) = NtCurrentTeb()->ClientId.UniqueThread;
        *((_DWORD *)a1 + 14) = v19;
        v13 = ((unsigned __int8)a4 ^ (unsigned __int8)*((_DWORD *)a1 + 6)) & 1;
        a1[4] = a2;
        *((_DWORD *)a1 + 6) = *((_DWORD *)a1 + 6) ^ v13 | 6;
        goto LABEL_14;
      }
    }
  }
  EnumSubtreeStateClear((void **)a1 + 47);
  EnumSubtreeStateClear(v21);
LABEL_14:
  if ( Handle )
    NtClose(Handle);
  return (unsigned int)SubKeyCount;
}
