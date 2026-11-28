/*
 * XREFs of USBPORT_IoctlRecordRhFailure @ 0x18003FF18
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_IoctlRecordRhFailure(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // r8
  unsigned int *v7; // rsi
  __int64 v8; // rcx
  void **v9; // rbx
  size_t v10; // rdi
  __int64 Pool2; // rax
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a2 + 64);
  v7 = *(unsigned int **)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1145464946;
    *(_QWORD *)(v8 + 8) = v7;
  }
  v9 = (void **)(v3 + 1104);
  if ( *(_QWORD *)(v3 + 1104) || (v10 = *v7, !(_DWORD)v10) )
  {
    result = 3221225485LL;
  }
  else
  {
    if ( v9 )
    {
      *v9 = 0LL;
      Pool2 = ExAllocatePool2(64LL, (unsigned int)v10, 1885500277LL);
      if ( Pool2 )
        *v9 = (void *)Pool2;
    }
    if ( *v9 )
    {
      memmove(*v9, v7, v10);
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  v13 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1145464946;
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(v14 + 16) = (int)result;
    *(_QWORD *)(v14 + 24) = 2LL;
  }
  return result;
}
