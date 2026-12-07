/*
 * XREFs of IppAddSourcesToMulticastGroup
 * Callers:
 *     IppModifyMulticastGroupUnderLock
 * Callees:
 *     IppFindLocalMulticastSource
 *     IppMulticastTraceError
 *     IppMulticastTraceInfo
 *     IppRemoveSourcesFromMulticastGroup
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppAddSourcesToMulticastGroup(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 *a5)
{
  unsigned int v7; // edi
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  const void *v12; // rsi
  __int64 v13; // r15
  _QWORD *LocalMulticastSource; // rbx
  _QWORD *Pool2; // rax
  __int64 v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // [rsp+80h] [rbp+8h]
  unsigned int Size; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v7 = 0;
  v9 = 0;
  v18 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  for ( Size = v10; ; v10 = Size )
  {
    if ( v9 >= a3 )
    {
      if ( a3 )
      {
        IppMulticastTraceInfo(3, *(_DWORD **)(a1 + 8), **(_QWORD **)(a1 + 16), a3);
      }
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
    v13 = a1 + 104;
    LocalMulticastSource = IppFindLocalMulticastSource((_QWORD *)(a1 + 104), v12, v10);
    if ( !LocalMulticastSource )
    {
      break;
    }
LABEL_13:
    if ( a2 )
    {
      ++*((_DWORD *)LocalMulticastSource + 5);
    }
    else
    {
      ++*((_DWORD *)LocalMulticastSource + 4);
    }
    a4 = v21;
    ++v9;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v18 + 56), 'gnpI');
  LocalMulticastSource = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2 + 4, v12, Size);
    v17 = *(_QWORD **)(a1 + 112);
    if ( *v17 != v13 )
    {
      __fastfail(3u);
    }
    *LocalMulticastSource = v13;
    LocalMulticastSource[1] = v17;
    *v17 = LocalMulticastSource;
    *(_QWORD *)(a1 + 112) = LocalMulticastSource;
    goto LABEL_13;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"multicast source entry (IPNG)");
  }
  v7 = -1073741670;
  IppMulticastTraceError(7, (int *)v18, *(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16), v9, 154);
  IppRemoveSourcesFromMulticastGroup(a1, a2, v9, v21, a5, 1);
  return v7;
}
