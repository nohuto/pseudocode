/*
 * XREFs of PropertyAudioSignalProcessing
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     PropertyAudioSignalProcessingPinValidation
 */

__int64 __fastcall PropertyAudioSignalProcessing(_IRP *a1, _DWORD *a2, ULONG *a3)
{
  ULONG Length; // ebp
  PKSFILTER FilterFromIrp; // rsi
  __int64 result; // rax
  __int64 v9; // r14
  const KSPIN_DESCRIPTOR_EX *PinDescriptors; // r15
  unsigned __int64 v11; // rax
  ULONG v12; // ebx

  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  FilterFromIrp = KsGetFilterFromIrp(a1);
  result = PropertyAudioSignalProcessingPinValidation(a1, a2);
  if ( (int)result >= 0 )
  {
    if ( (a2[5] & 1) == 0 )
    {
      return 3221225659LL;
    }
    v9 = 176LL * (unsigned int)a2[6];
    PinDescriptors = FilterFromIrp->Descriptor->PinDescriptors;
    v11 = 16LL * *(unsigned int *)((char *)&PinDescriptors[1].PinDescriptor.Interfaces + v9);
    if ( v11 > 0xFFFFFFFF )
    {
      return 3221225860LL;
    }
    v12 = v11 | 8;
    if ( ((unsigned int)v11 | 8) < (unsigned int)v11 )
    {
      return 3221225860LL;
    }
    else
    {
      if ( !Length )
      {
        result = 2147483653LL;
LABEL_8:
        a1->IoStatus.Information = v12;
        return result;
      }
      if ( Length < v12 )
      {
        result = 3221225507LL;
        goto LABEL_8;
      }
      memmove(a3 + 2, *(const void **)((char *)&PinDescriptors[1].PinDescriptor.MediumsCount + v9), (unsigned int)v11);
      *a3 = v12;
      a3[1] = *(_DWORD *)((char *)&PinDescriptors[1].PinDescriptor.Interfaces + v9);
      result = 0LL;
      a1->IoStatus.Information = v12;
    }
  }
  return result;
}
