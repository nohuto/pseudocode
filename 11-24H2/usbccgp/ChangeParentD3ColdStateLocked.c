/*
 * XREFs of ChangeParentD3ColdStateLocked @ 0x14002C6D0
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x140022E40 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 * Callees:
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qs @ 0x14000E178 (WPP_RECORDER_SF_qs.c)
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

void __fastcall ChangeParentD3ColdStateLocked(__int64 a1)
{
  char v1; // di
  _QWORD *i; // rsi
  _DWORD *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  const char *v8; // rax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 443) )
  {
    *(_BYTE *)(a1 + 443) = 1;
    for ( i = (_QWORD *)(a1 + 1376); ; AcquireMutex((PVOID)(a1 + 520), "D3ColdStateMutex", *i) )
    {
      v4 = *(_DWORD **)(a1 + 128);
      v5 = 0LL;
      if ( *v4 )
      {
        do
        {
          v6 = *(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL);
          if ( (_DWORD)v5 )
            v1 = v1 && *(_BYTE *)(v6 + 125);
          else
            v1 = *(_BYTE *)(v6 + 125);
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < *v4 );
        i = (_QWORD *)(a1 + 1376);
      }
      if ( v1 == *(_BYTE *)(a1 + 442) )
        break;
      *(_BYTE *)(a1 + 442) = v1;
      KeReleaseMutex((PRKMUTEX)(a1 + 520), 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = "Enabling";
        if ( !v1 )
          v8 = "Disabling";
        i = (_QWORD *)(a1 + 1376);
        WPP_RECORDER_SF_qs(
          *(_QWORD *)(a1 + 1376),
          4u,
          1u,
          0x4Fu,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          a1,
          v8);
      }
      LOBYTE(v7) = v1;
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 480))(*(_QWORD *)(a1 + 456), v7);
    }
    *(_BYTE *)(a1 + 443) = 0;
  }
}
