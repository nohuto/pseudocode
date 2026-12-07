/*
 * XREFs of Ipv6GetAllRouterInformation
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceInterface
 *     IppRemainingLifetime
 *     IppTicksToSeconds
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 *a1)
{
  __int64 v1; // r8
  _QWORD *v2; // rbx
  _WORD *v4; // r12
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  int v8; // ecx
  KIRQL v9; // r14
  _QWORD *i; // rax
  volatile signed __int64 *v11; // rdi
  size_t v12; // r8
  void *v13; // rcx
  KSPIN_LOCK *v14; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v16; // r14d
  KSPIN_LOCK v17; // r8
  unsigned int v18; // ecx
  int v19; // eax
  KSPIN_LOCK *v20; // r8
  __int64 v21; // r9
  __int64 v22; // r10
  KSPIN_LOCK v23; // r13
  int v24; // eax
  unsigned int v25; // eax
  _WORD *v26; // r14
  __int64 v27; // rbx
  unsigned int v28; // eax
  bool v29; // cf
  KSPIN_LOCK v30; // r10
  _WORD *v31; // rbx
  _WORD *v32; // r9
  unsigned int v33; // eax
  int v34; // eax
  __int64 v35; // r9
  KSPIN_LOCK *v36; // r10
  __int64 v37; // r11
  KIRQL v38; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v39; // [rsp+68h] [rbp+10h] BYREF
  _WORD *v40; // [rsp+70h] [rbp+18h]

  v1 = *a1;
  v2 = (_QWORD *)a1[2];
  v38 = 0;
  v39 = 0;
  v4 = (_WORD *)a1[7];
  v5 = *(_QWORD *)(v1 + 32);
  v40 = v4;
  v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v8 = *((_DWORD *)a1 + 8);
  if ( v8 )
  {
    if ( (unsigned int)(v8 - 1) <= 1 )
    {
      return 3221225659LL;
    }
    return 3221225485LL;
  }
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 19896));
  for ( i = *(_QWORD **)(v5 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v5 + 19912) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19904));
      KeLowerIrql(v9);
      return 3221226021LL;
    }
    v11 = i - 20;
    if ( *v2 == *(i - 18) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v11 + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 19904));
  KeLowerIrql(v9);
  if ( !v11 )
  {
    return 3221226021LL;
  }
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  v16 = 844;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v12 = *((unsigned int *)a1 + 16);
    v13 = (void *)a1[7];
  }
  else
  {
    v12 = 844LL;
    v13 = v4;
  }
  memset(v13, 0, v12);
  v14 = (KSPIN_LOCK *)*((_QWORD *)v11 + 127);
  if ( v14 )
  {
    RtlAcquireScalableReadLock(v14, &v39, &v38);
    v17 = v14[41];
    if ( (KSPIN_LOCK *)v17 != v14 + 41 )
    {
      do
      {
        *(_OWORD *)&v4[10 * (unsigned __int16)*v4 + 4] = *(_OWORD *)(v17 + 72);
        v18 = *(_DWORD *)(v17 + 16);
        if ( v18 == -1 )
        {
          v19 = IppTicksToSeconds(0xFFFFFFFF);
        }
        else
        {
          v25 = v6 - *(_DWORD *)(v17 + 20);
          if ( v25 < v18 )
          {
            v19 = IppTicksToSeconds(v18 - v25);
          }
          else
          {
            v19 = IppTicksToSeconds(0);
          }
        }
        *(_DWORD *)(v22 + 4) = v19;
        ++*v4;
        v17 = *v20;
      }
      while ( v17 != v21 );
    }
    v23 = v14[43];
    if ( (KSPIN_LOCK *)v23 != v14 + 43 )
    {
      v26 = v40;
      do
      {
        v27 = 130LL * (unsigned __int16)v26[1];
        strcpy_s((char *)&v26[v27 + 34], 0x100uLL, (const char *)(v23 + 72));
        v28 = IppRemainingLifetime(v6, *(_DWORD *)(v23 + 20), *(_DWORD *)(v23 + 16));
        *(_DWORD *)&v26[v27 + 32] = IppTicksToSeconds(v28);
        ++v26[1];
        v23 = *(_QWORD *)v23;
      }
      while ( (KSPIN_LOCK *)v23 != v14 + 43 );
      v16 = 844;
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    {
      v24 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    }
    else
    {
      v24 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v24 )
    {
      v29 = *((_DWORD *)a1 + 16) < 0x410u;
      if ( *((_DWORD *)a1 + 16) >= 0x410u )
      {
        v30 = v14[47];
        if ( (KSPIN_LOCK *)v30 != v14 + 47 )
        {
          v31 = v40;
          do
          {
            v32 = &v31[12 * (unsigned __int16)v31[422]];
            *(_OWORD *)(v32 + 426) = *(_OWORD *)(v30 + 64);
            *((_BYTE *)v32 + 868) = *(_BYTE *)(v30 + 80);
            v33 = IppRemainingLifetime(v6, *(_DWORD *)(v30 + 20), *(_DWORD *)(v30 + 16));
            v34 = IppTicksToSeconds(v33);
            *(_DWORD *)(v35 + 848) = v34;
            ++v31[422];
            v30 = *v36;
          }
          while ( v30 != v37 );
        }
        v29 = *((_DWORD *)a1 + 16) < 0x410u;
      }
      if ( !v29 )
      {
        v16 = 1040;
      }
      *((_DWORD *)a1 + 16) = v16;
    }
    RtlReleaseScalableReadLock((__int64)v14, v39, v38);
  }
  IppDereferenceInterface((PVOID)v11);
  return 0LL;
}
