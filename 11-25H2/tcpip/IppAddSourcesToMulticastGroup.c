/*
 * XREFs of IppAddSourcesToMulticastGroup @ 0x140048F24
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x140048C44 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1401061EC (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x140109174 (IppMulticastTraceInfo.c)
 *     IppMulticastTraceError @ 0x140125130 (IppMulticastTraceError.c)
 *     IppFindLocalMulticastSource @ 0x1401841C8 (IppFindLocalMulticastSource.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(_QWORD **a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v7; // edi
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  const void *v12; // rsi
  _QWORD **v13; // r15
  __int64 LocalMulticastSource; // rbx
  __int64 Pool2; // rax
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 v18; // [rsp+80h] [rbp+8h]
  unsigned int Size; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v7 = 0;
  v9 = 0;
  v18 = *(_QWORD *)(*a1[1] + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  for ( Size = v10; ; v10 = Size )
  {
    if ( v9 >= a3 )
    {
      if ( a3 )
        IppMulticastTraceInfo(3LL, a1[1], *a1[2]);
      return v7;
    }
    if ( a4 )
    {
      v12 = (const void *)(a4 + v9 * v10);
    }
    else
    {
      v12 = a5 + 2;
      a5 = (__int64 *)*a5;
    }
    v13 = a1 + 13;
    LocalMulticastSource = IppFindLocalMulticastSource(a1 + 13, v12, v10, a4);
    if ( !LocalMulticastSource )
      break;
LABEL_13:
    if ( a2 )
      ++*(_DWORD *)(LocalMulticastSource + 20);
    else
      ++*(_DWORD *)(LocalMulticastSource + 16);
    a4 = v21;
    ++v9;
  }
  Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(v18 + 56), 1735290953LL);
  LocalMulticastSource = Pool2;
  if ( Pool2 )
  {
    memmove((void *)(Pool2 + 32), v12, Size);
    v17 = a1[14];
    if ( (_QWORD **)*v17 != v13 )
      __fastfail(3u);
    *(_QWORD *)LocalMulticastSource = v13;
    *(_QWORD *)(LocalMulticastSource + 8) = v17;
    *v17 = LocalMulticastSource;
    a1[14] = (_QWORD *)LocalMulticastSource;
    goto LABEL_13;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v16,
      L"multicast source entry (IPNG)");
  v7 = -1073741670;
  IppMulticastTraceError(7, v18, (unsigned int)a1[1], *a1[2], v9, -1073741670);
  IppRemoveSourcesFromMulticastGroup((_DWORD)a1, a2, v9, v21, (__int64)a5, 1);
  return v7;
}
