/*
 * XREFs of _PnpCtxOpenContextBaseKey
 * Callers:
 *     PiCMOpenClassKey
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgResolveVariableKeyHandle
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegOpenKey
 */

__int64 __fastcall PnpCtxOpenContextBaseKey(__int64 a1, int a2, __int64 a3, ACCESS_MASK a4, HANDLE *a5)
{
  __int64 v5; // rdi
  int CachedContextBaseKey; // ebx
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_QWORD *)&PiPnpRtlCtx;
  v10 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, a2, &v10);
  if ( CachedContextBaseKey >= 0 )
  {
    v8 = PnpCtxRegOpenKey(v5, v10, &word_140B02D10, 0, a4, a5);
    if ( v8 == -1073741444 )
    {
      return (unsigned int)-1073741595;
    }
    else if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
