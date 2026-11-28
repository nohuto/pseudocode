/*
 * XREFs of ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1801031C4
 * Callers:
 *     SubmitIoRing @ 0x180102E90 (SubmitIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x1801032C8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Submit(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, _DWORD *a5)
{
  int v5; // edx
  int v7; // eax
  __int64 v9; // r8
  int v10; // eax
  int v11; // esi
  int v12; // ecx
  __int64 v13; // rax
  LARGE_INTEGER *p_Timeout; // r9
  NTSTATUS v15; // eax
  NTSTATUS v16; // edi
  int v18; // ebx
  signed int v19; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 92);
  v7 = *(_DWORD *)(a1 + 96);
  if ( v5 == v7 )
  {
    v11 = 0;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 40);
    v10 = v7 - v5;
    v11 = v10;
    v12 = *(_DWORD *)(v9 + 4);
    if ( v10 )
    {
      v12 += v10;
      do
      {
        ++v5;
        --v10;
      }
      while ( v10 );
      *(_DWORD *)(a1 + 92) = v5;
    }
    *(_DWORD *)(v9 + 4) = v12;
  }
  Timeout.QuadPart = 0LL;
  if ( a4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v13 = a4;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v13;
  }
  v15 = NtSubmitIoRing(*(HANDLE *)a1, 0, a3, p_Timeout);
  v16 = v15;
  if ( !v15 )
    goto LABEL_10;
  if ( (unsigned int)(v15 + 1073741585) < 4 )
  {
    v18 = dword_1802DCDC8[v15 + 1073741585];
    if ( v18 < 0 )
    {
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)(unsigned int)v18);
      return (unsigned int)v18;
    }
  }
  v19 = RtlNtStatusToDosError(v15);
  v18 = v19;
  if ( !v19 )
  {
    di::TelemetryAssert::AssertTriggeredNoArgs();
LABEL_21:
    v18 = v16 | 0x10000000;
    goto LABEL_13;
  }
  if ( v19 == 317 )
    goto LABEL_21;
  if ( v19 > 0 )
    v18 = (unsigned __int16)v19 | 0x80070000;
LABEL_13:
  if ( v18 < 0 )
    goto LABEL_14;
LABEL_10:
  if ( a5 )
    *a5 = v11;
  return 0LL;
}
