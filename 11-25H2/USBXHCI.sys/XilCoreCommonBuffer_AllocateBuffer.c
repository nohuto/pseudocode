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
  _QWORD *v3; // rbx
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // eax
  _QWORD *v9; // rdi
  void *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = (__int64 *)*a1;
  v3 = 0LL;
  v12 = 0LL;
  v6 = *v2;
  v7 = *((_BYTE *)v2 + 80) == 0;
  v11 = 0LL;
  if ( v7 )
  {
    v8 = DmaEnabler_AllocateCommonBufferPage(*(_QWORD **)(v6 + 96), 104LL, a2, &v12, &v11);
  }
  else
  {
    v8 = SecureDmaEnabler_AllocateCommonBufferPage(*(__int64 **)(v6 + 104), 104LL, a2, &v12, &v11);
  }
  if ( v8 < 0 )
  {
    return v11;
  }
  v9 = (_QWORD *)v12;
  if ( (*(_DWORD *)(v12 + 8) & 0xFFF) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1[1] + 72LL), 3u, 8u, 0xBu, (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids);
    }
    if ( *(_BYTE *)(*a1 + 80LL) )
    {
      SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(*(_QWORD *)*a1 + 104LL), v9);
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, v9[2]);
    }
  }
  else
  {
    v3 = v11;
    memset(v11, 0, 0x68uLL);
    v3[2] = *v9;
    v3[3] = v9[1];
    *((_DWORD *)v3 + 10) = a2;
    v3[12] = v9;
  }
  return v3;
}
