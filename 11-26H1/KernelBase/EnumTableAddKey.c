/*
 * XREFs of EnumTableAddKey @ 0x18005F15C
 * Callers:
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     EnumSubtreeStateClear @ 0x18005F638 (EnumSubtreeStateClear.c)
 *     EnumStateCopy @ 0x1800610D0 (EnumStateCopy.c)
 *     EnumStateInit @ 0x180061408 (EnumStateInit.c)
 *     StateObjectListAdd @ 0x180061714 (StateObjectListAdd.c)
 *     GetSubKeyCount @ 0x180061BA8 (GetSubKeyCount.c)
 *     EnumTableGetRootState @ 0x18006284C (EnumTableGetRootState.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall EnumTableAddKey(__int64 a1, HANDLE a2, int a3, _QWORD *a4, __int64 a5)
{
  int v6; // r12d
  HANDLE UniqueThread; // rax
  _QWORD *v9; // rdi
  _QWORD *Heap; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int KeySemantics; // esi
  char v16; // cl
  __int64 v17; // rax
  int v18; // eax
  char v19; // cl
  __int64 v20; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  HANDLE v24; // r12
  __int64 v25; // rax
  HANDLE v26; // rax
  _QWORD *v27; // r10
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+5Ch] [rbp-A4h]
  int v32; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h]
  HANDLE v34; // [rsp+70h] [rbp-90h]
  HANDLE KeyHandle[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  _QWORD *v37; // [rsp+90h] [rbp-70h]
  UNICODE_STRING Source; // [rsp+98h] [rbp-68h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[400]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v42[400]; // [rsp+250h] [rbp+150h] BYREF

  v36 = a5;
  dword_1803B0318 = 1;
  v6 = a3;
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v9 = *(_QWORD **)(a1 + 72);
  v37 = a4;
  while ( 1 )
  {
    if ( !v9 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
      v9 = Heap;
      if ( Heap )
      {
        v11 = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
        *Heap = 0LL;
        Heap[1] = 0LL;
        Heap[2] = v11;
        Heap[3] = 0LL;
        EnumStateInit((_DWORD)Heap + 56, 0, 0, 1, 0LL);
        v12 = *(_QWORD *)(a1 + 72);
        if ( v12 )
        {
          *v9 = v12;
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v9;
        }
        *(_QWORD *)(a1 + 72) = v9;
        v9[1] = 0LL;
        goto LABEL_10;
      }
      return 3221225495LL;
    }
    if ( (unsigned int)UniqueThread == v9[2] )
      break;
    v9 = (_QWORD *)*v9;
  }
  if ( v9 != *(_QWORD **)(a1 + 72) )
  {
    v22 = (_QWORD *)v9[1];
    v23 = (_QWORD *)*v9;
    if ( v22 )
      *v22 = v23;
    if ( v23 )
      v23[1] = v22;
    StateObjectListAdd(a1 + 48, v9);
  }
LABEL_10:
  v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
  v14 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, 0x2B0uLL);
    v31 = 0LL;
    Source = 0LL;
    memset_0(v42, 0, 0x18AuLL);
    v32 = 394;
    P = v42;
    v30 = 0;
    KeySemantics = BaseRegGetKeySemantics(a2, &Source, (int *)&v30);
    if ( KeySemantics < 0 )
      goto LABEL_24;
    Handle = 0LL;
    KeySemantics = 0;
    if ( !a2 )
      memset_0(v14, 0, 0x2B0uLL);
    EnumSubtreeStateClear(v14 + 8);
    EnumSubtreeStateClear(v14 + 47);
    *(_QWORD *)((char *)v14 + 76) = 0LL;
    *(_QWORD *)((char *)v14 + 388) = 0LL;
    *v14 = 0LL;
    v14[1] = 0LL;
    v14[2] = a2;
    if ( !a2 )
      goto LABEL_18;
    *((_DWORD *)v14 + 6) ^= (*((_DWORD *)v14 + 6) ^ (v30 >> 1)) & 8;
    v40 = 0LL;
    v39 = 0LL;
    *(_OWORD *)KeyHandle = 0LL;
    memset_0(v41, 0, 0x18AuLL);
    v16 = 2;
    v14[6] = 0LL;
    v14[5] = 0LL;
    if ( (v30 & 2) != 0 )
    {
      v14[6] = a2;
      v17 = 5LL;
    }
    else
    {
      v16 = 1;
      v14[5] = a2;
      v17 = 6LL;
    }
    BaseRegOpenClassKeyFromLocation((__int64)&v30, a2, (__int64)KeyHandle, 0x2000000, v16, 0, (HANDLE *)&v14[v17], 0LL);
    if ( v6 )
    {
      v24 = (HANDLE)v14[5];
      KeyHandle[0] = *((HANDLE *)v14 + 6);
      v25 = 6LL;
      if ( KeyHandle[0] != a2 )
        v25 = 5LL;
      v34 = (HANDLE)v14[v25];
      KeySemantics = NtDuplicateObject(
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       v34,
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       &Handle,
                       1u,
                       0,
                       0);
      if ( KeySemantics >= 0 )
      {
        if ( v34 == v24 )
        {
          v24 = Handle;
          v26 = KeyHandle[0];
        }
        else
        {
          v26 = Handle;
        }
        if ( !v26 || (KeySemantics = GetSubKeyCount(v26), KeySemantics >= 0) )
        {
          if ( !v24 || (KeySemantics = GetSubKeyCount(v24), KeySemantics >= 0) )
          {
            *((_DWORD *)v14 + 20) = 1;
            v6 = a3;
            *((_DWORD *)v14 + 98) = 1;
            goto LABEL_18;
          }
        }
      }
      EnumSubtreeStateClear(v14 + 47);
      EnumSubtreeStateClear(v14 + 8);
    }
    else
    {
LABEL_18:
      v18 = (int)NtCurrentTeb()->ClientId.UniqueThread;
      *((_DWORD *)v14 + 6) &= ~1u;
      *((_DWORD *)v14 + 15) = v18;
      *((_DWORD *)v14 + 14) = v6;
      v14[4] = a2;
      *((_DWORD *)v14 + 6) |= 7 - (v6 != 0);
    }
    if ( Handle )
      NtClose(Handle);
    v19 = v30;
    if ( (v30 & 0x20) != 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v19 = v30;
    }
    if ( KeySemantics >= 0 )
    {
      if ( (v19 & 0x10) != 0 && (int)EnumTableGetRootState(a1, v36) >= 0 )
        EnumStateCopy(v14, *v27);
      *v37 = v14;
      v20 = v9[3];
      if ( v20 )
      {
        *v14 = v20;
        *(_QWORD *)(v9[3] + 8LL) = v14;
      }
      v9[3] = v14;
      KeySemantics = 0;
      v14[1] = 0LL;
    }
    else
    {
LABEL_24:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
    return (unsigned int)KeySemantics;
  }
  return 3221225495LL;
}
