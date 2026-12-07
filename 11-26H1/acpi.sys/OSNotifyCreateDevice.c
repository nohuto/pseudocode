/*
 * XREFs of OSNotifyCreateDevice
 * Callers:
 *     ACPIBuildMissingChildren
 *     OSNotifyCreate
 * Callees:
 *     ACPIBuildDeviceExtension
 *     ACPIBuildDeviceRequest
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall OSNotifyCreateDevice(ULONG_PTR a1, unsigned __int64 a2)
{
  ULONG_PTR v4; // rax
  volatile signed __int32 *v5; // r14
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = AMLIGetParent(a1);
  v5 = (volatile signed __int32 *)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 104LL);
  if ( !v6 )
  {
    v6 = RootDeviceExtension;
  }
  if ( *(_DWORD *)(v6 + 16) != 1599293264 )
  {
    KeBugCheckEx(0xA5u, 0x16uLL, v4, a1, 0LL);
  }
  v7 = ACPIBuildDeviceExtension(a1, v6, &v11);
  v8 = v11;
  v9 = v7;
  if ( v11 )
  {
    if ( v7 >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v11 + 8), a2);
      v9 = ACPIBuildDeviceRequest(v8);
      if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0xDu,
          (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
          v8,
          v9);
      }
      goto LABEL_7;
    }
  }
  else
  {
    v9 = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0xCu,
      (LPGUID)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
      a1,
      v9);
  }
LABEL_7:
  AMLIDereferenceHandleEx(v5);
  return (unsigned int)v9;
}
