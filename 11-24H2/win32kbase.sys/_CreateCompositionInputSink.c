/*
 * XREFs of ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 * Callers:
 *     NtCreateCompositionInputSink
 *     NtCreateImplicitCompositionInputSink
 * Callees:
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     __security_check_cookie
 *     memset
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall _CreateCompositionInputSink(const struct COMPOSITION_INPUT_SINK *a1, int a2, void **a3)
{
  int CompositionInputSink; // ebx
  const struct COMPOSITION_INPUT_SINK *v7; // rdx
  _DWORD Destination[2]; // [rsp+20h] [rbp-178h] BYREF
  HANDLE Handle[3]; // [rsp+28h] [rbp-170h] BYREF
  _DWORD v11[76]; // [rsp+40h] [rbp-158h] BYREF

  Handle[1] = a3;
  CompositionInputSink = 0;
  Handle[0] = (HANDLE)-1LL;
  memset(v11, 0, 0x128uLL);
  Destination[0] = 0;
  if ( a1 )
  {
    v7 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v7 = (const struct COMPOSITION_INPUT_SINK *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v7, 4uLL);
    if ( Destination[0] < 0x128u )
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (const struct COMPOSITION_INPUT_SINK *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v11, a1, 0xE8uLL);
      v11[58] = 0;
      v11[72] = a2 != 0;
    }
    else
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (const struct COMPOSITION_INPUT_SINK *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v11, a1, 0x128uLL);
      if ( a2 )
      {
        v11[72] |= 1u;
      }
    }
    v11[0] = 296;
  }
  else
  {
    CompositionInputSink = -1073741811;
  }
  if ( CompositionInputSink >= 0 )
  {
    CompositionInputSink = CompositionInputObject::KernelCreateCompositionInputSink(
                             (const struct COMPOSITION_INPUT_SINK_V2 *)v11,
                             Handle);
  }
  if ( a3 )
  {
    RtlCopyToUser(a3, Handle, 8uLL);
  }
  else
  {
    CompositionInputSink = -1073741811;
    Destination[1] = -1073741811;
  }
  if ( CompositionInputSink < 0 && Handle[0] != (HANDLE)-1LL )
  {
    NtClose(Handle[0]);
  }
  return (unsigned int)CompositionInputSink;
}
