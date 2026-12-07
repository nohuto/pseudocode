/*
 * XREFs of _PnpGetObjectPropertyLocales
 * Callers:
 *     PiDqPnPGetObjectPropertyLocales
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectPropertyLocalesWorker
 *     memset_0
 */

__int64 __fastcall PnpGetObjectPropertyLocales(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        wchar_t *a6,
        unsigned int a7,
        unsigned int *a8)
{
  _QWORD *v8; // rsi
  __int64 v12; // rdi
  int v13; // eax
  unsigned int ObjectPropertyLocalesWorker; // eax
  unsigned int v15; // ebx
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // [rsp+28h] [rbp-61h]
  _DWORD v21[4]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v22; // [rsp+68h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-19h]
  wchar_t *v24; // [rsp+78h] [rbp-11h]
  unsigned int v25; // [rsp+80h] [rbp-9h]
  unsigned int *v26; // [rsp+88h] [rbp-1h]
  int v27; // [rsp+90h] [rbp+7h]

  v8 = *(_QWORD **)&PiPnpRtlCtx;
  memset_0(v21, 0, 0x50uLL);
  v12 = v8[61];
  v27 = 0;
  v23 = a5;
  v24 = a6;
  v25 = a7;
  v26 = a8;
  v22 = a4;
  if ( v12 )
  {
    v13 = guard_dispatch_icall_no_overrides((__int64)v8, a2, a3, 7LL, 1, v21);
    if ( v13 == -1073741822 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v13 == -1073741536 )
      {
        return v21[0];
      }
      if ( v13 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  ObjectPropertyLocalesWorker = PnpGetObjectPropertyLocalesWorker(v8, a2, a3, v22, v23, v24, v25, v26, v27);
  v15 = ObjectPropertyLocalesWorker;
  if ( !v12 )
  {
    return v15;
  }
  v21[0] = ObjectPropertyLocalesWorker;
  LODWORD(v20) = 2;
  v17 = guard_dispatch_icall_no_overrides((__int64)v8, a2, a3, 7LL, v20, v21);
  v18 = v17;
  if ( v17 == -1073741822 )
  {
    return v15;
  }
  if ( v17 == -1073741536 )
  {
    return v21[0];
  }
  v19 = v15;
  if ( v18 )
  {
    return (unsigned int)-1073741595;
  }
  return v19;
}
