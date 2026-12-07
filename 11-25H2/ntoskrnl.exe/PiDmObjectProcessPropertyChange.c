/*
 * XREFs of PiDmObjectProcessPropertyChange
 * Callers:
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     memcmp
 *     PiDmCacheDataDecode
 *     PiDmCacheDataEncode
 *     PiDmCacheDataFree
 *     PiDmGetCachedKeyIndex
 *     PiDmGetObject
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PnpGetObjectProperty
 */

void __fastcall PiDmObjectProcessPropertyChange(
        unsigned int a1,
        unsigned __int16 *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned __int64 *v6; // r13
  int Object; // esi
  _BYTE *v8; // r15
  int v9; // r12d
  signed __int64 *v10; // rbx
  unsigned int v11; // ecx
  DEVPROPKEY **v12; // rdi
  unsigned int v13; // edx
  unsigned int CachedKeyIndex; // eax
  __int64 v15; // r14
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int i; // edx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 *v23; // rdi
  int ReferencedObjectFromProperty; // eax
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // r14
  unsigned __int64 *v28; // r13
  int v29; // eax
  unsigned int v30; // esi
  PVOID Pool2; // rax
  bool v32; // zf
  PVOID v33; // r13
  __int128 v34; // [rsp+68h] [rbp-29h] BYREF
  __int64 v35; // [rsp+78h] [rbp-19h] BYREF
  PVOID P; // [rsp+80h] [rbp-11h]
  __int64 v37; // [rsp+88h] [rbp-9h] BYREF
  PVOID v38[9]; // [rsp+90h] [rbp-1h] BYREF
  PVOID v41; // [rsp+F8h] [rbp+67h] BYREF
  char v42; // [rsp+100h] [rbp+6Fh]

  v41 = a3;
  *((_QWORD *)&v34 + 1) = 0LL;
  v6 = (unsigned __int64 *)a3;
  Object = 0;
  LODWORD(v35) = 0;
  v8 = 0LL;
  *a6 = 0;
  v9 = 0;
  v42 = 0;
  v10 = 0LL;
  P = 0LL;
  v37 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  v38[0] = 0LL;
  if ( a4 )
  {
    return;
  }
  v11 = a1 - 1;
  if ( v11 )
  {
    v17 = v11 - 2;
    if ( v17 )
    {
      if ( v17 != 2 )
      {
        return;
      }
      v12 = &PiDmCachedDeviceContainerKeys;
      v13 = 3;
    }
    else
    {
      v12 = &PiDmCachedDeviceInterfaceKeys;
      v13 = 1;
    }
  }
  else
  {
    v12 = &PiDmCachedDeviceKeys;
    v13 = 10;
  }
  CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v12, v13, a5);
  v15 = CachedKeyIndex;
  if ( CachedKeyIndex >= v16 )
  {
    return;
  }
  if ( !v6 )
  {
    Object = PiDmGetObject(a1, a2, &v41);
    if ( Object < 0 )
    {
      return;
    }
    v6 = (unsigned __int64 *)v41;
    v42 = 1;
  }
  v27 = 3 * v15;
  if ( LODWORD(v12[v27 + 2]) == 1 )
  {
    Object = PnpGetObjectProperty('ZpnP', 16, a2, a1, 0LL, 0LL, a5, (int *)&v34, (PVOID *)&v37, &v35, 0x10000);
    if ( Object == -1073741275 )
    {
      Object = 0;
      LODWORD(v34) = 0;
      HIDWORD(v34) = 0;
    }
    else
    {
      HIDWORD(v34) = v35;
    }
    v8 = (_BYTE *)v37;
  }
  KsepCacheLock(v6);
  v28 = &v6[v27 + 14];
  if ( !*(_DWORD *)v28 )
  {
    if ( !LODWORD(v12[v27 + 2]) )
    {
      goto LABEL_63;
    }
    goto LABEL_67;
  }
  if ( *(_DWORD *)v28 == 1 || Object < 0 || !LODWORD(v12[v27 + 2]) )
  {
    goto LABEL_67;
  }
  v29 = PiDmCacheDataDecode(v28, (_DWORD *)&v34 + 1, 0LL, 0, (unsigned int *)&v34 + 2);
  Object = v29;
  if ( v29 != -1073741275 )
  {
    if ( (int)(v29 + 0x80000000) >= 0 && v29 != -1073741789 )
    {
      goto LABEL_66;
    }
    v30 = DWORD2(v34);
    if ( DWORD2(v34) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(v34), 'ZpnP');
      P = Pool2;
      if ( !Pool2 )
      {
        Object = -1073741670;
        goto LABEL_66;
      }
    }
    else
    {
      Pool2 = 0LL;
    }
    Object = PiDmCacheDataDecode(v28, (_DWORD *)&v34 + 1, (char *)Pool2, v30, (unsigned int *)&v34 + 2);
    if ( Object >= 0 )
    {
      v9 = DWORD1(v34);
      if ( *(_QWORD *)((char *)&v34 + 4) != __PAIR64__(HIDWORD(v34), v34) )
      {
        goto LABEL_67;
      }
      if ( !DWORD2(v34) )
      {
LABEL_62:
        *a6 = 1;
        goto LABEL_63;
      }
      v32 = memcmp(P, v8, DWORD2(v34)) == 0;
      goto LABEL_61;
    }
LABEL_66:
    v9 = DWORD1(v34);
    goto LABEL_67;
  }
  Object = 0;
  v32 = (_DWORD)v34 == 0;
LABEL_61:
  if ( v32 )
  {
    goto LABEL_62;
  }
LABEL_67:
  PiDmCacheDataFree((__int64)v28);
  if ( Object >= 0 && LODWORD(v12[v27 + 2]) == 1 && !HIDWORD(v12[v27 + 1]) )
  {
    Object = PiDmCacheDataEncode(v34, (int *)v8, HIDWORD(v34), (int)v12[v27 + 1], 0, (__int64)v28);
  }
LABEL_63:
  v33 = v41;
  PiDmObjectReleaseLock((signed __int64 *)v41);
  if ( LODWORD(v12[v27 + 2]) && !*a6 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 3 )
      {
        goto LABEL_15;
      }
      v20 = 7LL * i;
      v21 = PiDmAggregatedBooleanDefs[v20 + 1];
      if ( *(_DWORD *)(v21 + 16) == *(_DWORD *)(a5 + 16) )
      {
        v22 = *(_QWORD *)v21 - *(_QWORD *)a5;
        if ( *(_QWORD *)v21 == *(_QWORD *)a5 )
        {
          v22 = *(_QWORD *)(v21 + 8) - *(_QWORD *)(a5 + 8);
        }
        if ( !v22 )
        {
          v23 = &PiDmAggregatedBooleanDefs[v20];
          if ( a1 == LODWORD(PiDmAggregatedBooleanDefs[v20]) )
          {
            break;
          }
        }
      }
    }
    if ( v23 )
    {
      ReferencedObjectFromProperty = PiDmGetReferencedObjectFromProperty(
                                       a1,
                                       a2,
                                       v33,
                                       v20 * 8,
                                       v23[2],
                                       *((_DWORD *)v23 + 6),
                                       (volatile signed __int64 *)v38);
      v10 = (signed __int64 *)v38[0];
      if ( ReferencedObjectFromProperty >= 0 )
      {
        v25 = v23[6];
        KsepCacheLock((unsigned __int64 *)v38[0]);
        if ( Object < 0 || (v26 = *(_DWORD *)((char *)v10 + v25), v26 == 0x80000000) )
        {
          *(_DWORD *)((char *)v10 + v25) = 0x80000000;
          goto LABEL_14;
        }
        if ( v9 == 17 )
        {
          if ( *(_BYTE *)P == 0xFF )
          {
            if ( (_DWORD)v34 == 17 && *v8 )
            {
              goto LABEL_14;
            }
            v18 = v26 - 1;
LABEL_13:
            *(_DWORD *)((char *)v10 + v25) = v18;
LABEL_14:
            PiDmObjectReleaseLock(v10);
            goto LABEL_15;
          }
          if ( *(_BYTE *)P )
          {
            goto LABEL_14;
          }
        }
        if ( (_DWORD)v34 != 17 || *v8 != 0xFF )
        {
          goto LABEL_14;
        }
        v18 = v26 + 1;
        goto LABEL_13;
      }
    }
  }
LABEL_15:
  if ( P )
  {
    ExFreePoolWithTag(P, 'ZpnP');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'ZpnP');
  }
  if ( v10 )
  {
    PiDmObjectRelease((char *)v10);
  }
  if ( v42 )
  {
    PiDmObjectRelease((char *)v33);
  }
}
