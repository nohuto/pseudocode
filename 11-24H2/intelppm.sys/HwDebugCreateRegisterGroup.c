/*
 * XREFs of HwDebugCreateRegisterGroup
 * Callers:
 *     HwDebugInitializeProcessorSupport
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetPackageAffinity
 *     HwDebugInitializeRegister
 *     HwDebugUpdateRegister
 *     memset
 *     ProcLibTraceRegisterGroupEvents
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall HwDebugCreateRegisterGroup(__int64 a1, int a2, __int64 a3, unsigned __int8 *a4, _QWORD *a5, int a6)
{
  int v9; // edi
  unsigned __int8 *v10; // r8
  __int64 v11; // r14
  __int64 v12; // r10
  __int64 v13; // r9
  _DWORD *v14; // rdx
  bool v15; // zf
  int v16; // ecx
  int PackageAffinity; // ebx
  _QWORD **v18; // rsi
  _QWORD *i; // rbx
  _BYTE *Pool2; // rax
  _BYTE *v21; // rdi
  __int64 v22; // r8
  __int64 v23; // rsi
  __int64 j; // rbx
  __int64 v25; // r12
  __int64 *v26; // rcx
  _QWORD **v27; // rsi
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-D0h] BYREF
  ULONG64 v32; // [rsp+38h] [rbp-C8h]
  _QWORD **v33; // [rsp+40h] [rbp-C0h]
  _QWORD *v34; // [rsp+48h] [rbp-B8h]
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-B0h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v37[272]; // [rsp+70h] [rbp-90h] BYREF

  v34 = a5;
  memset(v37, 0, 0x108uLL);
  QpcTimeStamp = 0LL;
  *a5 = 0LL;
  v9 = 0;
  v10 = a4;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v11 = 2LL;
  v12 = 2LL;
  do
  {
    if ( *v10 )
    {
      v13 = *v10;
      v14 = (_DWORD *)(*((_QWORD *)v10 + 1) + 12LL);
      do
      {
        v15 = *v14 == a2;
        v16 = v9 + 1;
        v14 += 10;
        if ( !v15 )
        {
          v16 = v9;
        }
        v9 = v16;
        --v13;
      }
      while ( v13 );
    }
    v10 += 16;
    --v12;
  }
  while ( v12 );
  if ( !v9 )
  {
    return 0;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return (unsigned int)-1073741823;
    }
    KeInitializeAffinityEx2((__int64)v37, 32LL);
    KeAddProcessorAffinityEx((__int64)v37, *(unsigned int *)(a1 + 56));
  }
  else
  {
    KeInitializeAffinityEx2((__int64)v37, 32LL);
    PackageAffinity = GetPackageAffinity(a1, (__int64)v37);
    if ( PackageAffinity < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x22u,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
          PackageAffinity,
          QpcTimeStamp);
      }
      return (unsigned int)PackageAffinity;
    }
  }
  v18 = (_QWORD **)((char *)&unk_140019198 + 16 * a6);
  v33 = v18;
  for ( i = *v18; i != v18; i = (_QWORD *)*i )
  {
    if ( (unsigned int)KeIsEqualAffinityEx((__int64)v37, (__int64)(i + 2)) )
    {
      *a5 = i;
      return 0;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * (v9 + 13)), (ULONG)1919119952);
  v21 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 76) = a2;
    KeInitializeAffinityEx2((__int64)(Pool2 + 16), 32LL);
    KeCopyAffinityEx2((__int64)(v21 + 16), (__int64)v37);
    PackageAffinity = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _BYTE *))(WdfFunctions_01015 + 2520))(
                        WdfDriverGlobals,
                        0LL,
                        v21 + 280);
    if ( PackageAffinity >= 0 )
    {
      v32 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      KeFirstGroupAffinityEx((__int64)&Affinity, (__int64)v37, v22);
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
      v23 = v32;
      do
      {
        for ( j = 0LL; (unsigned int)j < *a4; j = (unsigned int)(j + 1) )
        {
          v25 = *((_QWORD *)a4 + 1) + 40 * j;
          if ( *(_DWORD *)(v25 + 12) == a2
            && (int)HwDebugInitializeRegister(v25, (__int64)&v21[24 * (unsigned __int8)v21[308] + 312]) >= 0 )
          {
            v26 = (__int64 *)&v21[24 * (unsigned __int8)v21[308] + 312];
            *v26 = v25;
            HwDebugUpdateRegister(v26, v23);
            ++v21[308];
          }
        }
        a4 += 16;
        --v11;
      }
      while ( v11 );
      v27 = v33;
      v28 = v33[1];
      if ( (_QWORD **)*v28 != v33 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v21 + 1) = v28;
      *(_QWORD *)v21 = v27;
      *v28 = v21;
      v29 = v34;
      v27[1] = v21;
      *v29 = v21;
      ProcLibTraceRegisterGroupEvents((__int64)v21, 0);
      PackageAffinity = 0;
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          0x24u,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
          PackageAffinity,
          QpcTimeStamp);
      }
      ExFreePoolWithTag(v21, (ULONG)1919119952);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x23u,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)PackageAffinity;
}
