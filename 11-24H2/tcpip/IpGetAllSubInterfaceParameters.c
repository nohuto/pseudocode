/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1400DA210
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     IppGetNextInterfaceForThread @ 0x14004D980 (IppGetNextInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14004DFA0 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E32C (IppFindSubInterfaceByLuid.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 NextSubInterfaceOnInterface; // rdi
  __int64 v4; // r15
  int v5; // ecx
  int v6; // ecx
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v8; // rbx
  volatile signed __int64 *v9; // rcx
  _QWORD *NextInterfaceForThread; // rax
  volatile signed __int64 *v11; // rbp
  __int64 v12; // r12
  _QWORD *v13; // rbx
  _QWORD *v14; // rbx
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rsi
  int v18; // ebp
  __int64 v19; // rbx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 SubInterfaceByLuid; // rax
  __int64 v24; // r8
  unsigned int **v25; // rax
  unsigned int *v26; // rcx
  KIRQL v27[8]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v28; // [rsp+38h] [rbp-60h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h]
  __int128 v30; // [rsp+50h] [rbp-48h]
  __int64 v31; // [rsp+60h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 16);
  NextSubInterfaceOnInterface = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v28 = 0LL;
  v29 = 0LL;
  IppGetThreadCompartmentInfo(v4, (__int64)&v28);
  v5 = *(_DWORD *)(a1 + 32);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, (__int64)&v28, 0, v1);
    v8 = InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_7;
    NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(InterfaceForThread, v1 + 1, 0LL);
    v9 = v8;
    while ( 1 )
    {
      IppDereferenceInterface((PVOID)v9);
      if ( NextSubInterfaceOnInterface )
        break;
LABEL_7:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)&v28, v1);
      v11 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      v12 = (__int64)(NextInterfaceForThread + 37);
      v27[0] = 0;
      v13 = NextInterfaceForThread + 44;
      RtlAcquireReadLock((volatile signed __int32 *)NextInterfaceForThread + 74, v27);
      NextSubInterfaceOnInterface = 0LL;
      if ( (_QWORD *)*v13 != v13 )
        NextSubInterfaceOnInterface = *v13 - 72LL;
      if ( NextSubInterfaceOnInterface )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextSubInterfaceOnInterface + 64)) <= 1 )
          __fastfail(0xEu);
      }
      RtlReleaseReadLock(v12, v27[0]);
      v9 = v11;
      *v1 = *((_QWORD *)v11 + 2);
    }
    v14 = v1 + 1;
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, (__int64)v1, v1 + 1);
    NextSubInterfaceOnInterface = SubInterfaceByLuid;
    v14 = v1 + 1;
    if ( SubInterfaceByLuid )
    {
      v25 = *(unsigned int ***)(SubInterfaceByLuid + 8);
      LOBYTE(v24) = 1;
      v30 = 0LL;
      v26 = *v25;
      v31 = 0LL;
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*v26, v26 + 1, v24) )
      {
        IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
        NextSubInterfaceOnInterface = 0LL;
      }
    }
  }
  v15 = *(_DWORD *)(a1 + 32);
  if ( !NextSubInterfaceOnInterface )
    return v15 != 0 ? -2147483622 : -1073741275;
  if ( v15 )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(NextSubInterfaceOnInterface + 8) + 16LL);
    *v14 = *(_QWORD *)(NextSubInterfaceOnInterface + 16);
  }
  v16 = *(_DWORD **)(a1 + 40);
  if ( v16 )
    *v16 = *(_DWORD *)(NextSubInterfaceOnInterface + 92);
  v17 = *(_QWORD *)(a1 + 56);
  if ( v17 )
  {
    v18 = -1;
    memset(*(void **)(a1 + 56), 0, 0x60uLL);
    v19 = -1LL;
    *(_DWORD *)v17 = *(_DWORD *)(NextSubInterfaceOnInterface + 96);
    while ( 1 )
    {
      if ( v19 == -1 )
      {
        v18 = 0;
        v19 = 0LL;
      }
      else
      {
        ++v18;
        ++v19;
        if ( v18 == KeQueryActiveProcessorCountEx(0xFFFFu) )
          break;
      }
      v20 = *(_QWORD **)(NextSubInterfaceOnInterface + 104);
      v21 = v20[v19];
      if ( !v19 || v21 != *v20 )
      {
        *(_QWORD *)(v17 + 8) += *(_QWORD *)(v21 + 56);
        *(_QWORD *)(v17 + 16) += *(_QWORD *)(v21 + 8);
        *(_QWORD *)(v17 + 24) += *(_QWORD *)(v21 + 48);
        *(_QWORD *)(v17 + 32) += *(_QWORD *)v21;
        *(_QWORD *)(v17 + 64) += *(_QWORD *)(v21 + 16);
        *(_QWORD *)(v17 + 72) += *(_QWORD *)(v21 + 24);
        *(_QWORD *)(v17 + 80) += *(_QWORD *)(v21 + 32);
        *(_QWORD *)(v17 + 88) += *(_QWORD *)(v21 + 40);
        *(_DWORD *)(v17 + 40) += *(_DWORD *)(v21 + 64);
        *(_DWORD *)(v17 + 44) += *(_DWORD *)(v21 + 68);
        *(_DWORD *)(v17 + 48) += *(_DWORD *)(v21 + 72);
        *(_DWORD *)(v17 + 52) += *(_DWORD *)(v21 + 76);
        *(_DWORD *)(v17 + 56) += *(_DWORD *)(v21 + 80);
        *(_DWORD *)(v17 + 60) += *(_DWORD *)(v21 + 84);
      }
    }
  }
  *(_DWORD *)(a1 + 80) = 0;
  IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
  return 0LL;
}
