/*
 * XREFs of DrvDbSetDriverPackageMappedProperty
 * Callers:
 *     DrvDbDispatchDriverPackage
 *     DrvDbSetDriverPackageMappedProperty
 * Callees:
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsicmp
 *     DrvDbGetDriverPackageSignerName
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbSetRegValueMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall DrvDbSetDriverPackageMappedProperty(
        __int64 *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        int a5,
        wchar_t *Src,
        ULONG a7)
{
  int *v9; // r15
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  unsigned int i; // edx
  __int64 (**v17)[3]; // r12
  __int64 *v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rcx
  _OWORD *v23; // rdi
  HANDLE v24; // rdx
  int v25; // eax
  size_t v26; // r8
  char *v27; // rcx
  __int64 v28; // rcx
  HANDLE v29; // rdx
  const wchar_t *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  int v34; // r8d
  HANDLE v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  HANDLE v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  const wchar_t *v41; // rbx
  HANDLE v42; // r8
  HANDLE v43; // r8
  HANDLE v44; // rdx
  int v45; // eax
  int v46; // r8d
  HANDLE v47; // r8
  HANDLE v48; // rdx
  HANDLE v49; // r8
  unsigned int v51; // [rsp+40h] [rbp-20h] BYREF
  int v52; // [rsp+44h] [rbp-1Ch] BYREF
  int v53; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF
  wchar_t *Pool2; // [rsp+58h] [rbp-8h]

  Handle = 0LL;
  v53 = 0;
  v52 = 0;
  v9 = 0LL;
  Pool2 = 0LL;
  v10 = 0;
  v51 = 0;
  v11 = a2;
  while ( v10 < 0xC )
  {
    v13 = off_140E0A470[v10];
    if ( *(_DWORD *)(v13 + 16) == *(_DWORD *)(a4 + 16) )
    {
      v14 = *(_QWORD *)v13 - *(_QWORD *)a4;
      if ( *(_QWORD *)v13 == *(_QWORD *)a4 )
      {
        v14 = *(_QWORD *)(v13 + 8) - *(_QWORD *)(a4 + 8);
      }
      if ( !v14 )
      {
        return (unsigned int)-1073741790;
      }
    }
    ++v10;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x29 )
    {
      return (unsigned int)-1073741802;
    }
    v17 = &off_14000C630 + 5 * i;
    v18 = (__int64 *)*v17;
    if ( LODWORD((**v17)[2]) == *(_DWORD *)(a4 + 16) )
    {
      v19 = *v18 - *(_QWORD *)a4;
      if ( *v18 == *(_QWORD *)a4 )
      {
        v19 = v18[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v19 )
      {
        break;
      }
    }
  }
  if ( !v17 )
  {
    return (unsigned int)-1073741802;
  }
  if ( a5 != *((_DWORD *)v17 + 2) && a5 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    v15 = DrvDbOpenDriverPackageRegKey(a1, v11, 3u, 0, &Handle, 0LL);
    if ( v15 < 0 )
    {
      goto LABEL_94;
    }
    LODWORD(v11) = a2;
  }
  v20 = *((_DWORD *)v17 + 8);
  if ( !v20 )
  {
    v30 = L"Microsoft Windows";
    if ( *(_DWORD *)(a4 + 16) == 7 )
    {
      v31 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
      {
        v31 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      v32 = 0LL;
      if ( !v31 && a5 == 18 && a7 > 2 )
      {
        if ( Src )
        {
          if ( !Src[((unsigned __int64)a7 >> 1) - 1] )
          {
            v33 = wcsicmp(Src, L"Microsoft Windows");
            v32 = 0LL;
            if ( !v33 )
            {
              v34 = (int)Handle;
              if ( a3 )
              {
                v34 = (int)a3;
              }
              if ( (int)DrvDbGetDriverPackageSignerScore((int)a1, v11, v34, (wchar_t *)&v52) >= 0 && v52 == 218103811 )
              {
                v35 = Handle;
                if ( a3 )
                {
                  v35 = a3;
                }
                v36 = DrvDbSetRegValueMappedProperty(v32, v35, (__int64)v17, 0, 0LL, 0);
                v15 = 0;
                if ( v36 != -1073741275 )
                {
                  v15 = v36;
                }
                goto LABEL_94;
              }
              goto LABEL_89;
            }
          }
        }
      }
    }
    else
    {
      v32 = 0LL;
    }
    if ( *(_DWORD *)(a4 + 16) == 8 )
    {
      v37 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerScore;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerScore )
      {
        v37 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v37 )
      {
        if ( a5 == 7 )
        {
          if ( a7 == 4 && Src )
          {
            if ( *(_DWORD *)Src == 218103811 )
            {
              v38 = Handle;
              if ( a3 )
              {
                v38 = a3;
              }
              if ( (unsigned int)DrvDbGetDriverPackageSignerName(0LL, (__int64)v30, v38, 0LL, 0, &v51) == -1073741789
                && v51 == 18 )
              {
                Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'BDDP');
                v41 = Pool2;
                if ( !Pool2 )
                {
                  goto LABEL_30;
                }
                v42 = Handle;
                if ( a3 )
                {
                  v42 = a3;
                }
                if ( (int)DrvDbGetDriverPackageSignerName(v40, v39, v42, (int *)Pool2, 18, &v51) >= 0
                  && v51
                  && !v41[v51 - 1]
                  && !wcsicmp(v41, L"Microsoft Windows") )
                {
                  v43 = Handle;
                  if ( a3 )
                  {
                    v43 = a3;
                  }
                  DrvDbSetDriverPackageMappedProperty(
                    a1,
                    a2,
                    v43,
                    (__int64)&DEVPKEY_DriverPackage_SignerName,
                    0,
                    0LL,
                    0);
                }
              }
              goto LABEL_89;
            }
            goto LABEL_97;
          }
        }
        else if ( !a5 )
        {
LABEL_97:
          v46 = (int)Handle;
          if ( a3 )
          {
            v46 = (int)a3;
          }
          if ( (int)DrvDbGetDriverPackageSignerScore((int)a1, a2, v46, (wchar_t *)&v52) >= 0 && v52 == 218103811 )
          {
            v47 = Handle;
            if ( a3 )
            {
              v47 = a3;
            }
            if ( (unsigned int)DrvDbGetDriverPackageSignerName(v32, 0LL, v47, 0LL, 0, &v51) == -1073741275 )
            {
              v48 = Handle;
              if ( a3 )
              {
                v48 = a3;
              }
              v15 = DrvDbSetRegValueMappedProperty(v32, v48, (__int64)v17, a5, (int *)Src, a7);
              if ( v15 >= 0 )
              {
                v49 = Handle;
                if ( a3 )
                {
                  v49 = a3;
                }
                DrvDbSetDriverPackageMappedProperty(
                  a1,
                  a2,
                  v49,
                  (__int64)&DEVPKEY_DriverPackage_SignerName,
                  18,
                  (wchar_t *)L"Microsoft Windows",
                  0x24u);
                v15 = 0;
              }
              goto LABEL_94;
            }
          }
        }
      }
    }
LABEL_89:
    v44 = Handle;
    if ( a3 )
    {
      v44 = a3;
    }
    v45 = DrvDbSetRegValueMappedProperty(v32, v44, (__int64)v17, a5, (int *)Src, a7);
    v9 = (int *)Pool2;
    v15 = v45;
    goto LABEL_92;
  }
  if ( a5 )
  {
    v21 = a7 == v20;
  }
  else
  {
    v21 = a7 == 0;
  }
  if ( !v21 )
  {
    v15 = -1073741823;
    goto LABEL_94;
  }
  v51 = 48;
  v23 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'BDDP');
  if ( v23 )
  {
    v24 = Handle;
    if ( a3 )
    {
      v24 = a3;
    }
    v25 = PnpCtxRegQueryValue(v22, v24, L"Version", &v53, v23, &v51);
    v15 = v25;
    if ( v25 == -1073741772 )
    {
      *v23 = 0LL;
      v23[1] = 0LL;
      v23[2] = 0LL;
      goto LABEL_40;
    }
    if ( v25 == -1073741789 )
    {
      v15 = -1073741595;
    }
    else if ( v25 >= 0 )
    {
      if ( v53 == 3 && v51 == 48 )
      {
LABEL_40:
        v26 = *((unsigned int *)v17 + 8);
        v27 = (char *)v23 + *((unsigned int *)v17 + 7);
        if ( a5 )
        {
          memmove(v27, Src, v26);
        }
        else
        {
          memset_0(v27, 0, v26);
        }
        v29 = Handle;
        if ( a3 )
        {
          v29 = a3;
        }
        v15 = PnpCtxRegSetValue(v28, v29, L"Version", 3u, v23, 0x30u);
        goto LABEL_47;
      }
      v15 = -1073741823;
    }
LABEL_47:
    ExFreePoolWithTag(v23, 0);
LABEL_92:
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    goto LABEL_94;
  }
LABEL_30:
  v15 = -1073741801;
LABEL_94:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v15;
}
