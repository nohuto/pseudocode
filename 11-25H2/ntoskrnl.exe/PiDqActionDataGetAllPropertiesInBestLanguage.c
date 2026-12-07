/*
 * XREFs of PiDqActionDataGetAllPropertiesInBestLanguage
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     _PnpOpenObjectRegKey
 *     ExFreePoolWithTag
 *     PiDqGrowPropertyArray
 *     PiDqOpenUserObjectRegKey
 *     PiDqPnPGetObjectPropertyInBestLocale
 *     PiDqPnPGetObjectPropertyKeys
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetAllPropertiesInBestLanguage(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        WCHAR *a5,
        const void **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  PVOID v10; // rdi
  unsigned int v11; // r15d
  int v12; // eax
  __int64 v13; // r9
  int v14; // ebx
  unsigned int *v15; // r14
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rsi
  HANDLE Handle; // [rsp+40h] [rbp-10h] BYREF
  PVOID v22; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+38h] BYREF

  v22 = 0LL;
  v23 = 0;
  v10 = 0LL;
  Handle = 0LL;
  if ( a2 == 1 )
  {
    v11 = 0;
    v12 = PiDqOpenUserObjectRegKey((__int64)a4, a3, 1u, 0, a1, &Handle);
  }
  else
  {
    v11 = a3;
    if ( a2 )
    {
      v14 = -1073741811;
      goto LABEL_11;
    }
    v12 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, a4, a3, 1, 0, (__int64)&Handle);
  }
  v14 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_11;
  }
  v14 = PiDqPnPGetObjectPropertyKeys(a4, v11, (__int64)Handle, v13, &v22, &v23);
  if ( v14 < 0 )
  {
    goto LABEL_16;
  }
  v15 = a7;
  v16 = v23;
  v17 = *a7;
  v18 = *a7 + v23;
  if ( *a8 >= v18 )
  {
    goto LABEL_8;
  }
  *a8 = v18;
  v14 = PiDqGrowPropertyArray(a6, v17, v18);
  if ( v14 < 0 )
  {
LABEL_16:
    v10 = v22;
    goto LABEL_11;
  }
  v16 = v23;
LABEL_8:
  v10 = v22;
  v19 = 0LL;
  if ( v16 )
  {
    do
    {
      v14 = PiDqPnPGetObjectPropertyInBestLocale(
              (int)a4,
              v11,
              (__int64)Handle,
              (__int64)v10 + 20 * v19,
              a2,
              a5,
              (__int64)*a6 + 48 * *v15);
      if ( v14 < 0 )
      {
        break;
      }
      ++*v15;
      v19 = (unsigned int)(v19 + 1);
    }
    while ( (unsigned int)v19 < v23 );
  }
LABEL_11:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'XpnP');
  }
  return (unsigned int)v14;
}
