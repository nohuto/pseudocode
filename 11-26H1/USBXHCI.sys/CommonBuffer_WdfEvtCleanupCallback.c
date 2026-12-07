/*
 * XREFs of CommonBuffer_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_q
 */

int __fastcall CommonBuffer_WdfEvtCleanupCallback(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  _PCW_INSTANCE *v4; // rcx
  unsigned int i; // ebx
  unsigned __int64 v6; // rax
  char v8[8]; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070180);
  v3 = v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)v2 + 72LL),
      5u,
      8u,
      0xDu,
      (LPGUID)&WPP_6a5376b16cbf3dbdeb6b8133660a6549_Traceguids,
      a1);
  }
  v4 = *(_PCW_INSTANCE **)(v3 + 16);
  if ( v4 )
  {
    PcwCloseInstance(v4);
  }
  for ( i = 0; i < 2; ++i )
  {
    v6 = (unsigned __int64)i << 6;
    if ( *(_DWORD *)(v3 + v6 + 144) != *(_DWORD *)(v3 + v6 + 148)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v10) = *(_DWORD *)(v3 + v6 + 148);
      LODWORD(v9) = *(_DWORD *)(v3 + v6 + 144);
      *(_DWORD *)v8 = i;
      LODWORD(v6) = WPP_RECORDER_SF_ddd(
                      *(PVOID *)(*(_QWORD *)(v3 + 96) + 72LL),
                      3u,
                      8u,
                      0xAu,
                      (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
                      *(_QWORD *)v8,
                      v9,
                      v10);
    }
  }
  return v6;
}
