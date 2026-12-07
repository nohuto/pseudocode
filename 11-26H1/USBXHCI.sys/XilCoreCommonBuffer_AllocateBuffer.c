/*
 * XREFs of XilCoreCommonBuffer_AllocateBuffer
 * Callers:
 *     XilCoreCommonBuffer_AcquireBuffer
 * Callees:
 *     _guard_dispatch_icall
 *     DmaEnabler_AllocateCommonBufferPage
 *     memset
 *     SecureDmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     WPP_RECORDER_SF_
 */

_QWORD *__fastcall XilCoreCommonBuffer_AllocateBuffer(_QWORD *a1, unsigned int a2)
{
  __int64 *v2; // rax
  __int64 v5; // rcx
  bool v6; // zf
  int v7; // eax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)*a1;
  v12 = 0LL;
  v5 = *v2;
  v6 = *((_BYTE *)v2 + 80) == 0;
  v11 = 0LL;
  if ( v6 )
  {
    v7 = DmaEnabler_AllocateCommonBufferPage(*(__int64 **)(v5 + 96), 104LL, a2, &v12, &v11);
  }
  else
  {
    v7 = SecureDmaEnabler_AllocateCommonBufferPage(*(_QWORD **)(v5 + 104), 104LL, a2, &v12, &v11);
  }
  if ( v7 < 0 )
  {
    return v11;
  }
  v8 = (_QWORD *)v12;
  if ( (*(_DWORD *)(v12 + 8) & 0xFFF) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1[1] + 72LL), 3u, 8u, 0xBu, (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids);
    }
    if ( *(_BYTE *)(*a1 + 80LL) )
    {
      SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(*(_QWORD *)*a1 + 104LL), (__int64)v8);
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, v8[2]);
    }
    return 0LL;
  }
  else
  {
    v9 = v11;
    memset(v11, 0, 0x68uLL);
    v9[2] = *v8;
    v9[3] = v8[1];
    *((_DWORD *)v9 + 10) = a2;
    v9[12] = v8;
  }
  return v9;
}
