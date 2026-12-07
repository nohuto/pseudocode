/*
 * XREFs of SLQueryLicenseValueInternal
 * Callers:
 *     ntoskrnl_27
 *     NtQueryLicenseValue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memcmp
 *     memmove
 *     RtlEqualUnicodeString
 *     SLGetSubscriptionPfn
 *     sub_1404B6B3C
 *     sub_1407D0764
 */

__int64 __fastcall SLQueryLicenseValueInternal(
        __int64 a1,
        const UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int a5,
        unsigned int *a6)
{
  const UNICODE_STRING *v6; // r15
  PVOID v7; // r13
  int v8; // edi
  int v9; // edx
  unsigned int i; // r12d
  unsigned int v11; // eax
  size_t v12; // r8
  unsigned int v13; // eax
  _WORD *v14; // r10
  __int64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v19; // rdi
  unsigned int *v20; // r12
  bool v21; // zf
  __int64 v22; // r13
  unsigned int v24; // r12d
  PVOID Pool2; // rax
  char v26; // r13
  unsigned int j; // r15d
  unsigned int *v28; // r15
  int v29; // eax
  char v30; // al
  struct _KTHREAD *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // r15
  __int64 v34; // r12
  int v35; // r15d
  unsigned int k; // ebx
  unsigned int v37; // eax
  size_t v38; // rdx
  unsigned int v39; // eax
  _WORD *v40; // r8
  __int64 v41; // r9
  __int64 v42; // r10
  int v43; // eax
  __int64 v44; // [rsp+28h] [rbp-1E0h]
  _BYTE v45[3]; // [rsp+61h] [rbp-1A7h] BYREF
  int v46; // [rsp+64h] [rbp-1A4h]
  char v47; // [rsp+68h] [rbp-1A0h]
  unsigned int *v48; // [rsp+70h] [rbp-198h]
  PVOID v49; // [rsp+78h] [rbp-190h]
  __int64 v50; // [rsp+80h] [rbp-188h]
  int v51; // [rsp+88h] [rbp-180h]
  int v52; // [rsp+8Ch] [rbp-17Ch] BYREF
  void *v53; // [rsp+90h] [rbp-178h]
  _DWORD *v54; // [rsp+98h] [rbp-170h]
  int v55; // [rsp+A0h] [rbp-168h]
  int v56; // [rsp+A4h] [rbp-164h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-160h]
  PVOID P; // [rsp+B0h] [rbp-158h] BYREF
  const UNICODE_STRING *v59; // [rsp+C0h] [rbp-148h]
  void *v60; // [rsp+C8h] [rbp-140h]
  __int128 v61; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-120h]
  const UNICODE_STRING *v63; // [rsp+F0h] [rbp-118h]
  _DWORD *v64; // [rsp+F8h] [rbp-110h]
  const void **p_Buffer; // [rsp+108h] [rbp-100h]
  wchar_t *Str2[8]; // [rsp+110h] [rbp-F8h]
  _BYTE Buf1[112]; // [rsp+150h] [rbp-B8h] BYREF

  v53 = a4;
  v54 = a3;
  v6 = a2;
  v59 = a2;
  v50 = a1;
  v62 = a1;
  v63 = a2;
  v64 = a3;
  v60 = a4;
  v48 = a6;
  v46 = 0;
  v61 = 0LL;
  v45[0] = 0;
  v7 = 0LL;
  v49 = 0LL;
  P = 0LL;
  v52 = 0;
  v56 = 0;
  if ( !a2 || !a6 || (v8 = 0, v46 = 0, p_Buffer = (const void **)&a2->Buffer, !a2->Buffer) || a2->Length < 2u )
  {
    v8 = -1073741811;
    goto LABEL_88;
  }
  LOBYTE(v61) = 1;
  *((_QWORD *)&v61 + 1) = a2;
  v55 = sub_1407D0764(a1);
  v57 = 0LL;
  v47 = 0;
  v9 = 1;
  v51 = 1;
  for ( i = 0; i < 0xE; ++i )
  {
    v11 = (unsigned __int16)**((_WORD **)&v61 + 1);
    v12 = *((unsigned __int16 *)&off_140B503A0 + 20 * i + 4);
    if ( (_WORD)v11 == (_WORD)v12 )
    {
      v13 = v11 >> 1;
      if ( v13 )
      {
        v14 = Buf1;
        v15 = *(_QWORD *)(*((_QWORD *)&v61 + 1) + 8LL) - (_QWORD)Buf1;
        v16 = v13;
        do
        {
          *v14 = *(_WORD *)((char *)v14 + v15) ^ ((v9 + 1) | ((_WORD)v9 << 8) | 0x5555);
          v9 += 2;
          ++v14;
          --v16;
        }
        while ( v16 );
        v51 = v9;
        v6 = v59;
      }
      if ( !memcmp(Buf1, *(&off_140B503A0 + 5 * i), v12) )
      {
        v17 = (__int64)*(&off_140B503A0 + 5 * i + 2);
        v57 = v17;
        LOBYTE(v7) = *((_BYTE *)&off_140B503A0 + 40 * i + 32);
        v47 = (char)v7;
        goto LABEL_18;
      }
      v9 = v51;
    }
    else
    {
      v9 += v12;
      v51 = v9;
    }
  }
  v17 = 0LL;
LABEL_18:
  if ( v17 )
  {
    if ( (_BYTE)v7 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v19 = KeAbPreAcquire(v50 + 46840, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 46840), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v50 + 46840), 0, v19, v50 + 46840);
      }
      if ( v19 )
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    v20 = v48;
    v8 = guard_dispatch_icall_no_overrides(v50, v54, v53, a5, v48, v45);
    v46 = v8;
    v21 = (_BYTE)v7 == 0;
    v22 = v50;
    if ( !v21 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 46840), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v22 + 46840));
      }
      KeAbPostRelease(v22 + 46840);
      KeLeaveCriticalRegion();
      v8 = v46;
    }
  }
  else
  {
    v22 = v50;
    v20 = v48;
  }
  if ( !v45[0] )
  {
    v8 = v55;
    if ( v55 < 0 )
    {
      v46 = v55;
LABEL_37:
      v7 = v49;
      goto LABEL_38;
    }
    v46 = 0;
    v8 = sub_1404B6B3C(v22, &qword_140B50E00, 0LL, &v52, 4u, &v56);
    v46 = v8;
    if ( !qword_140FD9398 || !v52 || RtlEqualUnicodeString(v6, &String2, 0) )
    {
      goto LABEL_59;
    }
    v24 = v6->Length + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v24, ' SLS');
    v7 = Pool2;
    v49 = Pool2;
    if ( !Pool2 )
    {
      v8 = -1073741801;
LABEL_88:
      v46 = v8;
      goto LABEL_38;
    }
    memmove(Pool2, *p_Buffer, v6->Length);
    v26 = 0;
    Str2[0] = L"Security-SPP-GenuineLocalStatus";
    Str2[1] = L"Security-SPP-Action-StateData";
    Str2[2] = L"Security-SPP-LastWindowsActivationHResult";
    Str2[3] = L"Security-SPP-LastWindowsActivationTime";
    Str2[4] = L"Kernel-ExpirationDate";
    Str2[5] = L"SMR-HostManaged-Enabled";
    Str2[6] = L"TerminalServices-RemoteConnectionManager-AllowAppServerMode";
    for ( j = 0; j < 7; ++j )
    {
      if ( !wcsicmp((const wchar_t *)v49, Str2[j]) )
      {
        v26 = 1;
        break;
      }
    }
    v21 = v26 == 0;
    v22 = v50;
    if ( v21 )
    {
      SLGetSubscriptionPfn(v50, &P);
      v28 = v48;
      LODWORD(v44) = v24;
      v29 = guard_dispatch_icall_no_overrides((__int64)P, 0LL, 0LL, 0LL, v49, v44, v53, a5, v48, v54, 0LL);
      if ( (int)(v29 + 0x80000000) < 0 || v29 == -1073741789 )
      {
        v8 = v29;
        if ( !a5 )
        {
          v8 = -1073741789;
        }
        v46 = v8;
        v30 = 0;
LABEL_61:
        if ( v30 )
        {
          v8 = sub_1404B6B3C(v22, &v61, v54, v53, a5, v28);
          v46 = v8;
          if ( v8 == -1073741762 )
          {
            v31 = KeGetCurrentThread();
            --v31->KernelApcDisable;
            v32 = KeAbPreAcquire(v22 + 46840, 0LL, 0LL);
            v33 = v32;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 46840), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v22 + 46840), (char *)v32, v22 + 46840);
            }
            if ( v33 )
            {
              *((_BYTE *)v33 + 10) = 1;
            }
            *(_BYTE *)(v22 + 46992) = 1;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v22 + 46840));
            }
            KeAbPostRelease(v22 + 46840);
            KeLeaveCriticalRegion();
            v8 = v46;
          }
        }
        v34 = 0LL;
        v35 = 1;
        for ( k = 0; k < 0xE; ++k )
        {
          v37 = (unsigned __int16)**((_WORD **)&v61 + 1);
          v38 = *((unsigned __int16 *)&off_140B503A0 + 20 * k + 4);
          if ( (_WORD)v37 == (_WORD)v38 )
          {
            v39 = v37 >> 1;
            if ( v39 )
            {
              v40 = Buf1;
              v41 = *(_QWORD *)(*((_QWORD *)&v61 + 1) + 8LL) - (_QWORD)Buf1;
              v42 = v39;
              do
              {
                *v40 = *(_WORD *)((char *)v40 + v41) ^ ((v35 + 1) | ((_WORD)v35 << 8) | 0x5555);
                v35 += 2;
                ++v40;
                --v42;
              }
              while ( v42 );
              v34 = 0LL;
            }
            if ( !memcmp(Buf1, *(&off_140B503A0 + 5 * k), v38) )
            {
              v34 = (__int64)*(&off_140B503A0 + 5 * k + 3);
              break;
            }
          }
          else
          {
            v35 += v38;
          }
        }
        if ( v34 && (v8 >= 0 || v8 == -1073741772 || v8 == -1073741275) )
        {
          v43 = guard_dispatch_icall_no_overrides(v50, v54, v53, a5, v48, v45);
          if ( v45[0] )
          {
            v8 = v43;
            v46 = v43;
          }
        }
        goto LABEL_37;
      }
    }
    else
    {
LABEL_59:
      v28 = v48;
    }
    v30 = 1;
    goto LABEL_61;
  }
  if ( v8 >= 0 )
  {
    if ( *v20 > a5 )
    {
      v8 = -1073741789;
    }
    v46 = v8;
  }
  v7 = v49;
LABEL_38:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v8;
}
