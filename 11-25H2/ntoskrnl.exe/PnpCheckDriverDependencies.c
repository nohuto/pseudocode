/*
 * XREFs of PnpCheckDriverDependencies
 * Callers:
 *     PipProcessPendingObjects
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     _wcsicmp
 *     ZwClose
 */

__int64 __fastcall PnpCheckDriverDependencies(wchar_t *Str1, _BYTE *a2, __int64 a3)
{
  char v5; // si
  int CachedContextBaseKey; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  int v15; // [rsp+30h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-18h] BYREF
  HANDLE v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+48h] [rbp-8h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+50h] BYREF
  int v21; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a3;
  *a2 = 0;
  v18 = 0LL;
  v5 = 0;
  v17 = 0LL;
  Handle = 0LL;
  v15 = 0;
  v19 = 0;
  v21 = 0;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v18);
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_32;
  }
  while ( *Str1 )
  {
    if ( wcsicmp(Str1, L"*") && !v5 )
    {
      if ( !v17 )
      {
        v7 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v18, L"Control\\FirmwareResources", 0, 0x20019u, &v17);
        CachedContextBaseKey = v7;
        if ( v7 == -1073741772 || v7 == -1073741444 )
        {
          v5 = 1;
LABEL_24:
          CachedContextBaseKey = 0;
          goto LABEL_25;
        }
        if ( v7 < 0 )
        {
          goto LABEL_32;
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      v8 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (__int64)v17, Str1, 0, 1u, &Handle);
      CachedContextBaseKey = v8;
      if ( v8 == -1073741772 || v8 == -1073741444 )
      {
        goto LABEL_24;
      }
      if ( v8 < 0 )
      {
        goto LABEL_32;
      }
      LODWORD(v20) = 4;
      v10 = PnpCtxRegQueryValue(v9, Handle, L"Phase", &v21, &v19, (unsigned int *)&v20);
      CachedContextBaseKey = v10;
      if ( v10 == -1073741772 )
      {
        goto LABEL_28;
      }
      if ( v10 == -1073741444 )
      {
        goto LABEL_24;
      }
      if ( v10 < 0 )
      {
        goto LABEL_32;
      }
      if ( v19 != 2 )
      {
        goto LABEL_30;
      }
      LODWORD(v20) = 4;
      v12 = PnpCtxRegQueryValue(v11, Handle, L"LastAttemptStatus", &v21, &v15, (unsigned int *)&v20);
      CachedContextBaseKey = v12;
      if ( v12 == -1073741772 )
      {
LABEL_28:
        CachedContextBaseKey = 0;
        goto LABEL_30;
      }
      if ( v12 == -1073741444 )
      {
        goto LABEL_24;
      }
      if ( v12 < 0 )
      {
        goto LABEL_32;
      }
      if ( v15 )
      {
        goto LABEL_30;
      }
    }
LABEL_25:
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( Str1[v13] );
    Str1 += v13 + 1;
  }
  if ( CachedContextBaseKey < 0 )
  {
    goto LABEL_32;
  }
LABEL_30:
  if ( !*Str1 )
  {
    *a2 = 1;
  }
LABEL_32:
  if ( v17 )
  {
    ZwClose(v17);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CachedContextBaseKey;
}
