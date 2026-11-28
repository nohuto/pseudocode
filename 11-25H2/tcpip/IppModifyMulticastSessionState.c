/*
 * XREFs of IppModifyMulticastSessionState @ 0x140049570
 * Callers:
 *     IppSetMulticastSessionState @ 0x140049A78 (IppSetMulticastSessionState.c)
 *     IppProcessAddSource @ 0x14017BCE0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14017BE24 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14017BF14 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x14017C140 (IppProcessUnblockSource.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppModifyMulticastGroup @ 0x140048B74 (IppModifyMulticastGroup.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049BF0 (IppDereferenceLocalMulticastAddress.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1400E99E0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppFindSessionMulticastSource @ 0x1400F3890 (IppFindSessionMulticastSource.c)
 *     IppDestroyMulticastSessionState @ 0x140110354 (IppDestroyMulticastSessionState.c)
 *     IppCommitRemoveSourcesFromMulticastSessionState @ 0x140114534 (IppCommitRemoveSourcesFromMulticastSessionState.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppModifyMulticastSessionState(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  unsigned int v9; // esi
  unsigned int v10; // edx
  _QWORD **v11; // r14
  _QWORD *v12; // rdi
  const void *v13; // r12
  _QWORD **v14; // rcx
  int v16; // edi
  unsigned int i; // r12d
  unsigned int v18; // r15d
  __int64 *v19; // rcx
  __int64 **v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD **v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 Pool2; // rax
  __int64 v33; // r8
  _QWORD *v34; // rcx
  unsigned int j; // esi
  unsigned int v36; // ecx
  _QWORD *v37; // r13
  const void *v38; // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // [rsp+40h] [rbp-20h]
  _QWORD *v42; // [rsp+48h] [rbp-18h]
  _QWORD *v43; // [rsp+50h] [rbp-10h] BYREF
  _QWORD **v44; // [rsp+58h] [rbp-8h]
  unsigned int Size; // [rsp+A0h] [rbp+40h]
  _QWORD **Src; // [rsp+A8h] [rbp+48h]
  void *Srca; // [rsp+A8h] [rbp+48h]
  __int64 v48; // [rsp+B8h] [rbp+58h]

  v48 = a4;
  v9 = 0;
  Src = &v43;
  v41 = *(_QWORD *)(**(_QWORD **)(a2[7] + 8) + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL);
  v43 = &v43;
  Size = v10;
  v44 = &v43;
  while ( 1 )
  {
    v11 = (_QWORD **)(a2 + 4);
    if ( v9 >= a3 )
      break;
    v12 = *v11;
    v13 = (const void *)(a4 + v10 * v9);
    while ( 1 )
    {
      if ( v12 == v11 )
        goto LABEL_5;
      if ( !memcmp(v12 + 2, v13, v10) )
        break;
      v12 = (_QWORD *)*v12;
      v10 = Size;
    }
    if ( !v12 )
    {
LABEL_5:
      v14 = Src;
      while ( v43 != &v43 )
      {
        if ( *v14 != &v43 )
          goto LABEL_23;
        v30 = v14[1];
        if ( (_QWORD **)*v30 != v14 )
          goto LABEL_23;
        v44 = (_QWORD **)v14[1];
        *v30 = &v43;
        v31 = (_QWORD *)a2[5];
        if ( (_QWORD **)*v31 != v11 )
          goto LABEL_23;
        *v14 = v11;
        v14[1] = v31;
        *v31 = v14;
        a2[5] = (__int64)v14;
        ++*((_DWORD *)a2 + 12);
        v14 = v44;
      }
      return 3221225793LL;
    }
    v21 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      goto LABEL_23;
    v22 = (_QWORD *)v12[1];
    if ( (_QWORD *)*v22 != v12 )
      goto LABEL_23;
    *v22 = v21;
    v21[1] = v22;
    v29 = v44;
    --*((_DWORD *)a2 + 12);
    if ( *v29 != &v43 )
      goto LABEL_23;
    a4 = v48;
    v10 = Size;
    ++v9;
    *v12 = &v43;
    v12[1] = v29;
    *v29 = v12;
    v44 = (_QWORD **)v12;
    Src = (_QWORD **)v12;
  }
  v16 = *((_DWORD *)a2 + 6);
  if ( v16 != a5 )
    *((_DWORD *)a2 + 6) = a5;
  for ( i = 0; ; ++i )
  {
    if ( i >= a6 )
    {
      v18 = IppModifyMulticastGroup(a2[7], v16, a3, v48, a5, a6, a7, 0LL);
      if ( (v18 & 0x80000000) != 0 )
      {
        *((_DWORD *)a2 + 6) = v16;
        IppRemoveSourcesFromMulticastSessionState(a2, a6, a7, Size, 0LL);
        while ( v43 != &v43 )
        {
          v23 = v44;
          if ( *v44 != &v43 )
            goto LABEL_23;
          v24 = v44[1];
          if ( (_QWORD **)*v24 != v44 )
            goto LABEL_23;
          v44 = (_QWORD **)v44[1];
          *v24 = &v43;
          v25 = (_QWORD *)a2[5];
          if ( (_QWORD **)*v25 != v11 )
            goto LABEL_23;
          *v23 = v11;
          v23[1] = v25;
          *v25 = v23;
          a2[5] = (__int64)v23;
          ++*((_DWORD *)a2 + 12);
        }
        return v18;
      }
      if ( !*((_DWORD *)a2 + 6) && !*((_DWORD *)a2 + 12) )
      {
        IppDereferenceLocalMulticastAddress((PVOID)a2[7]);
        v19 = (__int64 *)*a2;
        if ( *(__int64 **)(*a2 + 8) != a2 || (v20 = (__int64 **)a2[1], *v20 != a2) )
LABEL_23:
          __fastfail(3u);
        *v20 = v19;
        v19[1] = (__int64)v20;
        IppDestroyMulticastSessionState(a2);
      }
      IppCommitRemoveSourcesFromMulticastSessionState(&v43);
      return v18;
    }
    Srca = (void *)(a7 + v10 * i);
    if ( IppFindSessionMulticastSource(a2 + 4, Srca, v10) )
    {
      v18 = -1073741302;
      goto LABEL_52;
    }
    if ( *((_DWORD *)a2 + 12) >= 0x1FFFFFDu )
      goto LABEL_50;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v41 + 54), 1936937033LL);
    v42 = (_QWORD *)Pool2;
    if ( !Pool2 )
      break;
    memmove((void *)(Pool2 + 16), Srca, Size);
    v34 = (_QWORD *)a2[5];
    if ( (_QWORD **)*v34 != v11 )
      goto LABEL_23;
    v10 = Size;
    *v42 = v11;
    v42[1] = v34;
    *v34 = v42;
    a2[5] = (__int64)v42;
    ++*((_DWORD *)a2 + 12);
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v33,
      L"multicast session source (IPNG)");
LABEL_50:
  v18 = -1073741670;
LABEL_52:
  for ( j = 0; j < i; ++j )
  {
    v36 = Size;
    v37 = *v11;
    v38 = (const void *)(a7 + Size * j);
    while ( 1 )
    {
      if ( v37 == v11 )
        goto LABEL_62;
      if ( !memcmp(v37 + 2, v38, v36) )
        break;
      v37 = (_QWORD *)*v37;
      v38 = (const void *)(a7 + Size * j);
      v36 = Size;
    }
    if ( !v37 )
      break;
    v39 = (_QWORD *)*v37;
    if ( *(_QWORD **)(*v37 + 8LL) != v37 )
      goto LABEL_23;
    v40 = (_QWORD *)v37[1];
    if ( (_QWORD *)*v40 != v37 )
      goto LABEL_23;
    *v40 = v39;
    v39[1] = v40;
    --*((_DWORD *)a2 + 12);
    ExFreePoolWithTag(v37, 0);
  }
LABEL_62:
  *((_DWORD *)a2 + 6) = v16;
  while ( v43 != &v43 )
  {
    v26 = v44;
    if ( *v44 != &v43 )
      goto LABEL_23;
    v27 = v44[1];
    if ( (_QWORD **)*v27 != v44 )
      goto LABEL_23;
    v44 = (_QWORD **)v44[1];
    *v27 = &v43;
    v28 = (_QWORD *)a2[5];
    if ( (_QWORD **)*v28 != v11 )
      goto LABEL_23;
    *v26 = v11;
    v26[1] = v28;
    *v28 = v26;
    a2[5] = (__int64)v26;
    ++*((_DWORD *)a2 + 12);
  }
  return v18;
}
