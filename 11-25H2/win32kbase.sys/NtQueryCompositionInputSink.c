/*
 * XREFs of NtQueryCompositionInputSink
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInputQueueTypes@CInputSink@@QEBAJPEAUCOMPOSITION_INPUT_SINK_QUERY_V2@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     __security_check_cookie
 *     RIMLockShared
 *     RtlCopyVolatileMemory
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtQueryCompositionInputSink(void *a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // r14
  BOOL IsCurrentProcessDwm; // eax
  signed int InputQueueTypes; // esi
  const volatile void *v7; // rdx
  const volatile void *v8; // rdx
  const volatile void *v9; // rdx
  unsigned __int64 *v10; // rdi
  size_t v11; // r8
  int Destination; // [rsp+20h] [rbp-58h] BYREF
  PVOID Object; // [rsp+28h] [rbp-50h] BYREF
  int v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int128 Source; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]

  v3 = (volatile void *)a2;
  Object = a1;
  v16 = a2;
  Source = 0LL;
  v18 = 0LL;
  Destination = 0;
  IsCurrentProcessDwm = UserIsCurrentProcessDwm((__int64)a1, a2, a3);
  InputQueueTypes = !IsCurrentProcessDwm ? 0xC0000022 : 0;
  if ( IsCurrentProcessDwm )
  {
    v7 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v7 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v7, 4uLL);
    if ( Destination == 20 )
    {
      v9 = v3;
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v9 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Source, v9, 0x14uLL);
      HIDWORD(v18) = 0;
    }
    else if ( Destination == 24 )
    {
      v8 = v3;
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v8 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Source, v8, 0x18uLL);
    }
    else
    {
      InputQueueTypes = -1073741811;
      v15 = -1073741811;
    }
  }
  if ( InputQueueTypes >= 0 )
  {
    Object = 0LL;
    InputQueueTypes = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
    if ( InputQueueTypes >= 0 )
    {
      v10 = (unsigned __int64 *)Object;
      RIMLockShared((PULONG_PTR)Object + 4);
      InputQueueTypes = CInputSink::QueryInputQueueTypes(
                          (CInputSink *)(v10 + 3),
                          (struct COMPOSITION_INPUT_SINK_QUERY_V2 *)&Source);
      CPushLock::ReleaseLock(v10 + 4);
      ObfDereferenceObject(v10);
    }
    if ( InputQueueTypes >= 0 )
    {
      if ( Destination == 20 )
      {
        if ( (unsigned __int64)v3 >= MmUserProbeAddress )
        {
          v3 = (volatile void *)MmUserProbeAddress;
        }
        v11 = 20LL;
        goto LABEL_22;
      }
      if ( Destination == 24 )
      {
        if ( (unsigned __int64)v3 >= MmUserProbeAddress )
        {
          v3 = (volatile void *)MmUserProbeAddress;
        }
        v11 = 24LL;
LABEL_22:
        RtlCopyVolatileMemory(v3, &Source, v11);
      }
    }
  }
  return (unsigned int)InputQueueTypes;
}
