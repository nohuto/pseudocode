/*
 * XREFs of PropertyGetPinName
 * Callers:
 *     <none>
 * Callees:
 *     RegistryReadName
 *     RtlStringCchCopyNW
 */

__int64 __fastcall PropertyGetPinName(_IRP *a1, __int64 a2, wchar_t *a3)
{
  unsigned __int32 v6; // ebx
  unsigned __int64 Length; // rdi
  PKSFILTER FilterFromIrp; // rax
  const KSFILTER_DESCRIPTOR *Descriptor; // r9
  __int64 v10; // rdx
  __int64 Context; // rcx
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // r10d
  __int64 v15; // rsi
  const KSPIN_DESCRIPTOR_EX *PinDescriptors; // rax
  __int64 v17; // rdx
  const GUID *v18; // rdx
  NTSTATUS v19; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  ULONG v24; // [rsp+70h] [rbp+8h] BYREF

  v6 = -1073741275;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v24 = 0;
  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( !FilterFromIrp )
  {
    return v6;
  }
  Descriptor = FilterFromIrp->Descriptor;
  v10 = *(unsigned int *)(a2 + 24);
  if ( (unsigned int)v10 >= FilterFromIrp->Descriptor->PinDescriptorsCount )
  {
    return v6;
  }
  Context = (__int64)FilterFromIrp->Context;
  v12 = 0;
  v13 = *(_QWORD *)(Context + 16);
  v14 = *(_DWORD *)(v13 + 192);
  v15 = *(_QWORD *)(v13 + 200);
  if ( !v14 )
  {
    goto LABEL_6;
  }
  while ( *(_DWORD *)(v15 + 84) != (_DWORD)v10 )
  {
    v15 += 168LL;
    if ( ++v12 >= v14 )
    {
      goto LABEL_6;
    }
  }
  v21 = *(unsigned __int16 *)(v15 + 112);
  if ( !(_WORD)v21 )
  {
LABEL_6:
    PinDescriptors = Descriptor->PinDescriptors;
    v17 = 22 * v10;
    if ( (&PinDescriptors->PinDescriptor.Name)[v17] )
    {
      v18 = (&PinDescriptors->PinDescriptor.Name)[v17];
    }
    else
    {
      v18 = (&PinDescriptors->PinDescriptor.Category)[v17];
      if ( !v18 )
      {
        if ( !(_DWORD)Length )
        {
          return v6;
        }
        v23 = 2LL * (unsigned int)(*(_DWORD *)(v13 + 32) + 1);
        if ( v23 >= Length )
        {
          LODWORD(v23) = Length;
        }
        v24 = v23;
        v19 = RtlStringCchCopyNW(a3, Length >> 1, *(STRSAFE_PCNZWCH *)(v13 + 24), *(unsigned int *)(v13 + 32));
        goto LABEL_9;
      }
    }
    v19 = RegistryReadName(Context, v18, Length, a3, &v24);
LABEL_9:
    v6 = v19;
    goto LABEL_10;
  }
  if ( !(_DWORD)Length )
  {
    v24 = v21 + 2;
LABEL_23:
    v6 = (unsigned int)Length < *(unsigned __int16 *)(v15 + 112) ? 0x80000005 : 0;
LABEL_10:
    if ( (v6 & 0x80000000) == 0 )
    {
LABEL_11:
      a1->IoStatus.Information = v24;
      return v6;
    }
    goto LABEL_18;
  }
  v22 = v21 + 2;
  if ( v22 >= Length )
  {
    LODWORD(v22) = Length;
  }
  v24 = v22;
  v6 = RtlStringCchCopyNW(
         a3,
         Length >> 1,
         *(STRSAFE_PCNZWCH *)(v15 + 120),
         (unsigned __int64)*(unsigned __int16 *)(v15 + 112) >> 1);
  if ( (v6 & 0x80000000) == 0 )
  {
    goto LABEL_23;
  }
LABEL_18:
  if ( v6 == -2147483643 || v6 == -1073741789 )
  {
    goto LABEL_11;
  }
  return v6;
}
