/*
 * XREFs of EnumStateInit @ 0x180050858
 * Callers:
 *     EnumTableGetNextEnum @ 0x180050F20 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C50 (BaseRegEnumKeyOld.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FB00 (BaseRegOpenClassKeyFromLocation.c)
 *     EnumSubtreeStateClear @ 0x1800530C0 (EnumSubtreeStateClear.c)
 *     GetSubKeyCount @ 0x1800535A8 (GetSubKeyCount.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall EnumStateInit(_QWORD *a1, HANDLE a2, int a3, int a4, _DWORD *a5)
{
  NTSTATUS SubKeyCount; // edi
  _QWORD *v8; // r8
  _QWORD *v9; // r8
  HANDLE *v10; // rdi
  char v11; // al
  int v12; // eax
  HANDLE v14; // r15
  HANDLE v15; // r14
  HANDLE v16; // r12
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  _OWORD v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  _BYTE v22[400]; // [rsp+90h] [rbp-70h] BYREF

  v19 = a3;
  Handle = 0LL;
  SubKeyCount = 0;
  if ( !a2 )
    memset_0(a1, 0, 0x2B0uLL);
  v8 = (_QWORD *)a1[8];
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
  if ( a5 )
  {
    v10 = (HANDLE *)(a1 + 5);
    *((_DWORD *)a1 + 6) ^= (*((_DWORD *)a1 + 6) ^ (*a5 >> 1)) & 8;
    v21 = 0LL;
    memset(v20, 0, sizeof(v20));
    memset_0(v22, 0, 0x18AuLL);
    a1[6] = 0LL;
    v11 = 2;
    a1[5] = 0LL;
    if ( (*(_BYTE *)a5 & 2) != 0 )
    {
      a1[6] = a2;
    }
    else
    {
      *v10 = a2;
      v11 = 1;
      v10 = (HANDLE *)(a1 + 6);
    }
    BaseRegOpenClassKeyFromLocation((__int64)a5, a2, (__int64)v20, 0x2000000, v11, 0, v10, 0LL);
    SubKeyCount = 0;
  }
  if ( a4 )
    goto LABEL_13;
  v14 = (HANDLE)a1[6];
  v15 = (HANDLE)a1[5];
  v16 = v14;
  if ( v14 != a2 )
    v16 = (HANDLE)a1[5];
  SubKeyCount = NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &Handle, 1u, 0, 0);
  if ( SubKeyCount >= 0 )
  {
    if ( v16 == v15 )
      v15 = Handle;
    else
      v14 = Handle;
    if ( !v14 || (SubKeyCount = GetSubKeyCount(v14), SubKeyCount >= 0) )
    {
      if ( !v15 || (SubKeyCount = GetSubKeyCount(v15), SubKeyCount >= 0) )
      {
        *((_DWORD *)a1 + 20) = 1;
        *((_DWORD *)a1 + 98) = 1;
LABEL_13:
        *((_DWORD *)a1 + 15) = NtCurrentTeb()->ClientId.UniqueThread;
        *((_DWORD *)a1 + 14) = v19;
        v12 = ((unsigned __int8)a4 ^ (unsigned __int8)*((_DWORD *)a1 + 6)) & 1;
        a1[4] = a2;
        *((_DWORD *)a1 + 6) = *((_DWORD *)a1 + 6) ^ v12 | 6;
        goto LABEL_14;
      }
    }
  }
  EnumSubtreeStateClear(a1 + 47);
  EnumSubtreeStateClear(a1 + 8);
LABEL_14:
  if ( Handle )
    NtClose(Handle);
  return (unsigned int)SubKeyCount;
}
