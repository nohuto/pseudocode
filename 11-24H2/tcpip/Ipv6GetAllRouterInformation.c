/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x140095D40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppRemainingLifetime @ 0x14004BAF0 (IppRemainingLifetime.c)
 *     IppTicksToSeconds @ 0x140095AB0 (IppTicksToSeconds.c)
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194978 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int16 *v3; // r12
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  int v7; // ecx
  KIRQL v8; // r14
  _QWORD *i; // rax
  volatile signed __int64 *v10; // rdi
  size_t v11; // r8
  void *v12; // rcx
  KSPIN_LOCK *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // rcx
  KSPIN_LOCK v20; // r8
  unsigned int v21; // ecx
  int v22; // eax
  __int64 v23; // r10
  KSPIN_LOCK *v24; // r8
  __int64 v25; // r9
  KSPIN_LOCK v26; // r13
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rbx
  unsigned int v30; // eax
  bool v31; // cf
  KSPIN_LOCK v32; // r10
  unsigned __int16 *v33; // r9
  unsigned int v34; // eax
  int v35; // eax
  __int64 v36; // r9
  KSPIN_LOCK *v37; // r10
  __int64 v38; // r11

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(unsigned __int16 **)(a1 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !v3 )
    return 3221225485LL;
  v7 = *(_DWORD *)(a1 + 32);
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) <= 1 )
      return 3221225659LL;
    return 3221225485LL;
  }
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19896));
  for ( i = *(_QWORD **)(v4 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v4 + 19912) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19904));
      KeLowerIrql(v8);
      return 3221226021LL;
    }
    v10 = i - 20;
    if ( *v1 == *(i - 18) )
      break;
  }
  if ( _InterlockedIncrement64(v10 + 19) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19904));
  KeLowerIrql(v8);
  if ( !v10 )
    return 3221226021LL;
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v15, v14);
  v17 = 844;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v11 = *(unsigned int *)(a1 + 64);
    v12 = *(void **)(a1 + 56);
  }
  else
  {
    v11 = 844LL;
    v12 = v3;
  }
  memset(v12, 0, v11);
  v13 = (KSPIN_LOCK *)*((_QWORD *)v10 + 127);
  if ( v13 )
  {
    RtlAcquireScalableReadLock(v13);
    v20 = v13[41];
    if ( (KSPIN_LOCK *)v20 != v13 + 41 )
    {
      do
      {
        *(_OWORD *)&v3[10 * *v3 + 4] = *(_OWORD *)(v20 + 72);
        v21 = *(_DWORD *)(v20 + 16);
        if ( v21 != -1 )
        {
          v28 = v5 - *(_DWORD *)(v20 + 20);
          if ( v28 < v21 )
            v21 -= v28;
          else
            v21 = 0;
        }
        v22 = IppTicksToSeconds(v21);
        *(_DWORD *)(v23 + 4) = v22;
        ++*v3;
        v20 = *v24;
      }
      while ( v20 != v25 );
    }
    v26 = v13[43];
    if ( (KSPIN_LOCK *)v26 != v13 + 43 )
    {
      do
      {
        v29 = 130LL * v3[1];
        strcpy_s((char *)&v3[v29 + 34], 0x100uLL, (const char *)(v26 + 72));
        v30 = IppRemainingLifetime(v5, *(_DWORD *)(v26 + 20), *(_DWORD *)(v26 + 16));
        *(_DWORD *)&v3[v29 + 32] = IppTicksToSeconds(v30);
        ++v3[1];
        v26 = *(_QWORD *)v26;
      }
      while ( (KSPIN_LOCK *)v26 != v13 + 43 );
      v17 = 844;
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      v27 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      v27 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v19, v18);
    if ( v27 )
    {
      v31 = *(_DWORD *)(a1 + 64) < 0x410u;
      if ( *(_DWORD *)(a1 + 64) >= 0x410u )
      {
        v32 = v13[47];
        if ( (KSPIN_LOCK *)v32 != v13 + 47 )
        {
          do
          {
            v33 = &v3[12 * v3[422]];
            *(_OWORD *)(v33 + 426) = *(_OWORD *)(v32 + 64);
            *((_BYTE *)v33 + 868) = *(_BYTE *)(v32 + 80);
            v34 = IppRemainingLifetime(v5, *(_DWORD *)(v32 + 20), *(_DWORD *)(v32 + 16));
            v35 = IppTicksToSeconds(v34);
            *(_DWORD *)(v36 + 848) = v35;
            ++v3[422];
            v32 = *v37;
          }
          while ( v32 != v38 );
        }
        v31 = *(_DWORD *)(a1 + 64) < 0x410u;
      }
      if ( !v31 )
        v17 = 1040;
      *(_DWORD *)(a1 + 64) = v17;
    }
    RtlReleaseScalableReadLock(v13, 0LL, 0LL);
  }
  IppDereferenceInterface((PVOID)v10);
  return 0LL;
}
