/*
 * XREFs of ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDqqss
 */

__int64 __fastcall ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r11
  int v4; // r10d
  _QWORD *v5; // rcx
  const char *v6; // rdx
  int v7; // r10d
  char v8; // al
  const char *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rcx
  const char *v13; // rdx
  const char *v14; // r10
  __int64 v15; // rbx
  int v17; // [rsp+20h] [rbp-48h]

  v3 = a1;
  v4 = *(_DWORD *)(a3 + 56);
  if ( (*(_BYTE *)(a1 + 16) & 8) != 0 )
  {
    v5 = *(_QWORD **)(a3 + 40);
    v6 = byte_140073290;
    v7 = v4 | 0x1000000;
    v8 = 0;
    *(_DWORD *)(a3 + 56) = v7;
    v9 = byte_140073290;
    if ( v5 )
    {
      v10 = v5[1];
      v8 = (char)v5;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v6 = (const char *)v5[76];
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v9 = (const char *)v5[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqqss(WPP_GLOBAL_Control->AutoLogContext, (__int64)v6, a3, 0x2Cu, v17, a3, v7, v3, v8, v6, v9);
    }
  }
  else if ( (v4 & 0x10000000) == 0
         && (unsigned int)(_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) - 3) <= 1 )
  {
    *(_DWORD *)(a3 + 56) |= 0x10000000u;
    LOBYTE(v11) = 0;
    v12 = *(_QWORD **)(a3 + 40);
    v13 = byte_140073290;
    v14 = byte_140073290;
    if ( v12 )
    {
      v15 = v12[1];
      v11 = *(_QWORD *)(a3 + 40);
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v13 = (const char *)v12[76];
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v14 = (const char *)v12[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v13,
        a3,
        0x2Du,
        v17,
        a3,
        *(_DWORD *)(a3 + 56),
        v3,
        v11,
        v13,
        v14);
    }
  }
  return 0LL;
}
