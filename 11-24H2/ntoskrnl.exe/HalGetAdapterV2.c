/*
 * XREFs of HalGetAdapterV2
 * Callers:
 *     HalpGetAdapter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAddAdapterToList
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaFindAdapterByDeviceObject
 *     HalpDmaGetAdapterVersion
 *     HalpDmaIsAutomaticDomain
 *     HalpGetCacheCoherency
 *     IoAllocateMdl
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

__int64 __fastcall HalGetAdapterV2(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  bool v4; // cc
  char v5; // r15
  char v6; // al
  unsigned int v7; // r13d
  int v8; // ebx
  char v9; // bp
  char v10; // r14
  char v11; // al
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  __int64 v17; // r12
  __int64 v18; // rbx
  __int64 *AdapterByDeviceObject; // rax
  __int64 **v20; // rbp
  int AdapterVersion; // ebx
  bool IsAutomaticDomain; // r15
  _DWORD *v23; // rax
  __int64 v24; // rax
  char v25; // cl
  char v27; // [rsp+40h] [rbp-58h]
  PMDL Mdl; // [rsp+48h] [rbp-50h]
  char v29; // [rsp+A0h] [rbp+8h]
  __int64 v30; // [rsp+A8h] [rbp+10h]
  unsigned int v32; // [rsp+B8h] [rbp+20h] BYREF

  v30 = (__int64)a2;
  v4 = *(_DWORD *)a1 <= 2u;
  LOBYTE(v32) = 0;
  Mdl = 0LL;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 4) || *(_DWORD *)(a1 + 20) == 1 && *(_DWORD *)(a1 + 16) <= 7u )
  {
    v5 = 1;
    v29 = 1;
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(a1) )
    {
      return 0LL;
    }
    a2 = (_QWORD *)v30;
  }
  else
  {
    v5 = 0;
    v29 = 0;
  }
  v6 = *(_BYTE *)(a1 + 4);
  v7 = *(_DWORD *)(a1 + 32) & 0x7FFFFFFF;
  if ( v6 && *(_BYTE *)(a1 + 5) )
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  if ( *(_BYTE *)(a1 + 11) )
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v8 = 1;
LABEL_16:
    v9 = 1;
    goto LABEL_17;
  }
  v8 = 0;
  v9 = 0;
  if ( v6 )
  {
    goto LABEL_16;
  }
LABEL_17:
  v27 = v9;
  if ( !v5 && a2 )
  {
    HalpGetCacheCoherency(0LL, a2, &v32);
    v10 = v32;
    if ( (_BYTE)v32 )
    {
      goto LABEL_22;
    }
    return 0LL;
  }
  v10 = 1;
LABEL_22:
  v11 = *(_BYTE *)(a1 + 5);
  if ( v11 && v10 && ((unsigned __int64)HalpMaximumPhysicalMemoryAddress < 0x100000000LL || *(_BYTE *)(a1 + 11)) )
  {
    v12 = 0;
    v32 = 0;
    v13 = 0;
  }
  else
  {
    if ( v8 )
    {
      v14 = 64;
      if ( v11 )
      {
        v14 = v10 != 0 ? 512 : 64;
      }
    }
    else
    {
      v14 = 16;
    }
    v12 = (v7 >> 12) + ((v7 & 0xFFF) != 0) + 1;
    v32 = v12;
    v13 = v12;
    if ( v12 > v14 )
    {
      v12 = v14;
      v32 = v14;
      v13 = v14;
    }
    v15 = dword_140FC3F28;
    if ( !v8 )
    {
      v15 = dword_140FC3E28;
    }
    if ( !v9 )
    {
      v16 = v15 >> 13;
      if ( v13 > v16 )
      {
        v12 = v16;
        v32 = v16;
        v13 = v16;
      }
    }
  }
  if ( !v10 )
  {
    Mdl = IoAllocateMdl(0LL, v13 << 12, 0, 0, 0LL);
    if ( !Mdl )
    {
      return 0LL;
    }
  }
  v17 = *(unsigned int *)(a1 + 16);
  if ( v5 )
  {
    v18 = *(_QWORD *)(HalpDmaAdapters + 8 * v17);
    if ( v18 )
    {
      if ( v12 > *(_DWORD *)(v18 + 232) )
      {
        *(_DWORD *)(v18 + 232) = v12;
      }
      ObReferenceObjectByPointer((PVOID)v18, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_64;
    }
  }
  KeWaitForSingleObject(&HalpNewAdapter, WrExecutive, 0, 0, 0LL);
  if ( v5 )
  {
    v18 = *(_QWORD *)(HalpDmaAdapters + 8 * v17);
    if ( v18 )
    {
      if ( v12 > *(_DWORD *)(v18 + 232) )
      {
        *(_DWORD *)(v18 + 232) = v12;
      }
      ObReferenceObjectByPointer((PVOID)v18, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_63;
    }
  }
  if ( v30 )
  {
    AdapterByDeviceObject = HalpDmaFindAdapterByDeviceObject(v30);
    v20 = (__int64 **)AdapterByDeviceObject;
    if ( AdapterByDeviceObject )
    {
      AdapterVersion = HalpDmaGetAdapterVersion((__int64)AdapterByDeviceObject);
      IsAutomaticDomain = HalpDmaIsAutomaticDomain(v20[64]);
      ObfDereferenceObject(v20);
      if ( AdapterVersion != 2 && !IsAutomaticDomain )
      {
        goto LABEL_70;
      }
      v5 = v29;
    }
  }
  v23 = HalpDmaAllocateChildAdapterV2(
          v12,
          *(_BYTE *)(a1 + 8),
          *(_BYTE *)(a1 + 11),
          *(_BYTE *)(a1 + 5),
          *(_BYTE *)(a1 + 4),
          v27,
          v10,
          &v32);
  v18 = (__int64)v23;
  if ( !v23 )
  {
LABEL_70:
    KeSetEvent(&HalpNewAdapter, 0, 0);
    return 0LL;
  }
  *((_BYTE *)v23 + 524) = 1;
  if ( v5 )
  {
    *(_QWORD *)(HalpDmaAdapters + 8 * v17) = v23;
    v24 = guard_dispatch_icall_no_overrides(a1);
    if ( v24 )
    {
      *(_QWORD *)(v18 + 432) = v24;
      ObReferenceObjectByPointer((PVOID)v18, 0x20000u, HalpDmaAdapterObjectType, 0);
      goto LABEL_59;
    }
    goto LABEL_70;
  }
LABEL_59:
  if ( v32 )
  {
    *(_DWORD *)(v18 + 232) = v32;
    v25 = 1;
  }
  else
  {
    *(_DWORD *)(v18 + 232) = (v7 >> 12) + ((v7 & 0xFFF) != 0) + 1;
    v25 = 0;
  }
  *(_BYTE *)(v18 + 440) = v25;
  *(_QWORD *)(v18 + 312) = 0LL;
LABEL_63:
  KeSetEvent(&HalpNewAdapter, 0, 0);
LABEL_64:
  *(_BYTE *)(v18 + 444) = 0;
  if ( *(_DWORD *)a1 )
  {
    *(_BYTE *)(v18 + 444) = *(_BYTE *)(a1 + 9);
  }
  *a3 = *(_DWORD *)(v18 + 232);
  *(_QWORD *)(v18 + 304) = Mdl;
  if ( v5 )
  {
    *(_DWORD *)(v18 + 380) = v17;
  }
  else
  {
    *(_QWORD *)(v18 + 528) = v30;
    HalpAddAdapterToList(v18);
  }
  return v18;
}
