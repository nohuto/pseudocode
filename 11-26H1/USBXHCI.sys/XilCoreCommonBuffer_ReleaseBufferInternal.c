/*
 * XREFs of XilCoreCommonBuffer_ReleaseBufferInternal
 * Callers:
 *     CommonBuffer_ReleaseBuffer
 *     XilCoreCommonBuffer_ReleaseBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_FreeCommonBufferPage
 */

__int64 __fastcall XilCoreCommonBuffer_ReleaseBufferInternal(_BYTE **a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  __int64 result; // rax
  char *v7; // r8
  __int64 v8; // r9

  v2 = *(_DWORD *)(a2 + 40);
  v3 = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  if ( v2 <= 0x1000 )
  {
    do
    {
      result = (unsigned __int64)v3 << 6;
      if ( v2 == *(_DWORD *)((char *)a1 + result + 32) )
      {
        break;
      }
      ++v3;
    }
    while ( v3 < 2 );
    v7 = (char *)a1 + result + 64;
    v8 = *(_QWORD *)v7;
    if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v8;
    *(_QWORD *)(a2 + 8) = v7;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)v7 = a2;
    ++*(_DWORD *)((char *)a1 + result + 60);
  }
  else
  {
    v4 = *a1;
    v5 = *(_QWORD *)(a2 + 96);
    if ( v4[80] )
    {
      return SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(*(_QWORD *)v4 + 104LL), v5);
    }
    else
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(
               WdfDriverGlobals,
               *(_QWORD *)(v5 + 16));
    }
  }
  return result;
}
