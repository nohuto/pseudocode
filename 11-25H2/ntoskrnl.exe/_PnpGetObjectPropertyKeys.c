/*
 * XREFs of _PnpGetObjectPropertyKeys
 * Callers:
 *     PiCMGetObjectPropertyKeys
 *     PiDevCfgCopyObjectProperties
 *     PiDqPnPGetObjectPropertyKeys
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectPropertyKeysWorker
 *     memset_0
 */

__int64 __fastcall PnpGetObjectPropertyKeys(
        _QWORD *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        unsigned int a8,
        _DWORD *a9)
{
  __int64 v13; // rdi
  int v14; // eax
  unsigned int ObjectPropertyKeysWorker; // eax
  unsigned int v16; // ebx
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-69h]
  _DWORD v22[4]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v23; // [rsp+68h] [rbp-29h]
  const WCHAR *v24; // [rsp+70h] [rbp-21h]
  char v25; // [rsp+78h] [rbp-19h]
  __int64 v26; // [rsp+80h] [rbp-11h]
  unsigned int v27; // [rsp+88h] [rbp-9h]
  _DWORD *v28; // [rsp+90h] [rbp-1h]
  int v29; // [rsp+98h] [rbp+7h]

  memset_0(v22, 0, 0x50uLL);
  v13 = a1[61];
  v24 = 0LL;
  v29 = 0;
  v25 = a6;
  v26 = a7;
  v27 = a8;
  v28 = a9;
  v23 = a4;
  if ( v13 )
  {
    v14 = guard_dispatch_icall_no_overrides((__int64)a1, a2, a3, 6LL, 1, v22);
    if ( v14 == -1073741822 )
    {
      v13 = 0LL;
    }
    else
    {
      if ( v14 == -1073741536 )
      {
        return v22[0];
      }
      if ( v14 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  ObjectPropertyKeysWorker = PnpGetObjectPropertyKeysWorker(a1, a2, a3, v23, v24, v25, v26, v27, v28, v29);
  v16 = ObjectPropertyKeysWorker;
  if ( !v13 )
  {
    return v16;
  }
  v22[0] = ObjectPropertyKeysWorker;
  LODWORD(v21) = 2;
  v18 = guard_dispatch_icall_no_overrides((__int64)a1, a2, a3, 6LL, v21, v22);
  v19 = v18;
  if ( v18 == -1073741822 )
  {
    return v16;
  }
  if ( v18 == -1073741536 )
  {
    return v22[0];
  }
  v20 = v16;
  if ( v19 )
  {
    return (unsigned int)-1073741595;
  }
  return v20;
}
