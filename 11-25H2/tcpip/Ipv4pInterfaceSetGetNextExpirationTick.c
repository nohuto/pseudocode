/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick @ 0x140042A50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x140042E60 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppAddressSetGetNextExpirationTick @ 0x140042EE8 (IppAddressSetGetNextExpirationTick.c)
 *     IppDadAnnouncementGetNextExpirationTick @ 0x140042F5C (IppDadAnnouncementGetNextExpirationTick.c)
 *     IppMulticastDiscoveryGetNextExpirationTick @ 0x140042FD0 (IppMulticastDiscoveryGetNextExpirationTick.c)
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x140043098 (IppLinkLocalAddressConfigurationGetNextExpirationTick.c)
 */

__int64 __fastcall Ipv4pInterfaceSetGetNextExpirationTick(volatile signed __int32 *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v3; // r15
  int v4; // eax
  int v5; // ebp
  unsigned int v6; // edi
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // r14
  unsigned int NextExpirationTick; // ecx
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int ExpirationTick; // eax
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  char v21; // bl
  unsigned int *v22; // r12
  __int64 v23; // r13
  unsigned int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  unsigned int v28; // ecx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  char v32; // bl
  volatile signed __int32 **v35; // [rsp+88h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  RtlAcquireReadLockAtDpcLevel(a1);
  v4 = *((_DWORD *)v3 + 10);
  v5 = 1;
  if ( (v4 & 1) != 0 )
  {
    *((_DWORD *)v3 + 10) = v4 & 0xFFFFFFFE;
    if ( v2 != -1 )
      v5 = v2 + 1;
    v6 = v5;
  }
  else
  {
    v8 = v3 + 4;
    v9 = (volatile signed __int32 *)*((_QWORD *)v3 + 2);
    v6 = 0;
    while ( 1 )
    {
      v35 = (volatile signed __int32 **)v9;
      if ( v9 == v8 )
        break;
      v10 = v9 - 44;
      if ( _InterlockedIncrement64((volatile signed __int64 *)v9 - 3) <= 1 )
        __fastfail(0xEu);
      _InterlockedDecrement(v3 + 2);
      NextExpirationTick = IppAddressSetGetNextExpirationTick(v10);
      v12 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( NextExpirationTick && (!v6 || (int)(NextExpirationTick - v6) < 0) )
      {
        v6 = NextExpirationTick;
        *(_DWORD *)(v12 + 23000) = 0;
      }
      if ( v6 == NextExpirationTick )
        *(_DWORD *)(v12 + 23000) |= 4u;
      v13 = IppDadAnnouncementGetNextExpirationTick(v10, v12);
      v14 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( v13 && (!v6 || (int)(v13 - v6) < 0) )
      {
        v6 = v13;
        *(_DWORD *)(v14 + 23000) = 0;
      }
      if ( v6 == v13 )
        *(_DWORD *)(v14 + 23000) |= 0x40000u;
      RtlAcquireReadLockAtDpcLevel(v10 + 74);
      ExpirationTick = IppNeighborSetComputeNextExpirationTick(v10 + 78, v2);
      _InterlockedDecrement(v10 + 76);
      v16 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( ExpirationTick && (!v6 || (int)(ExpirationTick - v6) < 0) )
      {
        v6 = ExpirationTick;
        *(_DWORD *)(v16 + 23000) = 0;
      }
      if ( v6 == ExpirationTick )
        *(_DWORD *)(v16 + 23000) |= 0x10u;
      RtlAcquireReadLockAtDpcLevel(v10 + 94);
      v17 = *((_DWORD *)v10 + 119);
      _InterlockedDecrement(v10 + 96);
      v18 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( v17 && (!v6 || (int)(v17 - v6) < 0) )
      {
        v6 = v17;
        *(_DWORD *)(v18 + 23000) = 0;
      }
      if ( v6 == v17 )
        *(_DWORD *)(v18 + 23000) |= 0x20u;
      v19 = IppLinkLocalAddressConfigurationGetNextExpirationTick(v10, v18);
      v20 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( v19 && (!v6 || (int)(v19 - v6) < 0) )
      {
        v6 = v19;
        *(_DWORD *)(v20 + 23000) = 0;
      }
      if ( v6 == v19 )
        *(_DWORD *)(v20 + 23000) |= 0x40u;
      v21 = 8;
      v22 = (unsigned int *)(v10 + 191);
      v23 = 2LL;
      do
      {
        RtlAcquireReadLockAtDpcLevel(v10 + 94);
        v24 = *v22;
        _InterlockedDecrement(v10 + 96);
        v25 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
        if ( v24 && (!v6 || (int)(v24 - v6) < 0) )
        {
          v6 = v24;
          *(_DWORD *)(v25 + 23000) = 0;
        }
        if ( v6 == v24 )
          *(_DWORD *)(v25 + 23000) |= 1 << v21;
        --v21;
        --v22;
        --v23;
      }
      while ( v23 );
      v3 = a1;
      v26 = IppMulticastDiscoveryGetNextExpirationTick(v10, *((_QWORD *)v10 + 90));
      v27 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( v26 && (!v6 || (int)(v26 - v6) < 0) )
      {
        v6 = v26;
        *(_DWORD *)(v27 + 23000) = 0;
      }
      if ( v6 == v26 )
        *(_DWORD *)(v27 + 23000) |= 0x200u;
      v28 = IppMulticastDiscoveryGetNextExpirationTick(v10, *((_QWORD *)v10 + 91));
      v29 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( v28 && (!v6 || (int)(v28 - v6) < 0) )
      {
        v6 = v28;
        *(_DWORD *)(v29 + 23000) = 0;
      }
      if ( v6 == v28 )
        *(_DWORD *)(v29 + 23000) |= 0x400u;
      v30 = IppMulticastDiscoveryGetNextExpirationTick(v10, *((_QWORD *)v10 + 92));
      v31 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
      if ( v30 && (!v6 || (int)(v30 - v6) < 0) )
      {
        v6 = v30;
        *(_DWORD *)(v31 + 23000) = 0;
      }
      if ( v6 == v30 )
        *(_DWORD *)(v31 + 23000) |= 0x800u;
      RtlAcquireReadLockAtDpcLevel(a1);
      v32 = *((_BYTE *)v10 + 392);
      IppDereferenceInterface((PVOID)v10);
      if ( (v32 & 1) != 0 )
      {
        v6 = a2 + 1;
        if ( a2 == -1 )
          v6 = 1;
        break;
      }
      v8 = a1 + 4;
      v2 = a2;
      v9 = *v35;
    }
  }
  _InterlockedDecrement(v3 + 2);
  return v6;
}
