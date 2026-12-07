/*
 * XREFs of TcpipPcwPerCpuCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlUnicodeStringPrintf
 *     TcpCountConnectionsByRssProc
 */

__int64 __fastcall TcpipPcwPerCpuCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int *v3; // rbx
  NTSTATUS v6; // edi
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // r14
  int v9; // edx
  ULONG v10; // esi
  unsigned int *v11; // r12
  _PCW_DATA *Data; // rax
  unsigned int *Pool2; // rax
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = (unsigned int *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 128);
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_QWORD *)(v2 + 16) = v2 + 128;
  v6 = 0;
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 72) = 0LL;
  *(_OWORD *)(v2 + 88) = 0LL;
  *(_OWORD *)(v2 + 104) = 0LL;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( a1 == 3 )
    {
      if ( ActiveProcessorCount > 0x10 )
      {
        Pool2 = (unsigned int *)ExAllocatePool2(
                                  POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                  4LL * ActiveProcessorCount,
                                  'wcpT');
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = Pool2;
        v3 = Pool2;
        if ( !Pool2 )
        {
          return (unsigned int)v6;
        }
      }
      memset(v3, 0, 4 * v8);
      TcpCountConnectionsByRssProc((__int64)v3, v9);
    }
    v10 = 0;
    if ( (_DWORD)v8 )
    {
      v11 = v3;
      do
      {
        *(_DWORD *)v2 = 917504;
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 192;
        RtlUnicodeStringPrintf(
          (PUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
          L"CPU%u",
          v10);
        if ( a1 == 3 )
        {
          memset((void *)(v2 + 64), 0, 0x40uLL);
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *v11;
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 64;
          Data = (_PCW_DATA *)(v2 + 24);
          *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 64;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
          Data = (_PCW_DATA *)(v2 + 40);
          *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 64;
        }
        v6 = PcwAddInstance(
               *(PPCW_BUFFER *)(a2 + 24),
               (PCUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
               v10,
               1u,
               Data);
        if ( v6 < 0 )
        {
          break;
        }
        ++v10;
        ++v11;
      }
      while ( v10 < (unsigned int)v8 );
      v3 = *(unsigned int **)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    if ( v3 && v3 != (unsigned int *)(v2 + 128) )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
  return (unsigned int)v6;
}
