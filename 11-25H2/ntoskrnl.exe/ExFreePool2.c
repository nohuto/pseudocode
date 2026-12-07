/*
 * XREFs of ExFreePool2
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpSecurePoolFromHandle
 *     KeBugCheckEx
 */

void ExFreePool2(PVOID P, ULONG Tag, PCPOOL_EXTENDED_PARAMETER ExtendedParameters, ULONG ExtendedParametersCount)
{
  ULONG64 Reserved2; // rcx
  ULONG i; // eax
  const POOL_EXTENDED_PARAMETER *v8; // r8
  ULONG_PTR BugCheckParameter4; // r8
  ULONG_PTR v10; // r10
  ULONG_PTR v11; // r11

  Reserved2 = 0LL;
  if ( ExtendedParametersCount )
  {
    for ( i = 0; i < ExtendedParametersCount; ++i )
    {
      v8 = &ExtendedParameters[i];
      if ( (unsigned __int8)*(_QWORD *)&v8->0 != 2LL )
      {
        KeBugCheckEx(0xC2u, 0xA0uLL, (ULONG_PTR)P, (ULONG_PTR)ExtendedParameters, (unsigned __int8)*(_QWORD *)&v8->0);
      }
      Reserved2 = v8->Reserved2;
      if ( *(_QWORD *)(Reserved2 + 8) || *(_DWORD *)(Reserved2 + 24) || ExtendedParametersCount != 1 )
      {
        KeBugCheckEx(0xC2u, 0xA1uLL, (ULONG_PTR)v8, *(_QWORD *)(Reserved2 + 8), *(unsigned int *)(Reserved2 + 24));
      }
    }
    if ( !ExpSecurePoolFromHandle(*(_QWORD *)Reserved2) )
    {
      KeBugCheckEx(0xC2u, 0xA3uLL, v10, v11, BugCheckParameter4);
    }
    KeBugCheckEx(0xC2u, 0xA3uLL, v10, v11, BugCheckParameter4);
  }
  ExFreePoolWithTag(P, 0);
}
