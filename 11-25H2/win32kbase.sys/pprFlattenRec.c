/*
 * XREFs of pprFlattenRec
 * Callers:
 *     ?bFlatten@EPATHOBJ@@QEAA_NXZ
 * Callees:
 *     ?bInit@BEZIER32@@QEAAHPEAU_POINTFIX@@PEAU_RECTFX@@@Z
 *     ?bNext@BEZIER32@@QEAAHPEAU_POINTFIX@@@Z
 *     ?bNext@BEZIER64@@QEAAHPEAU_POINTFIX@@@Z
 *     ?newpathrec@PATH_CORE@@QEAA_NPEAPEAUPATHRECORD@@PEAKK@Z
 *     ?vInit@BEZIER64@@QEAAXPEAU_POINTFIX@@PEAU_RECTFX@@PEB_J@Z
 *     __security_check_cookie
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

struct PATHRECORD *__fastcall pprFlattenRec(unsigned int *a1, __int64 a2, __int64 *a3)
{
  struct PATHRECORD *v7; // rbx
  struct PATHRECORD **v8; // rax
  struct _POINTFIX *v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rax
  const __int64 *v13; // r15
  __int64 v14; // rax
  struct PATHRECORD *v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rax
  struct _POINTFIX *v18; // rdx
  int v19; // eax
  __int64 v20; // rax
  __int64 i; // rdx
  __int64 v22; // rax
  struct PATHRECORD *v23; // rdx
  __int64 *v24; // rax
  unsigned int v25; // [rsp+20h] [rbp-E0h] BYREF
  struct PATHRECORD *v26[3]; // [rsp+28h] [rbp-D8h] BYREF
  struct _RECTFX v27[10]; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+E8h] [rbp-18h]
  _QWORD v29[4]; // [rsp+F0h] [rbp-10h] BYREF

  v26[0] = 0LL;
  v25 = 0;
  if ( !PATH_CORE::newpathrec((struct PATHALLOC **)a2, v26, &v25, 0x7FFFFFFFLL) )
  {
    return 0LL;
  }
  v7 = v26[0];
  *((_QWORD *)v26[0] + 1) = a3[1];
  *((_DWORD *)v7 + 5) = 0;
  *((_DWORD *)v7 + 4) = a3[2] & 0xFFFFFFEF;
  v8 = (struct PATHRECORD **)*((_QWORD *)v7 + 1);
  if ( v8 )
  {
    *v8 = v7;
  }
  else
  {
    *(_QWORD *)(a2 + 8) = v7;
  }
  v9 = (struct _POINTFIX *)(a3 + 3);
  if ( (a3[2] & 1) != 0 )
  {
    v10 = a3 + 7;
    *((struct _POINTFIX *)v7 + (unsigned int)(*((_DWORD *)v7 + 5))++ + 3) = *v9;
  }
  else
  {
    v10 = a3 + 3;
    v11 = 1LL;
    v29[0] = *(_QWORD *)(a3[1] + 8LL * (unsigned int)(*(_DWORD *)(a3[1] + 20) - 1) + 24);
    do
    {
      if ( v10 >= &a3[*((unsigned int *)a3 + 5) + 3] )
      {
        a3 = (__int64 *)*a3;
        v10 = a3 + 3;
      }
      v12 = *v10++;
      v29[v11++] = v12;
    }
    while ( v11 < 4 );
LABEL_33:
    v9 = (struct _POINTFIX *)v29;
  }
LABEL_13:
  --*a1;
  v13 = gpeqErrorLow;
  if ( (unsigned int)BEZIER32::bInit((BEZIER32 *)v27, v9, 0LL) )
  {
    v28 = 1;
  }
  else
  {
    v28 = 0;
    BEZIER64::vInit(v27, v9, 0LL, v13);
  }
  while ( 1 )
  {
    if ( *((_DWORD *)v7 + 5) >= v25 )
    {
      *((_DWORD *)v7 + 4) &= 0xFFFFFFF5;
      v14 = *((unsigned int *)v7 + 5);
      v26[0] = 0LL;
      *(_QWORD *)(*(_QWORD *)a2 + 8LL) = (char *)v7 + 8 * v14 + 24;
      if ( !PATH_CORE::newpathrec((struct PATHALLOC **)a2, v26, &v25, 0x7FFFFFFFLL) )
      {
        goto LABEL_35;
      }
      v15 = v26[0];
      *((_QWORD *)v26[0] + 1) = v7;
      *(_QWORD *)v7 = v15;
      v7 = v15;
      *((_DWORD *)v15 + 5) = 0;
      *((_DWORD *)v15 + 4) = a3[2] & 0xFFFFFFEA;
    }
    if ( (unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
    {
      break;
    }
    v16 = *a1 + 1;
LABEL_22:
    *a1 = v16;
    v17 = *((unsigned int *)v7 + 5);
    *((_DWORD *)v7 + 5) = v17 + 1;
    v18 = (struct _POINTFIX *)((char *)v7 + 8 * v17 + 24);
    if ( v28 )
    {
      v19 = BEZIER32::bNext((BEZIER32 *)v27, v18);
    }
    else
    {
      v19 = BEZIER64::bNext((BEZIER64 *)v27, v18);
    }
    if ( !v19 )
    {
      v20 = ((__int64)a3 + 8LL * *((unsigned int *)a3 + 5) + 24 - (__int64)v10) >> 3;
      if ( !(_DWORD)v20 )
      {
        v23 = v7;
        goto LABEL_36;
      }
      v9 = (struct _POINTFIX *)(v10 - 1);
      if ( (unsigned int)v20 >= 3 )
      {
        v10 += 3;
        goto LABEL_13;
      }
      --v10;
      for ( i = 0LL; i < 4; ++i )
      {
        if ( v10 >= &a3[*((unsigned int *)a3 + 5) + 3] )
        {
          a3 = (__int64 *)*a3;
          v10 = a3 + 3;
        }
        v22 = *v10++;
        v29[i] = v22;
      }
      goto LABEL_33;
    }
  }
  v16 = *a1 + 1;
  if ( v16 >= *a1 )
  {
    goto LABEL_22;
  }
LABEL_35:
  v23 = 0LL;
LABEL_36:
  *(_QWORD *)(*(_QWORD *)a2 + 8LL) = (char *)v7 + 8 * *((unsigned int *)v7 + 5) + 24;
  v24 = (__int64 *)*a3;
  *(_QWORD *)v7 = *a3;
  if ( v24 )
  {
    v24[1] = (__int64)v7;
  }
  else
  {
    *(_QWORD *)(a2 + 16) = v7;
  }
  return v23;
}
