/*
 * XREFs of IppLbPrevalidateReceive @ 0x14000D430
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IN6_IS_ADDR_MULTICAST @ 0x1400187E0 (IN6_IS_ADDR_MULTICAST.c)
 *     Ipv6UnicastAddressScope @ 0x140019760 (Ipv6UnicastAddressScope.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // ebp
  int v5; // esi
  __int64 v8; // rdi
  __int64 v9; // rbx
  struct _NET_BUFFER *v10; // r14
  int v11; // eax
  PMDL CurrentMdl; // rcx
  char *v13; // rax
  __int64 CurrentMdlOffset; // r8
  char *v15; // r13
  unsigned int v16; // edx
  __int16 v17; // cx
  char v18; // dl
  unsigned int v19; // ecx
  int v20; // ebx
  __int64 v21; // rax
  const IN6_ADDR *v22; // rcx
  unsigned int (*v23)(void); // rax
  SCOPE_LEVEL v24; // eax
  int v25; // r8d
  int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v31; // edx
  ULONG v32; // ecx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int16 v36; // dx
  IN6_ADDR *v37; // [rsp+30h] [rbp-68h]
  _DWORD *v38; // [rsp+38h] [rbp-60h]
  __int64 v39; // [rsp+40h] [rbp-58h]
  IN_ADDR a; // [rsp+A0h] [rbp+8h] BYREF
  int v41; // [rsp+A8h] [rbp+10h]
  __int64 v42; // [rsp+B0h] [rbp+18h]
  _BYTE *v43; // [rsp+B8h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v4 = 0;
  LOBYTE(v5) = 0;
  do
  {
    v8 = *a2;
    v9 = *(_QWORD *)(*a2 + 8LL);
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty(word_140229D58[9 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v11 = *(_DWORD *)(v8 + 32);
    if ( v11 != 6 && v11 != 17 )
      break;
    if ( *(_WORD *)(v8 + 60) != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL) + 416LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    v13 = (char *)((CurrentMdl->MdlFlags & 5) != 0
                 ? CurrentMdl->MappedSystemVa
                 : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u));
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v15 = &v13[CurrentMdlOffset];
    v16 = *(_DWORD *)(v8 + 196) + *(unsigned __int16 *)(v8 + 60);
    v41 = *(_DWORD *)(v8 + 196);
    if ( *(_DWORD *)(v10->Link.Region + 40) - (int)CurrentMdlOffset < v16 )
      break;
    v17 = *(_WORD *)(a1 + 28);
    if ( v17 == 2 )
    {
      v36 = *((_WORD *)v15 + 3);
      if ( (__ROR2__(v36 & 0xFF1F, 8) & 0x1FFF) != 0 || (v36 & 0x20) != 0 )
        break;
    }
    if ( *(_DWORD *)(v8 + 256) != 1 || (_BYTE)v5 && (unsigned __int8)v5 != *(_DWORD *)(v8 + 32) )
      break;
    v5 = *(unsigned __int8 *)(v8 + 32);
    v18 = 0;
    if ( (_BYTE)v5 == 6 )
    {
      v18 = v15[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else if ( v17 == 23 && !*(_WORD *)&v15[*(unsigned __int16 *)(a1 + 40) + 6] )
    {
      break;
    }
    v19 = *(_DWORD *)(v9 + 136) | 0x80000000;
    if ( !v18 )
      v19 = *(_DWORD *)(v9 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v9 + 136) = v19;
    *(_QWORD *)(v9 + 112) = 0LL;
    v20 = 0;
    *(_BYTE *)(v8 + 16) |= 9u;
    v21 = *(_QWORD *)(v8 + 224);
    *(_BYTE *)(v8 + 17) = 0;
    v22 = **(const IN6_ADDR ***)(v21 + 16);
    v38 = *(_DWORD **)(*(_QWORD *)(v8 + 216) + 8LL);
    v37 = (IN6_ADDR *)v22;
    v39 = *(_QWORD *)(*(_QWORD *)v38 + 40LL);
    v23 = *(unsigned int (**)(void))(v39 + 168);
    if ( (char *)v23 != (char *)Ipv4AddressScope )
    {
      if ( (char *)v23 == (char *)Ipv6AddressScope )
      {
        if ( !IN6_IS_ADDR_MULTICAST(v22) )
        {
          v24 = (unsigned int)Ipv6UnicastAddressScope(v37);
          goto LABEL_23;
        }
        v25 = v37->u.Byte[1] & 0xF;
LABEL_24:
        v26 = v25;
        if ( v25 == 14 )
          goto LABEL_25;
        goto LABEL_43;
      }
      v24 = v23();
LABEL_23:
      v25 = v24;
      goto LABEL_24;
    }
    a = *(IN_ADDR *)v22->u.Byte;
    if ( !IN4_IS_ADDR_BROADCAST(&a) )
    {
      if ( IN4_IS_ADDR_MULTICAST(&a) )
        v24 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
      else
        v24 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
      goto LABEL_23;
    }
    v26 = 2;
    v25 = 2;
LABEL_43:
    if ( *(_WORD *)(v39 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK(v37) )
        goto LABEL_25;
    }
    else if ( v37->u.Byte[0] == 127 )
    {
      goto LABEL_25;
    }
    if ( v26 <= 1 )
    {
      v20 = v38[2] & 0xFFFFFFF;
    }
    else if ( v26 >= 14 )
    {
      v20 = **(_DWORD **)v38 & 0xFFFFFFF;
    }
    else
    {
      v20 = v38[v25 + 192] & 0xFFFFFFF;
    }
LABEL_25:
    v27 = *(_QWORD *)(v8 + 224);
    *(_DWORD *)(v8 + 20) = v20;
    v28 = **(_QWORD **)(v27 + 16);
    v29 = *(_QWORD *)(v8 + 216);
    *(_QWORD *)(v8 + 32) = v29;
    *(_QWORD *)(v8 + 24) = v28;
    *(_DWORD *)(v8 + 40) = *(_DWORD *)(v29 + 188);
    *(_DWORD *)(v8 + 44) = v5;
    *(_DWORD *)(v8 + 48) = v41 + *(unsigned __int16 *)(a1 + 40);
    *(_QWORD *)(v8 + 56) = *(_QWORD *)(v27 + 8);
    *(_DWORD *)(v8 + 64) = *(_DWORD *)(*(_QWORD *)(v27 + 8) + 8LL);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
      *(_QWORD *)(v8 + 72) = *(_QWORD *)(v8 + 280);
    v31 = *(_DWORD *)(v8 + 48);
    *(_QWORD *)(v8 + 80) = &v15[*(unsigned __int16 *)(a1 + 40)];
    *(_QWORD *)(v8 + 88) = 0LL;
    if ( v31 )
    {
      v32 = v31 + v10->CurrentMdlOffset;
      if ( v32 >= *(_DWORD *)(v10->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v10, v31, 0, 0LL);
      }
      else
      {
        v10->DataOffset += v31;
        v10->DataLength -= v31;
        v10->CurrentMdlOffset = v32;
      }
    }
    v33 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v33;
      *v33 = 0LL;
      if ( (_QWORD *)a2[1] == v33 )
        a2[1] = a2;
    }
    v34 = v42;
    ++v4;
    **(_QWORD **)(v42 + 8) = v8;
    *(_QWORD *)(v34 + 8) = v8;
  }
  while ( *a2 );
  if ( v4 )
    *v43 = v5;
  return v4;
}
