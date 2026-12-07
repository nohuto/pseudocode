/*
 * XREFs of PiDqActionDataGetAllPropertiesInAllLanguages
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     ExFreePoolWithTag
 *     PiDqGrowPropertyArray
 *     PiDqOpenObjectRegKey
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyKeys
 *     PiDqPnPGetObjectPropertyLocales
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetAllPropertiesInAllLanguages(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        const void **a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v7; // r13d
  unsigned int v9; // r15d
  PVOID v10; // r14
  PVOID v11; // rdi
  int v12; // ebx
  __int64 v13; // r9
  unsigned int *v14; // r12
  unsigned int *v15; // rsi
  WCHAR *i; // r15
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // edx
  const void **v22; // rcx
  unsigned int v23; // edx
  const void **v24; // rcx
  unsigned int v25; // r8d
  const void **v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rax
  int v29; // [rsp+50h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h] BYREF
  __int64 v32; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v34; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int16 *v35; // [rsp+C8h] [rbp+58h]

  v35 = a4;
  v7 = 0;
  Handle = 0LL;
  v32 = 0LL;
  P = 0LL;
  v9 = 0;
  if ( a2 != 1 )
  {
    v9 = a3;
  }
  v34 = 0;
  v29 = v9;
  v10 = 0LL;
  v11 = 0LL;
  v12 = PiDqOpenObjectRegKey(a2, (__int64)a4, a3, 1u, 0, a1, &Handle);
  if ( v12 >= 0 )
  {
    v12 = PiDqPnPGetObjectPropertyKeys(a4, v9, (__int64)Handle, v13, (PVOID *)&v32, &v34);
    if ( v12 >= 0 && v34 )
    {
      v14 = a7;
      v15 = a6;
      v10 = (PVOID)v32;
      while ( 1 )
      {
        v32 = (__int64)v10 + 20 * v7;
        v12 = PiDqPnPGetObjectPropertyLocales(v35, v9, (__int64)Handle, v32, &P);
        if ( v12 < 0 )
        {
          break;
        }
        if ( !*v14 )
        {
          v20 = v34;
          v21 = *v15;
          v22 = a5;
          *v14 = v34;
          v12 = PiDqGrowPropertyArray(v22, v21, v20);
          if ( v12 < 0 )
          {
            break;
          }
        }
        v11 = P;
        for ( i = (WCHAR *)P; *i; i += v28 + 1 )
        {
          v23 = *v15;
          if ( *v15 == *v14 )
          {
            v24 = a5;
            v25 = 2 * *v14;
            *v14 = v25;
            v12 = PiDqGrowPropertyArray(v24, v23, v25);
            if ( v12 < 0 )
            {
              goto LABEL_14;
            }
          }
          v12 = PiDqPnPGetObjectProperty((int)v35, v29, (__int64)Handle, v32, a2, i, (PVOID *)*a5 + 6 * *v15);
          if ( v12 < 0 )
          {
            goto LABEL_14;
          }
          ++*v15;
          v28 = -1LL;
          do
          {
            ++v28;
          }
          while ( i[v28] );
        }
        ExFreePoolWithTag(v11, 'XpnP');
        v17 = *v15;
        v18 = *v14;
        v11 = 0LL;
        P = 0LL;
        if ( v17 != v18 || (v26 = a5, v27 = 2 * v18, *v14 = v27, v12 = PiDqGrowPropertyArray(v26, v17, v27), v12 >= 0) )
        {
          v9 = v29;
          v12 = PiDqPnPGetObjectProperty(
                  (int)v35,
                  v29,
                  (__int64)Handle,
                  (__int64)v10 + 20 * v7,
                  a2,
                  0LL,
                  (PVOID *)*a5 + 6 * *v15);
          if ( v12 >= 0 )
          {
            ++*v15;
            if ( ++v7 < v34 )
            {
              continue;
            }
          }
        }
        goto LABEL_14;
      }
      v11 = P;
    }
    else
    {
      v10 = (PVOID)v32;
    }
  }
LABEL_14:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'XpnP');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'XpnP');
  }
  return (unsigned int)v12;
}
