/*
 * XREFs of SeSetTokenTamperProtection
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObFastDereferenceObject
 *     PsReferencePrimaryToken
 *     RtlCopySid
 *     RtlEqualSid
 *     RtlIsValidAntiTamperSid
 *     RtlSidHashInitialize
 *     RtlValidSid
 *     SeCaptureSidAndAttributesArray
 *     SepAllocateInstanceSid
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 *     SepLengthSidAndAttributesArray
 *     SepSetTokenAntiTamperEntry
 */

__int64 __fastcall SeSetTokenTamperProtection(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  PSID v6; // rdi
  char *v7; // r14
  ULONG_PTR v8; // r15
  int v10; // ebx
  PSID v11; // rsi
  unsigned int v12; // r12d
  _QWORD *v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  unsigned __int8 *v16; // rbx
  PVOID Pool2; // rax
  int v18; // eax
  char *v19; // rax
  PSID v20; // rcx
  unsigned int v21; // ebx
  _SID_AND_ATTRIBUTES *v22; // rax
  _SID_AND_ATTRIBUTES *v23; // r15
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v25[6]; // [rsp+8h] [rbp-69h] BYREF
  __int64 v26; // [rsp+30h] [rbp-41h]
  __int64 v27; // [rsp+38h] [rbp-39h]
  ULONG DestinationSidLength; // [rsp+58h] [rbp-19h] BYREF
  PSID Sid; // [rsp+60h] [rbp-11h] BYREF
  PSID Sid2; // [rsp+68h] [rbp-9h] BYREF
  PSID P; // [rsp+70h] [rbp-1h] BYREF
  PVOID v32; // [rsp+78h] [rbp+7h]
  PVOID v33; // [rsp+80h] [rbp+Fh] BYREF
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+7Fh] BYREF

  LODWORD(NumberOfBytes) = 0;
  v6 = 0LL;
  Sid2 = 0LL;
  v7 = 0LL;
  Sid = 0LL;
  v8 = 0LL;
  P = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  if ( *(_QWORD *)(a4 + 1176) )
  {
    return 3221226768LL;
  }
  v10 = SepAppIdentityFromPackageInformation(a4, &Sid2, &P);
  if ( v10 < 0 )
  {
    goto LABEL_43;
  }
  v11 = Sid2;
  if ( Sid2 )
  {
    goto LABEL_9;
  }
  if ( a2 )
  {
    v10 = SepAppIdentityFromImageHash(a2, &Sid2);
    if ( v10 < 0 )
    {
      goto LABEL_43;
    }
    v11 = Sid2;
LABEL_9:
    v12 = 2;
    if ( a1
      && (v13 = PsReferencePrimaryToken((PEPROCESS)a1), (v8 = (ULONG_PTR)v13) != 0)
      && (v14 = v13[147]) != 0
      && (*(_DWORD *)(*(_QWORD *)(v13[184] + 48LL) + 36LL) & 4) != 0
      && (v15 = *(_DWORD *)(a3 + 36), (v15 & 1) == 0)
      && ((v15 & 2) != 0 || RtlEqualSid(*(PSID *)v14, v11)) )
    {
      v16 = *(unsigned __int8 **)(v14 + 16);
      DestinationSidLength = 4 * v16[1] + 8;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DestinationSidLength, 'iSeS');
      Sid = Pool2;
      v6 = Pool2;
      if ( Pool2 )
      {
        v10 = RtlCopySid(DestinationSidLength, Pool2, v16);
      }
      else
      {
        v10 = -1073741801;
      }
    }
    else
    {
      v18 = SepAllocateInstanceSid(&Sid);
      v6 = Sid;
      v10 = v18;
      if ( !v8 )
      {
        goto LABEL_21;
      }
    }
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), v8, 1953261124LL);
LABEL_21:
    if ( v10 < 0 )
    {
LABEL_44:
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      goto LABEL_48;
    }
    if ( v11 && v6 )
    {
      if ( !RtlValidSid(v11) || !RtlValidSid(v6) )
      {
        goto LABEL_56;
      }
      if ( !RtlIsValidAntiTamperSid((__int64)v11) || !RtlIsValidAntiTamperSid((__int64)v6) )
      {
        goto LABEL_55;
      }
      if ( !P )
      {
LABEL_32:
        v19 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v12, 'aSeS');
        v7 = v19;
        if ( !v19 )
        {
          v10 = -1073741801;
          goto LABEL_44;
        }
        v20 = P;
        *(_QWORD *)v19 = v11;
        *((_DWORD *)v19 + 2) = 4;
        *((_DWORD *)v19 + 6) = 4;
        *((_QWORD *)v19 + 2) = v6;
        if ( v20 )
        {
          *((_QWORD *)v19 + 4) = v20;
          *((_DWORD *)v19 + 10) = 4;
        }
        v10 = SepLengthSidAndAttributesArray(v19, v12, &NumberOfBytes);
        if ( v10 < 0 )
        {
          goto LABEL_44;
        }
        v21 = NumberOfBytes;
        v22 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sSeS');
        v32 = v22;
        v23 = v22;
        if ( !v22 )
        {
          v10 = -1073741670;
          goto LABEL_44;
        }
        v10 = SeCaptureSidAndAttributesArray(v7, v12, 0, (char *)v22, v21, v26, v27, &v33, &DestinationSidLength);
        if ( v10 < 0 )
        {
          goto LABEL_44;
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a4 + 48), 1u);
        _InterlockedOr(v25, 0);
        *(_QWORD *)(a4 + 1176) = v23;
        v32 = 0LL;
        *(_DWORD *)(a4 + 1184) = v12;
        RtlSidHashInitialize(v23, v12, (PSID_AND_ATTRIBUTES_HASH)(a4 + 1200));
        v10 = SepSetTokenAntiTamperEntry(a4, *(_DWORD *)(a4 + 120), (unsigned __int8 *)Sid, a3);
        if ( v10 >= 0 )
        {
          *(_QWORD *)(a4 + 56) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
        }
        _InterlockedOr(v25, 0);
        ExReleaseResourceLite(*(PERESOURCE *)(a4 + 48));
        KeLeaveCriticalRegion();
        v6 = Sid;
LABEL_43:
        v11 = Sid2;
        goto LABEL_44;
      }
      if ( !RtlValidSid(P) )
      {
LABEL_56:
        v10 = -1073741704;
        goto LABEL_44;
      }
      if ( RtlIsValidAntiTamperSid((__int64)P) )
      {
        v12 = 3;
        goto LABEL_32;
      }
    }
LABEL_55:
    v10 = -1073741811;
    goto LABEL_44;
  }
  v10 = -1073741811;
LABEL_48:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  return (unsigned int)v10;
}
