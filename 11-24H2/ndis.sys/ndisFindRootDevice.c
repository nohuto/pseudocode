/*
 * XREFs of ndisFindRootDevice
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisEqualUnicodeStringDispatchLevel@@YA_NPEBU_UNICODE_STRING@@0@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     WPP_RECORDER_SF_Z
 *     WPP_RECORDER_SF_Zqq
 */

int __fastcall ndisFindRootDevice(
        UNICODE_STRING *a1,
        char a2,
        struct _UNICODE_STRING **a3,
        const struct _UNICODE_STRING **a4,
        struct _NDIS_MINIPORT_BLOCK **a5,
        char a6)
{
  char v6; // r15
  const struct _UNICODE_STRING **v7; // rbx
  struct _UNICODE_STRING **v8; // rsi
  SIZE_T v12; // rdx
  wchar_t *Pool2; // rax
  wchar_t *v14; // rdi
  KIRQL v15; // al
  struct _NDIS_M_DRIVER_BLOCK *v16; // r13
  const struct _UNICODE_STRING *i; // rbx
  wchar_t *Buffer; // rax
  unsigned int v19; // esi
  wchar_t *v20; // r15
  __int64 v21; // rdx
  const struct _UNICODE_STRING *v22; // rbp
  struct _UNICODE_STRING *v23; // r15
  unsigned int v25; // [rsp+40h] [rbp-68h]
  struct _UNICODE_STRING *p_DestinationString; // [rsp+48h] [rbp-60h]
  char v27[8]; // [rsp+50h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-48h] BYREF
  char v29; // [rsp+B0h] [rbp+8h]
  KIRQL v32; // [rsp+D0h] [rbp+28h]

  v25 = 1;
  v6 = 0;
  *(_QWORD *)v27 = 0LL;
  v29 = 0;
  v7 = a4;
  v8 = a3;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x17u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      &a1->Length);
  }
  DestinationString.Length = a1->Length;
  v12 = (unsigned __int16)(DestinationString.Length + 2);
  DestinationString.MaximumLength = DestinationString.Length + 2;
  *v8 = 0LL;
  *v7 = 0LL;
  *a5 = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v12, 'tsDN');
  DestinationString.Buffer = Pool2;
  v14 = Pool2;
  if ( Pool2 )
  {
    RtlUpcaseUnicodeString(&DestinationString, a1, 0);
    p_DestinationString = &DestinationString;
    ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
    v15 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v16 = ndisMiniDriverList;
    v32 = v15;
    if ( ndisMiniDriverList )
    {
LABEL_5:
      KeAcquireSpinLockAtDpcLevel(&v16->Ref.SpinLock);
      for ( i = (const struct _UNICODE_STRING *)v16->MiniportQueue; ; i = (const struct _UNICODE_STRING *)i->Buffer )
      {
        if ( !i )
        {
          KeReleaseSpinLockFromDpcLevel(&v16->Ref.SpinLock);
          if ( a2 && v6 || (v16 = v16->NextDriver) == 0LL )
          {
            v8 = a3;
            v7 = a4;
            break;
          }
          goto LABEL_5;
        }
        if ( a2 )
        {
          if ( ndisEqualUnicodeStringDispatchLevel(p_DestinationString, i + 238) )
          {
            v23 = (struct _UNICODE_STRING *)&i[238];
            p_DestinationString = (struct _UNICODE_STRING *)&i[238];
            v22 = i + 238;
            *(_QWORD *)v27 = i + 238;
            *a5 = (struct _NDIS_MINIPORT_BLOCK *)i;
            KeReleaseSpinLockFromDpcLevel(&v16->Ref.SpinLock);
            KeReleaseSpinLock(&ndisMiniDriverListLock, v32);
            ndisDereferencePackage((PVOID *)&ndisPkgs);
            ExFreePoolWithTag(v14, 0);
            v7 = a4;
            v8 = a3;
            goto LABEL_17;
          }
        }
        else
        {
          Buffer = i[235].Buffer;
          v19 = *(_DWORD *)Buffer;
          if ( *(_DWORD *)Buffer >= v25 )
          {
            v20 = Buffer + 4;
            if ( ndisEqualUnicodeStringDispatchLevel(&DestinationString, (const struct _UNICODE_STRING *)(Buffer + 4)) )
            {
              *(_QWORD *)v27 = v20;
              v6 = 1;
              p_DestinationString = (struct _UNICODE_STRING *)&i[238];
              v29 = 1;
              *a5 = (struct _NDIS_MINIPORT_BLOCK *)i;
              v25 = v19;
            }
            else
            {
              v6 = v29;
            }
          }
        }
      }
    }
    KeReleaseSpinLock(&ndisMiniDriverListLock, v32);
    ndisDereferencePackage((PVOID *)&ndisPkgs);
    ExFreePoolWithTag(v14, 0);
    if ( v6 )
    {
      v22 = *(const struct _UNICODE_STRING **)v27;
      v23 = p_DestinationString;
LABEL_17:
      if ( *a5 )
      {
        if ( (unsigned __int8)ndisReferenceMiniportByHandle(*a5, 1, a6) )
        {
          *v8 = v23;
          *v7 = v22;
        }
        else
        {
          *a5 = 0LL;
        }
      }
    }
    Pool2 = (wchar_t *)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Pool2) = WPP_RECORDER_SF_Zqq(
                         WPP_GLOBAL_Control->AutoLogContext,
                         v21,
                         0xDu,
                         0x18u,
                         (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
                         &a1->Length,
                         p_DestinationString,
                         *(_QWORD *)v27);
    }
  }
  return (int)Pool2;
}
