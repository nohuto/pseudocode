/*
 * XREFs of EQoSpCounterSetCallback @ 0x14013AA60
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7430 (EQoSDereferenceQoSProfile.c)
 *     EQoSAllocatePoolWithTagPriority @ 0x140126BAC (EQoSAllocatePoolWithTagPriority.c)
 *     EQoSDereferencePolicyOwner @ 0x140133468 (EQoSDereferencePolicyOwner.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_Zd @ 0x140171E44 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x140172AF4 (EQoSQueryQoSFlowStatistics.c)
 *     Feature_3460193592__private_IsEnabledDeviceUsageNoInline @ 0x140172D48 (Feature_3460193592__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r15d
  int v6; // r13d
  PVOID *v7; // r12
  PVOID *v8; // rax
  PVOID *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r13
  void *v12; // r14
  __int64 v13; // r14
  volatile signed __int32 *v14; // rax
  __int64 v15; // rax
  void *v16; // rax
  size_t v17; // r8
  int v18; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  WCHAR *Pool2; // rax
  ULONG v21; // r15d
  struct _PCW_BUFFER *v22; // r12
  unsigned __int16 *v23; // rbx
  volatile signed __int32 *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // r14
  __int64 v27; // rcx
  int v28; // eax
  USHORT Length; // cx
  __int64 v30; // rax
  __int16 v31; // dx
  const void *v32; // rdx
  ULONGLONG v33; // rcx
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  volatile signed __int32 **v36; // rbx
  void *v37; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-69h]
  KIRQL v40[8]; // [rsp+38h] [rbp-59h] BYREF
  UNICODE_STRING Name; // [rsp+40h] [rbp-51h] BYREF
  int v42; // [rsp+50h] [rbp-41h]
  unsigned int v43; // [rsp+54h] [rbp-3Dh]
  ULONG v44; // [rsp+58h] [rbp-39h]
  int v45; // [rsp+5Ch] [rbp-35h] BYREF
  int v46; // [rsp+60h] [rbp-31h] BYREF
  PPCW_BUFFER Buffer; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v48; // [rsp+70h] [rbp-21h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-19h] BYREF
  struct _PCW_DATA v50; // [rsp+88h] [rbp-9h] BYREF
  __int128 v51; // [rsp+98h] [rbp+7h] BYREF
  __int128 v52; // [rsp+A8h] [rbp+17h]

  v40[0] = 0;
  v2 = 0LL;
  v48 = 0LL;
  v3 = 0;
  v44 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  Buffer = *(PPCW_BUFFER *)(a2 + 24);
  v6 = 0;
  v42 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v40);
  v7 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      v8 = v7 + 5;
      v9 = (PVOID *)v7[5];
      if ( v9 != v7 + 5 )
      {
        do
        {
          v10 = 0;
          v43 = 0;
          if ( *((_DWORD *)v9 + 8) )
          {
            while ( 1 )
            {
              v11 = 18LL * v10;
              if ( v4 >= v3 )
              {
                v44 = v4 + 32;
                v12 = (void *)EQoSAllocatePoolWithTagPriority(64LL, 40LL * (v4 + 32), 1665356101LL);
                if ( !v12 )
                  goto LABEL_25;
                if ( v2 )
                {
                  memmove(v12, v2, 40LL * v4);
                  ExFreePoolWithTag(v2, 0x63435145u);
                }
                v2 = (unsigned __int16 *)v12;
                v48 = (unsigned __int16 *)v12;
              }
              v13 = 5LL * v4;
              *(_QWORD *)&v2[4 * v13 + 12] = v9;
              v14 = (volatile signed __int32 *)v9[2];
              *(_QWORD *)&v2[4 * v13] = v14;
              _InterlockedIncrement(v14 + 4);
              v15 = LOWORD(v9[v11 + 5]);
              if ( (_WORD)v15 )
              {
                v16 = (void *)EQoSAllocatePoolWithTagPriority(64LL, v15 + 2, 1665356101LL);
                *(_QWORD *)&v2[20 * v4 + 8] = v16;
                if ( !v16 )
                {
LABEL_25:
                  v6 = -1073741801;
                  v42 = -1073741801;
                  goto LABEL_21;
                }
                v17 = LOWORD(v9[v11 + 5]);
                v2[20 * v4 + 4] = v17;
                v2[20 * v4 + 5] = v17 + 2;
                memmove(v16, v9[v11 + 6], v17);
                *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
                v18 = v2[20 * v4 + 4];
              }
              else
              {
                v18 = 36;
                *(_OWORD *)&v2[20 * v4 + 4] = 0LL;
              }
              if ( v18 + 4 + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4] + 40LL) > v5 )
                v5 = v18 + 4 + *(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4] + 40LL);
              RoReferenceEx((volatile signed __int32 *)v9[v11 + 22] + 8);
              *(_QWORD *)&v2[20 * v4++ + 16] = v9[v11 + 22];
              v3 = v44;
              v10 = v43 + 1;
              v43 = v10;
              if ( v10 >= *((_DWORD *)v9 + 8) )
              {
                v8 = v7 + 5;
                break;
              }
            }
          }
          v9 = (PVOID *)*v9;
        }
        while ( v9 != v8 );
      }
      v7 = (PVOID *)*v7;
      if ( v7 == &EQoSPolicyTableList )
      {
        v6 = v42;
        break;
      }
    }
  }
LABEL_21:
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v40[0]);
  if ( !v2 )
    return (unsigned int)v6;
  if ( v6 < 0 )
    goto LABEL_64;
  Name = 0LL;
  if ( (Feature_3460193592__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_3460193592__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_3460193592__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline && v5 + 2 > 0xFFFF )
  {
    v6 = -1073741562;
    goto LABEL_64;
  }
  Name.MaximumLength = v5 + 2;
  Pool2 = (WCHAR *)ExAllocatePool2(256LL, (unsigned __int16)(v5 + 2), 1665356101LL);
  Name.Buffer = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741801;
    goto LABEL_64;
  }
  v21 = 0;
  if ( !v4 )
    goto LABEL_63;
  v22 = Buffer;
  v23 = v2 + 4;
  do
  {
    v24 = (volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 16LL);
    v51 = 0LL;
    v52 = 0LL;
    RtlAcquireReadLock(v24, v40);
    v25 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    v26 = (_QWORD *)*v25;
    while ( v26 != v25 )
    {
      v27 = v26[4];
      v45 = 0;
      Buffer = 0LL;
      v46 = 0;
      if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v28 = EQoSQueryQoSFlowStatistics(v27, &v45, &Buffer, &v46);
        if ( v28 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
              (unsigned int)v28);
          }
          break;
        }
        LODWORD(v51) = v45 + v51;
        *((_QWORD *)&v51 + 1) += Buffer;
        DWORD2(v52) += v46;
      }
      v26 = (_QWORD *)*v26;
      v25 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    }
    RtlReleaseReadLock(*((_QWORD *)v23 + 3) + 16LL, v40[0]);
    if ( v26 == (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL) )
    {
      Length = 0;
      DWORD1(v51) = v51;
      *(_QWORD *)&v52 = *((_QWORD *)&v51 + 1);
      HIDWORD(v52) = DWORD2(v52);
      v30 = *((_QWORD *)v23 - 1);
      Name.Length = 0;
      v31 = *(_WORD *)(v30 + 40);
      if ( v31 )
      {
        Name.Length = v31 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v23 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v23 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v32 = (const void *)*((_QWORD *)v23 + 1);
      if ( v32 )
      {
        memmove((char *)Name.Buffer + Length, v32, *v23);
        Name.Length += *v23;
LABEL_56:
        v50.Size = 32;
        v50.Data = &v51;
        v35 = PcwAddInstance(v22, &Name, v21, 1u, &v50);
        if ( v35 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
            (unsigned int)&Name,
            v35);
        }
        goto LABEL_61;
      }
      *(_DWORD *)(&String.MaximumLength + 1) = 0;
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v33 = *((_QWORD *)v23 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v34 = RtlInt64ToUnicodeString(v33, 0x10u, &String);
      if ( v34 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        goto LABEL_56;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v34;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
          *((_QWORD *)v23 + 2),
          Data);
      }
    }
LABEL_61:
    ++v21;
    v23 += 20;
  }
  while ( v21 < v4 );
  Pool2 = Name.Buffer;
  v2 = v48;
  v6 = v42;
LABEL_63:
  ExFreePoolWithTag(Pool2, 0x63435145u);
LABEL_64:
  if ( v4 )
  {
    v36 = (volatile signed __int32 **)&v2[16 * v4 + 16 + 4 * v4];
    do
    {
      v36 -= 5;
      --v4;
      EQoSDereferencePolicyOwner(*(v36 - 4));
      v37 = (void *)*(v36 - 2);
      if ( v37 )
        ExFreePoolWithTag(v37, 0x63435145u);
      EQoSDereferenceQoSProfile(*v36);
    }
    while ( v4 );
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v6;
}
