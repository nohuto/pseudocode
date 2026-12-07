/*
 * XREFs of ACPIPccInitialize
 * Callers:
 *     ACPILoadProcessRSDT
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiPccInitType0Subspace
 *     AcpiPccInitType1Subspace
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIPccInitialize(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int8 *v2; // rdi
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  char *Pool2; // r15
  unsigned int i; // esi
  char *v9; // r14
  __int64 v10; // rax
  signed __int32 v12[8]; // [rsp+0h] [rbp-68h] BYREF

  v1 = a1 + *(unsigned int *)(a1 + 4);
  v2 = (unsigned __int8 *)(a1 + 48);
  v3 = 0;
  v5 = a1 + 48;
  if ( a1 + 50 <= v1 )
  {
    do
    {
      v6 = *(unsigned __int8 *)(v5 + 1);
      if ( (unsigned __int8)v6 < 2u )
      {
        break;
      }
      v5 += v6;
      if ( v5 > v1 )
      {
        break;
      }
      ++v3;
    }
    while ( v5 + 2 <= v1 );
    if ( v3 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 824LL * v3, 'MpcA');
      if ( Pool2 )
      {
        for ( i = 0; i < v3; ++i )
        {
          v9 = &Pool2[824 * i];
          *((_DWORD *)v9 + 1) = i;
          v10 = *v2;
          if ( (unsigned __int8)v10 < 5u
            && ((unsigned __int8 (__fastcall *)(char *, unsigned __int8 *, _QWORD))AcpiPccSubspaceInit[v10])(
                 &Pool2[824 * i],
                 v2,
                 *(_DWORD *)(a1 + 36) & 1) )
          {
            *((_DWORD *)v9 + 2) = *((_DWORD *)v9 + 2) & 0xFFFFFFE1 | 2;
          }
          v2 += v2[1];
        }
        _InterlockedOr(v12, 0);
        AcpiPccSubspaces = (__int64)Pool2;
        AcpiPccSubspaceCount = v3;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0xBu,
          (LPGUID)&WPP_cc72d47764df3397336cff0a641bfca0_Traceguids);
      }
    }
  }
  return 0LL;
}
