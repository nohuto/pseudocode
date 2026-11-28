/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401A4418
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1401A4250 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1401A4400 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 *a1, char a2)
{
  int v2; // r8d
  __int64 *v3; // r12
  int v4; // r8d
  unsigned int v6; // r13d
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rsi
  __int64 v13; // rdi
  int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  __int64 Memory; // rdi
  char v19; // r13
  __int64 v20; // r15
  bool v21; // r15
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r11
  unsigned int v25; // edx
  _DWORD *v26; // rcx
  __int64 v27; // r9
  unsigned __int64 v28; // r8
  unsigned int v29; // r9d
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  unsigned int v33; // [rsp+40h] [rbp-29h]
  int v34; // [rsp+44h] [rbp-25h]
  __int64 v35; // [rsp+48h] [rbp-21h]
  unsigned int v36; // [rsp+50h] [rbp-19h] BYREF
  int v37; // [rsp+54h] [rbp-15h]
  unsigned int v38; // [rsp+58h] [rbp-11h]
  unsigned int v39; // [rsp+5Ch] [rbp-Dh]
  unsigned int v40; // [rsp+60h] [rbp-9h]
  int v41; // [rsp+64h] [rbp-5h]
  __int64 v42; // [rsp+68h] [rbp-1h]
  __int64 v43; // [rsp+70h] [rbp+7h]
  KIRQL v46; // [rsp+E0h] [rbp+77h] BYREF
  int v47; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *((_DWORD *)a1 + 8);
  v36 = 0;
  v3 = a1;
  v46 = 0;
  v47 = 0;
  if ( !v2 )
    return 3221225474LL;
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = 0;
  v33 = *((_DWORD *)a1 + 22);
  v38 = 0;
  v37 = 0;
  v39 = a2 != 0 ? 64 : 36;
  v7 = *a1;
  v8 = -(a2 != 0) - 66846204;
  v40 = 0xFFFFFFEF / v39;
  v34 = v8;
  v9 = *(_QWORD *)(v7 + 40) + 440LL;
  v43 = v9;
LABEL_6:
  v10 = v9 + 24;
  v11 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &v46);
  v12 = *(_QWORD *)(v9 + 32);
  while ( v12 != v10 )
  {
    v13 = v12 - 16;
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 - 16 + 80), 1u) )
    {
      RtlReleaseReadLock(v9, v46);
      BYTE1(v47) = 0;
      v14 = FlpNdisRequestUnderReference(v12 - 16, 0, 0, v8, (__int64)&v47, 4, &v36);
      if ( v14 == -1073741789 )
      {
        if ( v36 < 0x10 || BYTE1(v47) != 1 )
        {
          v14 = -1073741262;
          goto LABEL_68;
        }
        v15 = (v36 - 16) / v39 + 20;
        if ( v15 > v40 )
          v15 = v40;
        if ( v15 > v6 )
          v6 = v15;
        v38 = v6;
        if ( v15 + v11 < v11 )
        {
          v14 = -1073741675;
LABEL_68:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 80), 1u);
          return (unsigned int)v14;
        }
        v11 += v15;
      }
      else if ( v14 != -1073741637 )
      {
        if ( v14 >= 0 )
          v14 = -1073741823;
        goto LABEL_68;
      }
      RtlAcquireReadLock((volatile signed __int32 *)v9, &v46);
      v12 = *(_QWORD *)(v12 + 8);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 80), 1u);
      v8 = v34;
    }
    else
    {
      v12 = *(_QWORD *)(v12 + 8);
    }
    v10 = v9 + 24;
  }
  RtlReleaseReadLock(v9, v46);
  v16 = 0;
  v14 = 0;
  if ( v33 < v11 )
  {
    *((_DWORD *)v3 + 22) = v11;
    return v33 != 0 ? 0x105u : 0;
  }
  if ( a2 )
    v17 = v6 << 6;
  else
    v17 = 36 * v6;
  v41 = v17 + 16;
  Memory = FlpAllocateMemory((unsigned int)(v17 + 16));
  if ( !Memory )
    return (unsigned int)-1073741670;
  v19 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &v46);
  v20 = *(_QWORD *)(v9 + 32);
LABEL_28:
  v42 = v20;
  while ( 1 )
  {
    if ( v20 == v9 + 24 )
    {
      RtlReleaseReadLock(v9, v46);
      if ( v19 && v14 == -1073741637 )
        v14 = 0;
      *((_DWORD *)v3 + 22) = v16;
      goto LABEL_79;
    }
    v35 = v20 - 16;
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 - 16 + 80), 1u) )
    {
      v20 = *(_QWORD *)(v20 + 8);
      goto LABEL_28;
    }
    v21 = 0;
    RtlReleaseReadLock(v9, v46);
    v22 = FlpNdisRequestUnderReference(v35, 0, 0, v34, Memory, v41, 0LL);
    v14 = v22;
    if ( v22 == -1073741789 )
      goto LABEL_65;
    if ( v22 < 0 )
      break;
    v23 = v3[2];
    v24 = v3[9];
    if ( !a2 )
    {
      v29 = 0;
      if ( v16 >= v33 )
      {
LABEL_59:
        v21 = v29 < *(_DWORD *)(Memory + 8);
        goto LABEL_60;
      }
      v30 = v23 + 32LL * v16;
      v31 = (_DWORD *)(v24 + 8LL * v16 + 4);
      while ( 1 )
      {
        if ( v29 >= *(_DWORD *)(Memory + 8) )
        {
LABEL_58:
          v9 = v43;
          v3 = a1;
          goto LABEL_59;
        }
        *(_DWORD *)v30 = *(_DWORD *)(v35 + 1096);
        *(_OWORD *)(v30 + 4) = *(_OWORD *)(Memory + 36LL * v29 + 16);
        *(_QWORD *)(v30 + 20) = *(_QWORD *)(Memory + 36LL * v29 + 32);
        *(_DWORD *)(v30 + 28) = *(_DWORD *)(Memory + 36LL * v29 + 40);
        if ( v24 )
        {
          if ( *(_BYTE *)(Memory + 12) )
          {
            if ( (v29 & 1) != 0 )
            {
              *((_BYTE *)v31 - 4) = 0;
              goto LABEL_57;
            }
            *((_BYTE *)v31 - 4) = 1;
          }
          else
          {
            *((_BYTE *)v31 - 4) = 0;
          }
          *((_BYTE *)v31 - 3) = *(_BYTE *)(Memory + 36LL * v29 + 44);
          *v31 = *(_DWORD *)(Memory + 36LL * v29 + 48);
          *((_BYTE *)v31 - 2) = *(_BYTE *)(Memory + 36LL * v29 + 45);
        }
LABEL_57:
        v30 += 32LL;
        ++v16;
        ++v29;
        v31 += 2;
        if ( v16 >= v33 )
          goto LABEL_58;
      }
    }
    v25 = 0;
    if ( v16 >= v33 )
      goto LABEL_46;
    v26 = (_DWORD *)(v24 + 8LL * v16 + 4);
    v27 = v23 + 60LL * v16 + 32;
    while ( v25 < *(_DWORD *)(Memory + 8) )
    {
      *(_DWORD *)(v27 - 32) = *(_DWORD *)(v35 + 1096);
      v28 = (unsigned __int64)v25 << 6;
      *(_OWORD *)(v27 - 28) = *(_OWORD *)(v28 + Memory + 16);
      *(_QWORD *)(v27 - 12) = *(_QWORD *)(v28 + Memory + 32);
      *(_DWORD *)(v27 - 4) = *(_DWORD *)(v28 + Memory + 40);
      *(_OWORD *)v27 = *(_OWORD *)(v28 + Memory + 44);
      *(_QWORD *)(v27 + 16) = *(_QWORD *)(v28 + Memory + 60);
      *(_DWORD *)(v27 + 24) = *(_DWORD *)(v28 + Memory + 68);
      if ( v24 )
      {
        if ( *(_BYTE *)(Memory + 12) )
        {
          if ( (v25 & 1) != 0 )
          {
            *((_BYTE *)v26 - 4) = 0;
            goto LABEL_44;
          }
          *((_BYTE *)v26 - 4) = 1;
        }
        else
        {
          *((_BYTE *)v26 - 4) = 0;
        }
        *((_BYTE *)v26 - 3) = *(_BYTE *)(v28 + Memory + 72);
        *v26 = *(_DWORD *)(v28 + Memory + 76);
      }
LABEL_44:
      v27 += 60LL;
      ++v16;
      ++v25;
      v26 += 2;
      if ( v16 >= v33 )
        break;
    }
    v9 = v43;
    v3 = a1;
LABEL_46:
    v21 = v25 < *(_DWORD *)(Memory + 8);
LABEL_60:
    v19 = 1;
LABEL_62:
    if ( v21 )
    {
LABEL_65:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 80), 1u);
      if ( (unsigned int)++v37 >= 0xA )
      {
        v14 = -1073741823;
        goto LABEL_79;
      }
      ExFreePoolWithTag((PVOID)Memory, 0);
      v6 = v38;
      v8 = v34;
      goto LABEL_6;
    }
    RtlAcquireReadLock((volatile signed __int32 *)v9, &v46);
    v20 = *(_QWORD *)(v42 + 8);
    v32 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v35 + 80);
    v42 = v20;
    ExReleaseRundownProtectionCacheAwareEx(v32, 1u);
  }
  if ( v22 == -1073741637 )
    goto LABEL_62;
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 80), 1u);
LABEL_79:
  ExFreePoolWithTag((PVOID)Memory, 0);
  return (unsigned int)v14;
}
