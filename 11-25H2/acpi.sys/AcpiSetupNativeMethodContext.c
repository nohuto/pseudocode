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
  PVOID Pool2; // rsi
  int v6; // ebx
  __int64 *v7; // rax
  volatile signed __int32 *v8; // rbp
  int NativeMethodHandleFromAcpiObject; // eax
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  PVOID P; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  SIZE_T v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v16 = 0LL;
  Pool2 = 0LL;
  P = 0LL;
  v6 = -1073741823;
  v7 = (__int64 *)AMLIGetParent(v3);
  v8 = (volatile signed __int32 *)v7;
  if ( v7 )
  {
    NativeMethodHandleFromAcpiObject = AcpiGetNativeMethodHandleFromAcpiObject(v7, &v16);
    v6 = NativeMethodHandleFromAcpiObject;
    if ( NativeMethodHandleFromAcpiObject >= 0 )
    {
      memset(a2, 0, 0x48uLL);
      v10 = v16;
      *a2 = *(_QWORD *)(a1 + 32);
      a2[1] = v10;
      v6 = AcpiConvertObjDataToMethodArguments(*(_DWORD *)(a1 + 44), *(_QWORD *)(a1 + 48), &P, &v17);
      if ( v6 >= 0 )
      {
        if ( !*(_DWORD *)(a1 + 40) || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'NpcA')) != 0LL )
        {
          a2[4] = P;
          a2[3] = v17;
          *((_DWORD *)a2 + 4) = *(_DWORD *)(a1 + 44);
          if ( Pool2 )
          {
            a2[7] = Pool2;
            *((_DWORD *)a2 + 10) = *(_DWORD *)(a1 + 40);
            a2[6] = 64LL;
          }
          v6 = 0;
          goto LABEL_18;
        }
        v6 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v12, 0x15u, 0x14u, MessageGuid);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqqD(
          WPP_GLOBAL_Control->AutoLogContext,
          v11,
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
        v8,
        NativeMethodHandleFromAcpiObject);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 'NpcA');
    }
LABEL_18:
    AMLIDereferenceHandleEx(v8);
  }
  return (unsigned int)v6;
}
