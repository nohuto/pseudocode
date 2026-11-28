/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x140078340
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140077528 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSortAddressPairsForShortConnections(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  __int64 v10; // r14
  _WORD *Pool2; // rbp
  __int64 v12; // r8
  _WORD *v14; // rdi
  __int64 v15; // r8
  unsigned int v16; // r8d
  unsigned int *v17; // rdx
  __int64 v18; // r10
  __int64 v19; // rax
  unsigned int v20; // r9d

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  Pool2 = (_WORD *)ExAllocatePool2(64LL, 2LL * a4, 1935765577LL);
  if ( Pool2 )
  {
    v14 = (_WORD *)ExAllocatePool2(64LL, 2LL * a5, 1935765577LL);
    if ( v14 )
    {
      if ( (_DWORD)v6 )
      {
        do
        {
          v16 = -1;
          v17 = a2;
          v18 = v6;
          do
          {
            v19 = v17[1];
            if ( (_DWORD)v19 != 500 )
            {
              v20 = (unsigned __int16)v14[*v17] + (unsigned __int16)Pool2[v19];
              if ( v20 == v9 )
              {
                *(_QWORD *)(a1 + 8 * v10) = *(_QWORD *)v17;
                v10 = (unsigned int)(v10 + 1);
                ++Pool2[v17[1]];
                ++v14[*v17];
                v17[1] = 500;
              }
              else if ( v20 < v16 )
              {
                v16 = (unsigned __int16)v14[*v17] + (unsigned __int16)Pool2[v19];
              }
            }
            v17 += 11;
            --v18;
          }
          while ( v18 );
          v9 = v16;
        }
        while ( (unsigned int)v10 < (unsigned int)v6 );
      }
    }
    else
    {
      v8 = -1073741670;
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v15,
          L"source usage (IPNG)");
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
  }
  else
  {
    v8 = -1073741670;
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v12,
        L"destination usage (IPNG)");
  }
  return v8;
}
