/*
 * XREFs of PerfInfoLogSysCallExit
 * Callers:
 *     KiSystemCall64
 *     KiTrackSystemCallExit
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall PerfInfoLogSysCallExit(__int64 a1)
{
  PESILO CurrentServerSilo; // rdi
  unsigned int v3; // ebx
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-28h] BYREF
  int *v13; // [rsp+38h] [rbp-20h] BYREF
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+44h] [rbp-14h]

  v13 = &v12;
  v15 = 0;
  v12 = a1;
  v14 = 4;
  CurrentServerSilo = PsGetCurrentServerSilo();
  v3 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( 1 )
  {
    v4 = !_BitScanForward((unsigned int *)&v5, v3);
    if ( v4 )
    {
      break;
    }
    v3 &= v3 - 1;
    v6 = EtwpHostSiloState + 32LL * (unsigned int)v5 + 4556;
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 8) & 0x40) != 0 )
      {
        EtwpLogKernelEvent(
          (char *)&v13,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v5 + 4504),
          1u,
          3892,
          6297602);
      }
    }
  }
  if ( CurrentServerSilo )
  {
    v8 = *((_QWORD *)PsGetServerSiloGlobals((__int64)CurrentServerSilo) + 104);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 4520);
      while ( 1 )
      {
        v4 = !_BitScanForward((unsigned int *)&v10, v9);
        if ( v4 )
        {
          break;
        }
        v9 &= v9 - 1;
        v11 = v8 + 32LL * (unsigned int)v10 + 4556;
        if ( v11 && (*(_DWORD *)(v11 + 8) & 0x40) != 0 )
        {
          EtwpLogKernelEvent((char *)&v13, v8, *(unsigned __int8 *)(v8 + 2 * v10 + 4504), 1u, 3892, 6297602);
        }
      }
    }
  }
  return a1;
}
