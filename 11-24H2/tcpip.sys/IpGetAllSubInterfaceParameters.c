/*
 * XREFs of IpGetAllSubInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindInterfaceForThread
 *     IppFindSubInterfaceByLuid
 *     IppGetNextInterfaceForThread
 *     IppGetNextSubInterfaceOnInterface
 *     IppGetThreadCompartmentInfo
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // rsi
  volatile signed __int64 *NextSubInterfaceOnInterface; // rdi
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
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int **v26; // rax
  unsigned int *v27; // rcx
  KIRQL v28[8]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+48h] [rbp-50h]
  __int128 v31; // [rsp+50h] [rbp-48h]
  __int64 v32; // [rsp+60h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 16);
  NextSubInterfaceOnInterface = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v29 = 0LL;
  v30 = 0LL;
  IppGetThreadCompartmentInfo(v4, (__int64)&v29);
  v5 = *(_DWORD *)(a1 + 32);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v29, 0, v1);
    v8 = InterfaceForThread;
    if ( !InterfaceForThread )
    {
      goto LABEL_7;
    }
    NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface((__int64)InterfaceForThread, v1 + 1, 0LL);
    v9 = v8;
    while ( 1 )
    {
      IppDereferenceInterface((PVOID)v9);
      if ( NextSubInterfaceOnInterface )
      {
        break;
      }
LABEL_7:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)&v29, v1);
      v11 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
      {
        break;
      }
      v12 = (__int64)(NextInterfaceForThread + 37);
      v28[0] = 0;
      v13 = NextInterfaceForThread + 44;
      RtlAcquireReadLock((volatile signed __int32 *)NextInterfaceForThread + 74, v28);
      NextSubInterfaceOnInterface = 0LL;
      if ( (_QWORD *)*v13 != v13 )
      {
        NextSubInterfaceOnInterface = (volatile signed __int64 *)(*v13 - 72LL);
      }
      if ( NextSubInterfaceOnInterface )
      {
        if ( _InterlockedIncrement64(NextSubInterfaceOnInterface + 8) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      RtlReleaseReadLock(v12, v28[0]);
      v9 = v11;
      *v1 = *((_QWORD *)v11 + 2);
    }
    v14 = v1 + 1;
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    NextSubInterfaceOnInterface = (volatile signed __int64 *)SubInterfaceByLuid;
    v14 = v1 + 1;
    if ( SubInterfaceByLuid )
    {
      v26 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
      LOBYTE(v25) = 1;
      LOBYTE(v24) = 1;
      v31 = 0LL;
      v27 = *v26;
      v32 = 0LL;
      if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*v27, (__int64)(v27 + 1), v24, v25, (__int64)&v29) )
      {
        IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
        NextSubInterfaceOnInterface = 0LL;
      }
    }
  }
  v15 = *(_DWORD *)(a1 + 32);
  if ( !NextSubInterfaceOnInterface )
  {
    return v15 != 0 ? -2147483622 : -1073741275;
  }
  if ( v15 )
  {
    *v1 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 1) + 16LL);
    *v14 = *((_QWORD *)NextSubInterfaceOnInterface + 2);
  }
  v16 = *(_DWORD **)(a1 + 40);
  if ( v16 )
  {
    *v16 = *((_DWORD *)NextSubInterfaceOnInterface + 23);
  }
  v17 = *(_QWORD *)(a1 + 56);
  if ( v17 )
  {
    v18 = -1;
    memset(*(void **)(a1 + 56), 0, 0x60uLL);
    v19 = -1LL;
    *(_DWORD *)v17 = *((_DWORD *)NextSubInterfaceOnInterface + 24);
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
        {
          break;
        }
      }
      v20 = (_QWORD *)*((_QWORD *)NextSubInterfaceOnInterface + 13);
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
