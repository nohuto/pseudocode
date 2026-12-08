/*
 * XREFs of ViDdiDispatchWmiRegInfoEx
 * Callers:
 *     ViDdiDispatchWmi
 * Callees:
 *     ViDdiBuildWmiRegInfoData
 */

__int64 __fastcall ViDdiDispatchWmiRegInfoEx(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _DWORD *p_NamedPipeType; // r14
  unsigned int LowPart; // ebp
  unsigned int v6; // eax
  ULONG_PTR v7; // rsi
  __int64 result; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.WMI.ProviderId == a1 )
  {
    p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v6 = ViDdiBuildWmiRegInfoData(CurrentStackLocation->Parameters.Create.Options, 0LL);
    v7 = v6;
    if ( v6 <= LowPart )
    {
      ViDdiBuildWmiRegInfoData(CurrentStackLocation->Parameters.Create.Options, (__int64)p_NamedPipeType);
      result = 0LL;
      a2->IoStatus.Information = v7;
      return result;
    }
    if ( LowPart >= 4 )
    {
      *p_NamedPipeType = v6;
      result = 3221225507LL;
      a2->IoStatus.Information = 4LL;
      return result;
    }
  }
  return 3221225659LL;
}
