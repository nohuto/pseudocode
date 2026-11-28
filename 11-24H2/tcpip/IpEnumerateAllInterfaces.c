/*
 * XREFs of IpEnumerateAllInterfaces @ 0x140091D90
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppFillInterfaceData @ 0x140092440 (IppFillInterfaceData.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140092FD0 (NdisGetCurrentThreadCompartmentId.c)
 *     IppIsCompartmentAccessibleByThread @ 0x140093000 (IppIsCompartmentAccessibleByThread.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  unsigned int v1; // r12d
  unsigned int v2; // ebx
  int v4; // ecx
  __int64 v5; // r15
  int CurrentThreadCompartmentId; // esi
  KIRQL v7; // bp
  _QWORD **v8; // rdx
  _QWORD *i; // rax
  _QWORD *v10; // rdi
  int *v11; // r13
  KIRQL v12; // bp
  unsigned int v13; // edi
  int **v14; // r14
  int *j; // rsi
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rsi
  KIRQL v18; // bp
  __int64 v19; // rcx
  unsigned int v20; // r8d
  char *v21; // rdi
  _DWORD *v22; // r15
  char *v23; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // ebp
  _QWORD *v30; // rsi
  unsigned int v31; // edi
  _QWORD **v32; // r14
  _QWORD *k; // r13
  __int64 result; // rax
  int v35; // edx
  unsigned int v36; // eax
  unsigned __int64 *v37; // rsi
  char *v38; // rbp
  int *v39; // r14
  __int64 v40; // r10
  int *v41; // rbp
  _DWORD *v42; // rcx
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // [rsp+40h] [rbp-B8h]
  KIRQL v47; // [rsp+40h] [rbp-B8h]
  KIRQL v48; // [rsp+40h] [rbp-B8h]
  int *Context; // [rsp+48h] [rbp-B0h]
  unsigned __int64 v50; // [rsp+50h] [rbp-A8h] BYREF
  int v51; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+60h] [rbp-98h]
  __int64 v53; // [rsp+68h] [rbp-90h]
  __int64 v54; // [rsp+70h] [rbp-88h]
  __int64 v55; // [rsp+78h] [rbp-80h]
  _DWORD *v56; // [rsp+80h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-68h]
  char *v58; // [rsp+98h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-58h]
  _BYTE v60[24]; // [rsp+A8h] [rbp-50h] BYREF

  v1 = 0;
  v56 = (_DWORD *)a1;
  v2 = 0;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(a1);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 == 1 )
  {
    HIDWORD(v46) = *(_DWORD *)(a1 + 88);
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v55 = *(_QWORD *)(a1 + 16);
    v53 = *(_QWORD *)(a1 + 40);
    v52 = *(_QWORD *)(a1 + 56);
    v54 = *(_QWORD *)(a1 + 72);
    memset(v60, 0, sizeof(v60));
    v57 = v5;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v60, &v60[4]);
    CurrentThreadCompartmentId = *(_DWORD *)&v60[4];
    if ( !*(_DWORD *)&v60[4] )
      CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
    v7 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 19880));
    v8 = (_QWORD **)(*(_QWORD *)(v5 + 19872)
                   + 16LL * (CurrentThreadCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19868) - 1)));
    for ( i = *v8; ; i = (_QWORD *)*i )
    {
      if ( i == v8 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
        KeLowerIrql(v7);
        goto LABEL_12;
      }
      v10 = i - 6;
      if ( *((_DWORD *)i - 12) == CurrentThreadCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(v10 + 4) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
    KeLowerIrql(v7);
    if ( v10 )
    {
      *(_OWORD *)&v60[8] = *(_OWORD *)((char *)v10 + 4);
      IppDereferenceCompartment(v10);
    }
LABEL_12:
    v11 = 0LL;
    Context = 0LL;
    if ( *(_QWORD *)v60 >= 0xFFFFFFFFuLL )
    {
      v47 = KfRaiseIrql(2u);
      v12 = v47;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 19880));
      v13 = 0;
      if ( *(_DWORD *)(v5 + 19868) )
      {
        do
        {
          v14 = (int **)(*(_QWORD *)(v5 + 19872) + 16LL * v13);
          for ( j = *v14; j != (int *)v14; j = *(int **)j )
          {
            v41 = j - 12;
            if ( *(j - 12) > 0
              && (unsigned __int8)IppIsCompartmentAccessibleByThread(j - 12, v60, 0LL)
              && (!v11 || *v41 < *v11) )
            {
              v11 = j - 12;
              Context = j - 12;
              if ( *v41 == 1 )
                goto LABEL_17;
            }
          }
          ++v13;
        }
        while ( v13 < *(_DWORD *)(v5 + 19868) );
LABEL_17:
        if ( v11 && _InterlockedIncrement64((volatile signed __int64 *)v11 + 4) <= 1 )
          __fastfail(0xEu);
        v12 = v47;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
      KeLowerIrql(v12);
      if ( v11 )
      {
        v16 = (volatile signed __int32 *)(v5 + 19880);
        SpinLock = (PKSPIN_LOCK)(v5 + 19880);
        while ( 1 )
        {
          v17 = v11 + 38;
          v58 = (char *)(v11 + 38);
          LOBYTE(v46) = KfRaiseIrql(2u);
          v18 = v46;
          RtlAcquireReadLockAtDpcLevel(v11 + 38);
          v20 = HIDWORD(v46);
          if ( v2 >= HIDWORD(v46) )
          {
            v2 += v11[46];
          }
          else
          {
            v21 = (char *)*((_QWORD *)v11 + 21);
            if ( v21 != (char *)(v11 + 42) )
            {
              v22 = v56;
              v23 = (char *)(v11 + 42);
              while ( 1 )
              {
                if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
                {
                  IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
                }
                else
                {
                  IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v19);
                  v20 = HIDWORD(v46);
                }
                if ( IsEnabledDeviceUsageNoInline )
                  break;
                if ( v2 < v20 )
                {
                  if ( v54 )
                    v25 = v54 + 32LL * v2;
                  else
                    v25 = 0LL;
                  if ( v52 )
                    v26 = v52 + 88LL * v2;
                  else
                    v26 = 0LL;
                  if ( v53 )
                    v27 = v53 + 240LL * v2;
                  else
                    v27 = 0LL;
                  if ( v55 )
                    v28 = v55 + 8LL * v2;
                  else
                    v28 = 0LL;
                  IppFillInterfaceData(v21 - 176, v28, v27, v26, v25, 0LL, 0LL, 0LL, v46, Context, v50);
LABEL_38:
                  v20 = HIDWORD(v46);
                }
LABEL_39:
                v21 = *(char **)v21;
                ++v2;
                if ( v21 == v23 )
                {
                  v5 = v57;
                  v11 = Context;
                  v17 = (volatile signed __int32 *)v58;
                  v18 = v46;
                  v16 = (volatile signed __int32 *)SpinLock;
                  goto LABEL_41;
                }
              }
              v35 = v22[12];
              v19 = (unsigned int)v22[16];
              v36 = v22[20];
              v51 = v35;
              v50 = __PAIR64__(v19, v36);
              if ( v2 >= v20 )
                goto LABEL_39;
              v37 = &v50;
              v38 = (char *)&v50 + 4;
              v39 = &v51;
              if ( !v54 )
                v37 = 0LL;
              if ( !v52 )
                v38 = 0LL;
              if ( !v53 )
                v39 = 0LL;
              if ( v54 )
                v40 = v54 + v2 * v36;
              else
                v40 = 0LL;
              if ( v52 )
                v43 = v52 + v2 * (unsigned int)v19;
              else
                v43 = 0LL;
              if ( v53 )
                v44 = v53 + v2 * v35;
              else
                v44 = 0LL;
              if ( v55 )
                v45 = v55 + 8LL * v2;
              else
                v45 = 0LL;
              IppFillInterfaceData(v21 - 176, v45, v44, v43, v40, v39, v38, v37, v46, Context, v50);
              goto LABEL_38;
            }
            v16 = (volatile signed __int32 *)(v5 + 19880);
          }
LABEL_41:
          _InterlockedDecrement(v17 + 2);
          KeLowerIrql(v18);
          v29 = *v11;
          IppDereferenceCompartment(v11);
          v30 = 0LL;
          if ( *(_DWORD *)&v60[4] != v29 || *(_DWORD *)v60 == -1 )
          {
            v48 = KfRaiseIrql(2u);
            RtlAcquireReadLockAtDpcLevel(v16);
            v31 = 0;
            if ( *(_DWORD *)(v5 + 19868) )
            {
              do
              {
                v32 = (_QWORD **)(*(_QWORD *)(v5 + 19872) + 16LL * v31);
                for ( k = *v32; k != v32; k = (_QWORD *)*k )
                {
                  if ( *((_DWORD *)k - 12) > v29 )
                  {
                    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(k - 6, v60, 0LL) )
                    {
                      v42 = k - 6;
                      if ( !v30 || *v42 < *(_DWORD *)v30 )
                      {
                        v30 = k - 6;
                        if ( *v42 == v29 + 1 )
                          goto LABEL_46;
                      }
                    }
                  }
                }
                ++v31;
              }
              while ( v31 < *(_DWORD *)(v5 + 19868) );
LABEL_46:
              if ( v30 && _InterlockedIncrement64(v30 + 4) <= 1 )
                __fastfail(0xEu);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
            KeLowerIrql(v48);
            Context = (int *)v30;
            v11 = (int *)v30;
            v16 = (volatile signed __int32 *)(v5 + 19880);
            if ( v30 )
              continue;
          }
          break;
        }
      }
    }
    v56[22] = v2;
    if ( HIDWORD(v46) )
    {
      if ( HIDWORD(v46) < v2 )
        return 261;
    }
    return v1;
  }
  else
  {
    result = 3221225474LL;
    if ( v4 && v4 != 2 )
      return 3221225485LL;
  }
  return result;
}
