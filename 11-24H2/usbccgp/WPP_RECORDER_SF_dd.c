/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x14000C47C
 * Callers:
 *     SendSelectInterfaceUrb @ 0x14000A734 (SendSelectInterfaceUrb.c)
 *     GetNextMsOs20Descriptor @ 0x140010DA8 (GetNextMsOs20Descriptor.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011388 (ParseUSBInterfaceAssociationDescriptors.c)
 *     BuildInterfaceList @ 0x140023C70 (BuildInterfaceList.c)
 *     GroupSubordinateInterfacesByUFD @ 0x140024E00 (GroupSubordinateInterfacesByUFD.c)
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 *     GetMsOs20DescriptorSet @ 0x140026190 (GetMsOs20DescriptorSet.c)
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x1400272E4 (GetConfigDescriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 4LL, va1);
}
