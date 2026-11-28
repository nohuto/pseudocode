/*
 * XREFs of IppQueueMulticastDiscoveryRecord @ 0x1400480E8
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIsSourceInMulticastDiscoveryReport @ 0x140184438 (IppIsSourceInMulticastDiscoveryReport.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppQueueMulticastDiscoveryRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 *v4; // r14
  int v6; // ebx
  __int64 *v7; // r8
  unsigned int v9; // esi
  size_t v11; // r15
  _DWORD *Pool2; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbp
  __int64 v15; // rdx
  __int64 **v16; // rbx
  char *v17; // r12
  __int64 *v18; // rcx
  char IsSourceInMulticastDiscoveryReport; // al
  __int64 **v21; // r8
  int v22; // ecx
  __int64 *v23; // rbp
  int v24; // eax
  __int64 *v25; // rbx
  __int64 *v26; // rdx
  __int64 **v27; // rax

  v4 = (__int64 *)(a1 + 104);
  v6 = 0;
  v7 = *(__int64 **)(a1 + 104);
  v9 = a2;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  if ( v7 == (__int64 *)(a1 + 104) )
    goto LABEL_12;
  do
  {
    LOBYTE(a2) = a3;
    IsSourceInMulticastDiscoveryReport = IppIsSourceInMulticastDiscoveryReport(v9, a2, v7, a1);
    v7 = *v21;
    v22 = v6 + 1;
    if ( !IsSourceInMulticastDiscoveryReport )
      v22 = v6;
    v6 = v22;
  }
  while ( v7 != v4 );
  if ( !v22 )
  {
LABEL_12:
    if ( v9 - 5 <= 1 )
      return 3221226011LL;
    if ( v9 - 1 <= 1 && !a3 )
      goto LABEL_6;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)(v6 * v11) + 32LL, 1735290953LL);
  v14 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = v9;
    Pool2[3] = v6;
    memmove(Pool2 + 4, **(const void ***)(a1 + 16), v11);
    **(_QWORD **)(a4 + 8) = v14;
    *(_QWORD *)(a4 + 8) = v14;
    v16 = (__int64 **)*v4;
    v17 = (char *)v14 + v11 + 16;
    if ( (__int64 *)*v4 != v4 )
    {
      do
      {
        v23 = *v16;
        LOBYTE(v15) = a3;
        if ( (unsigned __int8)IppIsSourceInMulticastDiscoveryReport(v9, v15, v16, a1) )
        {
          memmove(v17, v16 + 4, v11);
          v17 += v11;
          if ( v9 - 5 <= 1 )
            --*((_DWORD *)v16 + 6);
        }
        if ( v9 - 3 <= 1 )
        {
          v24 = *((_DWORD *)v16 + 6);
          if ( v24 )
            *((_DWORD *)v16 + 6) = v24 - 1;
        }
        v16 = (__int64 **)v23;
      }
      while ( v23 != v4 );
    }
LABEL_6:
    v18 = *(__int64 **)(a1 + 104);
    if ( v18 != v4 )
    {
      do
      {
        v25 = (__int64 *)*v18;
        if ( v9 - 1 <= 1 && !a3 && *((_BYTE *)v18 + 28) == 1 )
        {
          *((_BYTE *)v18 + 28) = 0;
          --*(_DWORD *)(a1 + 132);
        }
        if ( !*((_DWORD *)v18 + 4) && !*((_DWORD *)v18 + 5) && !*((_DWORD *)v18 + 6) && !*((_BYTE *)v18 + 28) )
        {
          v26 = (__int64 *)*v18;
          if ( *(__int64 **)(*v18 + 8) != v18 || (v27 = (__int64 **)v18[1], *v27 != v18) )
            __fastfail(3u);
          *v27 = v26;
          v26[1] = (__int64)v27;
          ExFreePoolWithTag(v18, 0);
        }
        v18 = v25;
      }
      while ( v25 != (__int64 *)(a1 + 104) );
    }
    return 0LL;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v13,
      L"multicast discovery record (IPNG)");
  return 3221225626LL;
}
