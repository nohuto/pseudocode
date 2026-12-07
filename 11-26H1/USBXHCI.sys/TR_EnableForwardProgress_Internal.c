/*
 * XREFs of TR_EnableForwardProgress_Internal
 * Callers:
 *     Endpoint_UcxEvtEndpointEnableForwardProgress
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall TR_EnableForwardProgress_Internal(_QWORD *a1, ULONG a2)
{
  __int64 v3; // rax
  int v5; // edi
  _MDL *Mdl; // rsi
  __int64 v7; // rdx
  _MDL *v8; // rcx
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  v12 = 0LL;
  v3 = a1[4];
  v10 = 0LL;
  v11 = 0LL;
  v5 = (*(__int64 (**)(void))(v3 + 48))();
  if ( v5 >= 0 )
  {
    Mdl = IoAllocateMdl(0LL, a2, 0, 0, 0LL);
    if ( Mdl )
    {
      v10 = 0LL;
      v12 = 0LL;
      v11 = 0LL;
      if ( WdfClientVersionHigherThanFramework )
      {
        if ( (unsigned int)WdfStructureCount <= 0x22 )
        {
          LODWORD(v10) = -1;
        }
        else
        {
          LODWORD(v10) = *(_DWORD *)(WdfStructures + 272);
        }
      }
      else
      {
        LODWORD(v10) = 40;
      }
      v7 = a1[9];
      *(_QWORD *)&v11 = TR_WdfEvtIoExamineIrpForForwardProgress;
      *(_QWORD *)((char *)&v10 + 4) = 0x200000001LL;
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 3120))(
             WdfDriverGlobals,
             v7,
             &v10);
      if ( v5 >= 0 )
      {
        v8 = (_MDL *)a1[15];
        if ( v8 )
        {
          IoFreeMdl(v8);
        }
        a1[15] = Mdl;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(a1[5] + 72LL),
            4u,
            0xEu,
            0x15u,
            (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
            *(unsigned __int8 *)(a1[6] + 143LL),
            *(_DWORD *)(a1[7] + 160LL),
            a2,
            (_QWORD)v10);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(a1[5] + 72LL),
            2u,
            0xEu,
            0x14u,
            (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
            *(unsigned __int8 *)(a1[6] + 143LL),
            *(_DWORD *)(a1[7] + 160LL),
            v5,
            (_QWORD)v10);
        }
        IoFreeMdl(Mdl);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(a1[5] + 72LL),
          2u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
          *(unsigned __int8 *)(a1[6] + 143LL),
          *(_DWORD *)(a1[7] + 160LL));
      }
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v5;
}
