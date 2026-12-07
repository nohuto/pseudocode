/*
 * XREFs of DrvDbGetDriverPackageMappedPropertyKeys
 * Callers:
 *     DrvDbDispatchDriverPackage
 * Callees:
 *     _PnpCtxRegQueryValue
 *     DrvDbGetCompositeMappedPropertyKeys
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbOpenDriverPackageRegKey
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverPackageMappedPropertyKeys(
        __int64 *a1,
        const wchar_t *a2,
        char *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int *v6; // rdi
  unsigned int v7; // r13d
  __int64 v9; // rsi
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  int CompositeMappedPropertyKeys; // ebx
  __int64 v13; // r9
  __int64 v14; // rax
  char *v15; // rax
  __int64 i; // r15
  char *v17; // r8
  int DriverPackageMappedProperty; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 j; // r15
  HANDLE v24; // rdx
  const WCHAR *v25; // r8
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // ecx
  unsigned int *v36; // [rsp+28h] [rbp-38h]
  __int64 v37; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-18h] BYREF
  __int64 v39; // [rsp+50h] [rbp-10h]

  v6 = a6;
  v7 = a5;
  v36 = a6;
  v9 = a4;
  Handle = 0LL;
  v37 = 0LL;
  v10 = 0;
  LODWORD(a6) = 0;
  v11 = a5;
  *v6 = 0;
  CompositeMappedPropertyKeys = DrvDbGetCompositeMappedPropertyKeys(
                                  (__int64)a1,
                                  (__int64)&off_140E0A4D0,
                                  0x10u,
                                  a4,
                                  v7,
                                  v36);
  if ( CompositeMappedPropertyKeys < 0 )
  {
    return (unsigned int)CompositeMappedPropertyKeys;
  }
  v14 = *v6;
  if ( (_DWORD)v14 )
  {
    if ( v13 )
    {
      v9 = v13 + 20 * v14;
    }
    if ( (unsigned int)v14 <= v7 )
    {
      v11 -= v14;
    }
    else
    {
      v11 = 0;
    }
  }
  v15 = a3;
  if ( !a3 )
  {
    CompositeMappedPropertyKeys = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
    if ( CompositeMappedPropertyKeys < 0 )
    {
      goto LABEL_53;
    }
    v15 = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    v17 = (char *)Handle;
    if ( v15 )
    {
      v17 = v15;
    }
    DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                    a1,
                                    a2,
                                    v17,
                                    off_14000C610[i],
                                    (__int64 (**)[3])((char *)&v37 + 4),
                                    0LL,
                                    0,
                                    (unsigned int *)&v37);
    CompositeMappedPropertyKeys = DriverPackageMappedProperty;
    if ( DriverPackageMappedProperty != -1073741275 )
    {
      if ( DriverPackageMappedProperty && DriverPackageMappedProperty != -1073741789 )
      {
        break;
      }
      if ( v9 && v10 < v11 )
      {
        v19 = off_14000C610[i];
        v20 = v10++;
        v21 = 5 * v20;
        *(_OWORD *)(v9 + 4 * v21) = *(_OWORD *)v19;
        *(_DWORD *)(v9 + 4 * v21 + 16) = *(_DWORD *)(v19 + 16);
      }
      v22 = *v6 + 1;
      if ( v22 < *v6 )
      {
        *v6 = 0;
        CompositeMappedPropertyKeys = -1073741675;
        break;
      }
      *v6 = v22;
      CompositeMappedPropertyKeys = 0;
    }
    v15 = a3;
  }
  for ( j = 0LL; (unsigned int)j < 0x29; j = (unsigned int)(j + 1) )
  {
    a5 = 0;
    v24 = Handle;
    v25 = (const WCHAR *)(&off_14000C640)[5 * j];
    if ( a3 )
    {
      v24 = a3;
    }
    v39 = 5 * j;
    v26 = PnpCtxRegQueryValue((__int64)&a5, v24, v25, 0LL, 0LL, &a5);
    CompositeMappedPropertyKeys = v26;
    if ( v26 == -1073741772 )
    {
      v27 = v39;
      v28 = (__int64)*(&off_14000C630 + v39);
      if ( *(_DWORD *)(v28 + 16) != 7 )
      {
        goto LABEL_48;
      }
      v29 = *(_QWORD *)v28 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
      if ( *(_QWORD *)v28 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
      {
        v29 = *(_QWORD *)(v28 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v29 )
      {
        goto LABEL_48;
      }
      v30 = (int)Handle;
      if ( a3 )
      {
        v30 = (int)a3;
      }
      if ( (int)DrvDbGetDriverPackageSignerScore((int)a1, (int)a2, v30, (wchar_t *)&a6) < 0 || (_DWORD)a6 != 218103811 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      if ( v26 && v26 != -1073741789 )
      {
        break;
      }
      v27 = v39;
    }
    if ( v9 && v10 < v11 )
    {
      v31 = (__int64)*(&off_14000C630 + v27);
      v32 = v10++;
      v33 = 5 * v32;
      *(_OWORD *)(v9 + 4 * v33) = *(_OWORD *)v31;
      *(_DWORD *)(v9 + 4 * v33 + 16) = *(_DWORD *)(v31 + 16);
    }
    v34 = *v6 + 1;
    if ( v34 < *v6 )
    {
      *v6 = 0;
      CompositeMappedPropertyKeys = -1073741675;
      goto LABEL_53;
    }
    *v6 = v34;
LABEL_48:
    CompositeMappedPropertyKeys = 0;
  }
  if ( CompositeMappedPropertyKeys >= 0 && v7 < *v6 )
  {
    CompositeMappedPropertyKeys = -1073741789;
  }
LABEL_53:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CompositeMappedPropertyKeys;
}
