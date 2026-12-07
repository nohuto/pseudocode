/*
 * XREFs of SecureDmaEnabler_AllocateCommonBufferPage
 * Callers:
 *     CommonBuffer_AcquireSecureBuffer
 *     XilCoreCommonBuffer_AllocateBuffer
 *     XilCoreCommonBuffer_AllocateBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_MapMemory
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall SecureDmaEnabler_AllocateCommonBufferPage(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v8; // r12
  ULONG v9; // r15d
  int v10; // ebx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  unsigned __int64 v13; // r10
  _MDL *v14; // rbx
  __int16 v15; // r9
  _MDL *v16; // rdx
  _MDL *Mdl; // rax
  _MDL *v18; // rcx
  char v20[8]; // [rsp+28h] [rbp-58h]
  _DWORD v21[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall *v22)(); // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  int v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+5Ch] [rbp-24h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]
  void *v28; // [rsp+70h] [rbp-10h]
  PVOID VirtualAddress; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+50h] BYREF

  VirtualAddress = 0LL;
  v30 = 0LL;
  v21[1] = 0;
  v23 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      v21[0] = -1;
    }
    else
    {
      v21[0] = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    v21[0] = 56;
  }
  v8 = a5;
  v9 = a3;
  v24 = 1;
  v25 = 1;
  v28 = off_140071338;
  v26 = *a1;
  v22 = SecureDmaEnabler_WdfEvtCommonBufferPageCleanupCallback;
  v27 = (a2 & -(__int64)(a5 != 0LL)) + 128;
  if ( a3 <= 0x1000 )
  {
    v9 = 4096;
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DWORD *, _QWORD, __int64, _QWORD, __int64 *, PVOID *))(WdfFunctions_01033 + 1536))(
          WdfDriverGlobals,
          v21,
          (unsigned int)ExDefaultNonPagedPoolType,
          1229146200LL,
          v9,
          &v30,
          &VirtualAddress);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1[1] + 72),
        2u,
        0x12u,
        0x14u,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        *(_QWORD *)v20);
    }
LABEL_19:
    if ( v30 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
    }
    return (unsigned int)v10;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v30,
          off_140071338);
  v12 = (_QWORD *)v11;
  *(_QWORD *)(v11 + 16) = v30;
  *(_QWORD *)(v11 + 24) = a1;
  *(_QWORD *)(v11 + 88) = 0LL;
  if ( a3 > 0x1000 )
  {
    Mdl = IoAllocateMdl(VirtualAddress, v9, 0, 0, 0LL);
    v12[11] = Mdl;
    if ( !Mdl )
    {
      v10 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = -1073741670;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1[1] + 72),
          2u,
          0x12u,
          0x15u,
          (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
          *(_QWORD *)v20);
      }
      goto LABEL_16;
    }
    MmBuildMdlForNonPagedPool(Mdl);
    v16 = (_MDL *)v12[11];
  }
  else
  {
    v13 = (unsigned __int64)VirtualAddress;
    v14 = (_MDL *)(v11 + 32);
    v15 = (__int16)VirtualAddress;
    *(_QWORD *)(v11 + 32) = 0LL;
    *(_WORD *)(v11 + 42) = 0;
    *(_DWORD *)(v11 + 72) = v9;
    *(_QWORD *)(v11 + 64) = v13 & 0xFFFFFFFFFFFFF000uLL;
    *(_DWORD *)(v11 + 76) = v15 & 0xFFF;
    *(_WORD *)(v11 + 40) = 8 * ((((v15 & 0xFFF) + 4095LL + (unsigned __int64)v9) >> 12) + 6);
    MmBuildMdlForNonPagedPool((PMDL)(v11 + 32));
    v16 = v14;
  }
  v10 = SecureDmaEnabler_MapMemory((__int64)a1, v16, v9, (__int64)(v12 + 12));
  if ( v10 < 0 )
  {
LABEL_16:
    if ( v12 )
    {
      v18 = (_MDL *)v12[11];
      if ( v18 )
      {
        IoFreeMdl(v18);
      }
    }
    goto LABEL_19;
  }
  *v12 = VirtualAddress;
  v12[1] = v12[12];
  *a4 = v12;
  if ( v8 )
  {
    *v8 = v12 + 16;
  }
  return (unsigned int)v10;
}
