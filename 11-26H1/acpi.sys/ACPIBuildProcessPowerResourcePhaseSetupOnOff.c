/*
 * XREFs of ACPIBuildProcessPowerResourcePhaseSetupOnOff
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIReferenceHandleEx
 */

__int64 __fastcall ACPIBuildProcessPowerResourcePhaseSetupOnOff(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 *v4; // rax
  __int64 *v5; // rcx
  __int64 *v6; // rax
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int64 *v10; // rbp
  unsigned int v11; // ebx
  volatile signed __int32 *v12; // rcx
  __int64 *v13; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1 + 80;
  *(_DWORD *)(a1 + 32) = 6;
  if ( *(_WORD *)(a1 + 82) )
  {
    ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 32), v2, (_QWORD *)(v1 + 96));
    _InterlockedOr64((volatile signed __int64 *)(v1 + 16), 0x1000uLL);
  }
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  v4 = AMLIGetNamedChild(*(__int64 **)(v1 + 32), 1179012959);
  if ( !v4 )
  {
    KeBugCheckEx(0xA5u, 0xEuLL, *(_QWORD *)(v1 + 32), 0x46464F5FuLL, 0LL);
  }
  v5 = *(__int64 **)(v1 + 32);
  *(_QWORD *)(v1 + 80) = v4;
  v6 = AMLIGetNamedChild(v5, 1598967647);
  if ( !v6 )
  {
    KeBugCheckEx(0xA5u, 0xEuLL, *(_QWORD *)(v1 + 32), 0x5F4E4F5FuLL, 0LL);
  }
  v7 = *(__int64 **)(v1 + 32);
  *(_QWORD *)(v1 + 72) = v6;
  v8 = AMLIGetNamedChild(v7, 1414746719);
  v9 = *(__int64 **)(v1 + 32);
  *(_QWORD *)(v1 + 88) = v8;
  v10 = AMLIGetNamedChild(v9, 1096045407);
  if ( !v10 )
  {
    KeBugCheckEx(0xA5u, 0xEuLL, *(_QWORD *)(v1 + 32), 0x4154535FuLL, 0LL);
  }
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  if ( (*(_DWORD *)(v1 + 16) & 0x1000LL) != 0 )
  {
    v11 = 0;
LABEL_14:
    ACPIBuildCompleteGeneric((__int64)v10, v11, v2, a1);
    goto LABEL_15;
  }
  v12 = *(volatile signed __int32 **)(a1 + 56);
  if ( v12 )
  {
    AMLIDereferenceHandleEx(v12);
  }
  *(_QWORD *)(a1 + 56) = v10;
  AMLIReferenceHandleEx((__int64)v10);
  v11 = AMLIAsyncEvalObject(v13, v2, 0, 0LL, ACPIBuildCompleteGeneric, a1);
  if ( v11 != 259 )
  {
    goto LABEL_14;
  }
LABEL_15:
  AMLIDereferenceHandleEx((volatile signed __int32 *)v10);
  return v11;
}
