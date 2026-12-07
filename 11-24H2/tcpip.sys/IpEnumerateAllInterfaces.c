/*
 * XREFs of IpEnumerateAllInterfaces
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceCompartment
 *     IppFillInterfaceData
 *     IppIsCompartmentAccessibleByThread
 *     NdisGetCurrentThreadCompartmentId
 *     RtlAcquireReadLockAtDpcLevel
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
  __int64 v13; // r9
  unsigned int v14; // edi
  int **v15; // r14
  int *j; // rsi
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rsi
  KIRQL v19; // bp
  unsigned int v20; // r8d
  char *v21; // rdi
  _DWORD *v22; // r15
  char *v23; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  bool *v25; // rcx
  _DWORD *v26; // r9
  bool *v27; // r8
  _QWORD *v28; // rdx
  signed int v29; // ebp
  unsigned int *v30; // rsi
  __int64 v31; // r9
  unsigned int v32; // edi
  unsigned int **v33; // r14
  unsigned int *k; // r13
  __int64 result; // rax
  int v36; // edx
  int v37; // ecx
  int v38; // eax
  int *v39; // rsi
  int *v40; // rbp
  int *v41; // r14
  bool *v42; // r10
  int *v43; // rbp
  unsigned int *v44; // rcx
  _DWORD *v45; // r9
  bool *v46; // r8
  _QWORD *v47; // rdx
  KIRQL v48; // [rsp+40h] [rbp-B8h]
  KIRQL v49; // [rsp+40h] [rbp-B8h]
  KIRQL v50; // [rsp+40h] [rbp-B8h]
  unsigned int v51; // [rsp+44h] [rbp-B4h]
  int *Context; // [rsp+48h] [rbp-B0h]
  int v53; // [rsp+50h] [rbp-A8h] BYREF
  int v54; // [rsp+54h] [rbp-A4h] BYREF
  int v55; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+60h] [rbp-98h]
  __int64 v57; // [rsp+68h] [rbp-90h]
  __int64 v58; // [rsp+70h] [rbp-88h]
  __int64 v59; // [rsp+78h] [rbp-80h]
  _DWORD *v60; // [rsp+80h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-68h]
  char *v62; // [rsp+98h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-58h]
  _BYTE v64[24]; // [rsp+A8h] [rbp-50h] BYREF

  v1 = 0;
  v60 = (_DWORD *)a1;
  v2 = 0;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
  {
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 == 1 )
  {
    v51 = *(_DWORD *)(a1 + 88);
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v59 = *(_QWORD *)(a1 + 16);
    v57 = *(_QWORD *)(a1 + 40);
    v56 = *(_QWORD *)(a1 + 56);
    v58 = *(_QWORD *)(a1 + 72);
    memset(v64, 0, sizeof(v64));
    v61 = v5;
    NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v64, (__int64)&v64[4]);
    CurrentThreadCompartmentId = *(_DWORD *)&v64[4];
    if ( !*(_DWORD *)&v64[4] )
    {
      CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
    }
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
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(v10 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
    KeLowerIrql(v7);
    if ( v10 )
    {
      *(_OWORD *)&v64[8] = *(_OWORD *)((char *)v10 + 4);
      IppDereferenceCompartment(v10);
    }
LABEL_12:
    v11 = 0LL;
    Context = 0LL;
    if ( *(_QWORD *)v64 >= 0xFFFFFFFFuLL )
    {
      v48 = KfRaiseIrql(2u);
      v12 = v48;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 19880));
      v14 = 0;
      if ( *(_DWORD *)(v5 + 19868) )
      {
        do
        {
          v15 = (int **)(*(_QWORD *)(v5 + 19872) + 16LL * v14);
          for ( j = *v15; j != (int *)v15; j = *(int **)j )
          {
            v43 = j - 12;
            if ( *(j - 12) > 0
              && (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)j - 12, v64, 0, v13)
              && (!v11 || *v43 < *v11) )
            {
              v11 = j - 12;
              Context = j - 12;
              if ( *v43 == 1 )
              {
                goto LABEL_17;
              }
            }
          }
          ++v14;
        }
        while ( v14 < *(_DWORD *)(v5 + 19868) );
LABEL_17:
        if ( v11 && _InterlockedIncrement64((volatile signed __int64 *)v11 + 4) <= 1 )
        {
          __fastfail(0xEu);
        }
        v12 = v48;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
      KeLowerIrql(v12);
      if ( v11 )
      {
        v17 = (volatile signed __int32 *)(v5 + 19880);
        SpinLock = (PKSPIN_LOCK)(v5 + 19880);
        while ( 1 )
        {
          v18 = v11 + 38;
          v62 = (char *)(v11 + 38);
          v49 = KfRaiseIrql(2u);
          v19 = v49;
          RtlAcquireReadLockAtDpcLevel(v11 + 38);
          v20 = v51;
          if ( v2 >= v51 )
          {
            v2 += v11[46];
          }
          else
          {
            v21 = (char *)*((_QWORD *)v11 + 21);
            if ( v21 != (char *)(v11 + 42) )
            {
              v22 = v60;
              v23 = (char *)(v11 + 42);
              while ( 1 )
              {
                if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
                {
                  IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
                }
                else
                {
                  IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
                  v20 = v51;
                }
                if ( IsEnabledDeviceUsageNoInline )
                {
                  break;
                }
                if ( v2 < v20 )
                {
                  if ( v58 )
                  {
                    v25 = (bool *)(v58 + 32LL * v2);
                  }
                  else
                  {
                    v25 = 0LL;
                  }
                  if ( v56 )
                  {
                    v26 = (_DWORD *)(v56 + 88LL * v2);
                  }
                  else
                  {
                    v26 = 0LL;
                  }
                  if ( v57 )
                  {
                    v27 = (bool *)(v57 + 240LL * v2);
                  }
                  else
                  {
                    v27 = 0LL;
                  }
                  if ( v59 )
                  {
                    v28 = (_QWORD *)(v59 + 8LL * v2);
                  }
                  else
                  {
                    v28 = 0LL;
                  }
                  IppFillInterfaceData((_DWORD **)v21 - 22, v28, v27, v26, v25, 0LL, 0LL, 0LL);
LABEL_38:
                  v20 = v51;
                }
LABEL_39:
                v21 = *(char **)v21;
                ++v2;
                if ( v21 == v23 )
                {
                  v5 = v61;
                  v11 = Context;
                  v18 = (volatile signed __int32 *)v62;
                  v19 = v49;
                  v17 = (volatile signed __int32 *)SpinLock;
                  goto LABEL_41;
                }
              }
              v36 = v22[12];
              v37 = v22[16];
              v38 = v22[20];
              v55 = v36;
              v54 = v37;
              v53 = v38;
              if ( v2 >= v20 )
              {
                goto LABEL_39;
              }
              v39 = &v53;
              v40 = &v54;
              v41 = &v55;
              if ( !v58 )
              {
                v39 = 0LL;
              }
              if ( !v56 )
              {
                v40 = 0LL;
              }
              if ( !v57 )
              {
                v41 = 0LL;
              }
              if ( v58 )
              {
                v42 = (bool *)(v58 + v2 * v38);
              }
              else
              {
                v42 = 0LL;
              }
              if ( v56 )
              {
                v45 = (_DWORD *)(v56 + v2 * v37);
              }
              else
              {
                v45 = 0LL;
              }
              if ( v57 )
              {
                v46 = (bool *)(v57 + v2 * v36);
              }
              else
              {
                v46 = 0LL;
              }
              if ( v59 )
              {
                v47 = (_QWORD *)(v59 + 8LL * v2);
              }
              else
              {
                v47 = 0LL;
              }
              IppFillInterfaceData((_DWORD **)v21 - 22, v47, v46, v45, v42, v41, v40, v39);
              goto LABEL_38;
            }
            v17 = (volatile signed __int32 *)(v5 + 19880);
          }
LABEL_41:
          _InterlockedDecrement(v18 + 2);
          KeLowerIrql(v19);
          v29 = *v11;
          IppDereferenceCompartment(v11);
          v30 = 0LL;
          if ( *(_DWORD *)&v64[4] != v29 || *(_DWORD *)v64 == -1 )
          {
            v50 = KfRaiseIrql(2u);
            RtlAcquireReadLockAtDpcLevel(v17);
            v32 = 0;
            if ( *(_DWORD *)(v5 + 19868) )
            {
              do
              {
                v33 = (unsigned int **)(*(_QWORD *)(v5 + 19872) + 16LL * v32);
                for ( k = *v33; k != (unsigned int *)v33; k = *(unsigned int **)k )
                {
                  if ( (int)*(k - 12) > v29 )
                  {
                    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(k - 12, v64, 0, v31) )
                    {
                      v44 = k - 12;
                      if ( !v30 || (int)*v44 < (int)*v30 )
                      {
                        v30 = k - 12;
                        if ( *v44 == v29 + 1 )
                        {
                          goto LABEL_46;
                        }
                      }
                    }
                  }
                }
                ++v32;
              }
              while ( v32 < *(_DWORD *)(v5 + 19868) );
LABEL_46:
              if ( v30 && _InterlockedIncrement64((volatile signed __int64 *)v30 + 4) <= 1 )
              {
                __fastfail(0xEu);
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
            KeLowerIrql(v50);
            Context = (int *)v30;
            v11 = (int *)v30;
            v17 = (volatile signed __int32 *)(v5 + 19880);
            if ( v30 )
            {
              continue;
            }
          }
          break;
        }
      }
    }
    v60[22] = v2;
    if ( v51 )
    {
      if ( v51 < v2 )
      {
        return 261;
      }
    }
    return v1;
  }
  else
  {
    result = 3221225474LL;
    if ( v4 && v4 != 2 )
    {
      return 3221225485LL;
    }
  }
  return result;
}
