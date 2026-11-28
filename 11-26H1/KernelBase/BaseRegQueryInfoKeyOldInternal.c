/*
 * XREFs of BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0
 * Callers:
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x18011B690 (RegQueryInfoKeyA.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     ClassKeyCountSubKeys @ 0x18006173C (ClassKeyCountSubKeys.c)
 *     ValStateInitialize @ 0x18006A300 (ValStateInitialize.c)
 *     ValStateRelease @ 0x18006A470 (ValStateRelease.c)
 *     QueryKeyInfo @ 0x18006F0F0 (QueryKeyInfo.c)
 *     CombineKeyInfo @ 0x18006F1C8 (CombineKeyInfo.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegQueryInfoKeyOldInternal(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        ULONG *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        PULONG LengthNeeded,
        _QWORD *a10)
{
  ULONG *p_Length; // rbx
  PULONG v12; // r13
  ULONG v15; // esi
  __int64 v17; // rcx
  __int64 v18; // r12
  _WORD *v19; // rcx
  KEY_INFORMATION_CLASS v20; // r14d
  ULONG *Heap; // rbx
  NTSTATUS UserAndMachineClass; // edx
  __int16 *v23; // r12
  ULONG v24; // edi
  void *v26; // rcx
  unsigned int v27; // eax
  HANDLE v28; // r10
  int KeyInfo; // esi
  __int64 v30; // r9
  int v31; // eax
  void **v32; // r10
  ULONG v33; // r12d
  __int16 v34; // [rsp+28h] [rbp-D8h]
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Length; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 *v37; // [rsp+68h] [rbp-98h]
  HANDLE v38; // [rsp+70h] [rbp-90h] BYREF
  ULONG v39; // [rsp+78h] [rbp-88h] BYREF
  HANDLE KeyHandlea; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h]
  _QWORD *v42; // [rsp+90h] [rbp-70h]
  _DWORD *v43; // [rsp+98h] [rbp-68h]
  _DWORD *v44; // [rsp+A0h] [rbp-60h]
  _DWORD *v45; // [rsp+A8h] [rbp-58h]
  _DWORD *v46; // [rsp+B0h] [rbp-50h]
  _DWORD *v47; // [rsp+B8h] [rbp-48h]
  HANDLE Handle; // [rsp+C0h] [rbp-40h]
  ULONG *v49; // [rsp+C8h] [rbp-38h]
  _OWORD SecurityDescriptor[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-10h]
  _BYTE KeyInformation[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v53; // [rsp+110h] [rbp+10h]
  _BYTE v54[176]; // [rsp+1B0h] [rbp+B0h] BYREF

  p_Length = a5;
  v12 = LengthNeeded;
  v45 = a6;
  v44 = a7;
  v15 = 176;
  v43 = a8;
  v42 = a10;
  v46 = a3;
  v51 = 0LL;
  v39 = 0;
  v47 = a4;
  v49 = a5;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset_0(KeyInformation, 0, 0xB0uLL);
  memset_0(v54, 0, sizeof(v54));
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v18 = *(_QWORD *)(a2 + 8);
    if ( v18 || a5 )
    {
      v19 = (_WORD *)(a2 + 2);
      v27 = *(unsigned __int16 *)(a2 + 2) + 44;
      v37 = (__int16 *)(a2 + 2);
      v20 = KeyFullInformation;
      if ( v27 < 0xB0 )
      {
        v37 = (__int16 *)(a2 + 2);
        v15 = v27;
      }
    }
    else
    {
      v15 = 40;
      v37 = (__int16 *)(a2 + 2);
      v19 = (_WORD *)(a2 + 2);
      v20 = KeyCachedInformation;
    }
    Length = 0;
    P = v54;
    Heap = (ULONG *)KeyInformation;
    LOWORD(v35) = *v19;
    UserAndMachineClass = NtQueryKey(KeyHandle, v20, KeyInformation, v15, &Length);
    if ( UserAndMachineClass == -2147483643 && (!v18 || (unsigned __int16)v35 >= (unsigned __int64)v53 + 2) )
    {
      v33 = Length;
      Heap = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !Heap )
      {
        UserAndMachineClass = -1073741801;
        goto LABEL_34;
      }
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v33, &Length);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) >= 0 && UserAndMachineClass != -2147483643 )
      goto LABEL_34;
    if ( v20 == KeyFullInformation )
      *(_WORD *)a2 = *((_WORD *)Heap + 8) + 2;
    if ( UserAndMachineClass < 0 )
      goto LABEL_31;
    if ( ((unsigned __int8)KeyHandle & 2) == 0 )
    {
LABEL_13:
      v23 = v37;
      goto LABEL_14;
    }
    KeyHandlea = 0LL;
    v38 = 0LL;
    UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &KeyHandlea, &v38);
    if ( UserAndMachineClass < 0 )
      goto LABEL_31;
    if ( !v38 )
      goto LABEL_13;
    v23 = v37;
    if ( KeyHandlea )
    {
      v35 = 0;
      v28 = v38;
      if ( v38 == KeyHandle )
        v28 = KeyHandlea;
      v34 = *v37;
      Handle = v28;
      KeyInfo = QueryKeyInfo(v28, 0, v34);
      if ( KeyInfo >= 0 )
        KeyInfo = ClassKeyCountSubKeys(KeyHandle, v38, KeyHandlea, v30, &v35);
      NtClose(Handle);
      if ( KeyInfo >= 0 )
      {
        v38 = 0LL;
        UserAndMachineClass = ValStateInitialize(&v38, KeyHandle);
        if ( UserAndMachineClass >= 0 )
        {
          if ( v38 )
            v31 = *((_DWORD *)v38 + 7);
          else
            v31 = 0;
          CombineKeyInfo((_DWORD)Heap, (_DWORD)P, v20, v35, v31);
          ValStateRelease(v32);
          goto LABEL_14;
        }
        goto LABEL_31;
      }
      UserAndMachineClass = 0;
      if ( KeyInfo != -1073741772 )
        UserAndMachineClass = KeyInfo;
      if ( UserAndMachineClass != -2147483643 && UserAndMachineClass < 0 )
      {
LABEL_31:
        if ( UserAndMachineClass == -2147483643 )
        {
          v24 = 234;
          goto LABEL_17;
        }
LABEL_34:
        v24 = RtlNtStatusToDosError(UserAndMachineClass);
        goto LABEL_17;
      }
    }
LABEL_14:
    if ( LengthNeeded )
    {
      if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
      {
        if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v39) == -1073741789 )
          *LengthNeeded = v39;
      }
      else
      {
        *LengthNeeded = 0;
      }
    }
    if ( v20 == KeyCachedInformation )
    {
      v24 = 0;
      *v46 = Heap[3];
      *v47 = Heap[4];
      *v45 = Heap[5];
      *v44 = Heap[6];
      *v43 = Heap[7];
      *v42 = *(_QWORD *)Heap;
    }
    else
    {
      *v46 = Heap[5];
      if ( v49 )
        *v49 = Heap[7];
      *v47 = Heap[6];
      *v45 = Heap[8];
      *v44 = Heap[9];
      *v43 = Heap[10];
      *v42 = *(_QWORD *)Heap;
      v26 = *(void **)(a2 + 8);
      if ( v26 )
      {
        if ( *(_WORD *)a2 > (unsigned __int16)*v23 )
        {
          *(_WORD *)a2 = *v23;
          v24 = RtlNtStatusToDosError(-1073741789);
          goto LABEL_17;
        }
        if ( Heap[4] )
          memmove_0(v26, Heap + 11, Heap[4]);
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * ((unsigned __int64)Heap[4] >> 1)) = 0;
      }
      v24 = 0;
    }
LABEL_17:
    if ( Heap != (ULONG *)KeyInformation )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( P != v54 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v24;
  }
  Length = 0;
  v35 = 0;
  if ( !a5 )
    p_Length = &Length;
  if ( !LengthNeeded )
    v12 = (PULONG)&v35;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, p_Length, v45, v44, v43, v12, v42);
  else
    return 87LL;
}
