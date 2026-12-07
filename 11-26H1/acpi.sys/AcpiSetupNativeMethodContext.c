/*
 * XREFs of AcpiSetupNativeMethodContext
 * Callers:
 *     AcpiNativeMethodEvalRequestHandler
 * Callees:
 *     AcpiConvertObjDataToMethodArguments
 *     AcpiGetNativeMethodHandleFromAcpiObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     memset
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_sqqD
 */

__int64 __fastcall AcpiSetupNativeMethodContext(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 *v5; // rax
  volatile signed __int32 *v6; // rsi
  int NativeMethodHandleFromAcpiObject; // ebx
  __int64 v8; // r14
  __int64 v9; // rdx
  PVOID Pool2; // rcx
  __int64 v11; // rdx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  PVOID P; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  SIZE_T v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v15 = 0LL;
  P = 0LL;
  v5 = (__int64 *)AMLIGetParent(v3);
  v6 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    NativeMethodHandleFromAcpiObject = AcpiGetNativeMethodHandleFromAcpiObject(v5, &v15);
    if ( NativeMethodHandleFromAcpiObject >= 0 )
    {
      memset(a2, 0, 0x48uLL);
      v8 = v15;
      *a2 = *(_QWORD *)(a1 + 32);
      a2[1] = v8;
      NativeMethodHandleFromAcpiObject = AcpiConvertObjDataToMethodArguments(
                                           *(_DWORD *)(a1 + 44),
                                           *(_QWORD *)(a1 + 48),
                                           &P,
                                           &v16);
      if ( NativeMethodHandleFromAcpiObject >= 0 )
      {
        Pool2 = 0LL;
        if ( !*(_DWORD *)(a1 + 40) || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'NpcA')) != 0LL )
        {
          a2[4] = P;
          a2[3] = v16;
          *((_DWORD *)a2 + 4) = *(_DWORD *)(a1 + 44);
          if ( Pool2 )
          {
            a2[7] = Pool2;
            *((_DWORD *)a2 + 10) = *(_DWORD *)(a1 + 40);
            a2[6] = 64LL;
          }
          NativeMethodHandleFromAcpiObject = 0;
          goto LABEL_19;
        }
        NativeMethodHandleFromAcpiObject = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v11, 0x15u, 0x14u, MessageGuid);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqqD(
          WPP_GLOBAL_Control->AutoLogContext,
          v9,
          0x13u,
          0x13u,
          MessageGuid,
          "AcpiSetupNativeMethodContext");
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x13u,
        0x12u,
        (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
        v6,
        NativeMethodHandleFromAcpiObject);
    }
  }
  else
  {
    NativeMethodHandleFromAcpiObject = -1073741823;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'NpcA');
  }
  if ( v6 )
  {
LABEL_19:
    AMLIDereferenceHandleEx(v6);
  }
  return (unsigned int)NativeMethodHandleFromAcpiObject;
}
