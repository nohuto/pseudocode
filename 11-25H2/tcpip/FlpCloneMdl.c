/*
 * XREFs of FlpCloneMdl @ 0x1401A14F4
 * Callers:
 *     FlpCloneNbl @ 0x1401A1698 (FlpCloneNbl.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpCloneMdl(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  __int64 *v4; // rbx
  int v5; // esi
  __int64 v7; // r13
  __int64 v9; // r15
  __int64 v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // ecx
  PMDL v13; // rax
  __int64 v14; // r8
  PMDL v15; // rbp
  char *MappedSystemVa; // rax
  char v17; // al
  unsigned int v18; // ebx
  _QWORD *i; // rdi
  ULONG BufferSize; // [rsp+70h] [rbp+8h] BYREF
  int v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v23 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v5 = 0;
  *a4 = 0;
  v7 = a2;
  while ( 1 )
  {
    if ( !v4 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 92LL) |= 0x200u;
      return 0;
    }
    v9 = *((unsigned int *)v4 + 10);
    v10 = *((unsigned int *)v4 + 6);
    v24 = 0LL;
    v11 = v9 + v10;
    if ( (int)v9 + (int)v10 < (unsigned int)v9 || (v12 = v11 + v7, v11 + (unsigned int)v7 < v11) || v12 + a3 < v12 )
    {
      *a4 = 14;
      v18 = -1073741811;
      goto LABEL_14;
    }
    BufferSize = v12 + a3;
    v13 = NetioAllocateMdl(&BufferSize);
    v15 = v13;
    if ( !v13 )
      break;
    if ( (v13->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)v13->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v13, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(v4[4], v9, &MappedSystemVa[v9 + v7], v10, &v24);
    *(_DWORD *)(a1 + 136) |= 0x10000000u;
    a3 = v23;
    ++v5;
    *((_DWORD *)v4 + 10) = v9 + v7;
    *((_DWORD *)v4 + 4) = v9 + v7;
    v4[4] = (__int64)v15;
    *((_DWORD *)v4 + 6) = v10;
    v4[1] = (__int64)v15;
    v4 = (__int64 *)*v4;
  }
  v17 = byte_1402338A3;
  v18 = -1073741670;
  *a4 = 15;
  if ( v17 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v14,
      L"FLS MDL (FLNG)");
LABEL_14:
  for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
  {
    if ( !v5-- )
      break;
    NetioFreeMdl(i[4]);
  }
  return v18;
}
