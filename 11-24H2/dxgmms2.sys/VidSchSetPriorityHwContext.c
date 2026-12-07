/*
 * XREFs of VidSchSetPriorityHwContext
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     VidSchiNotifyHwContextQosChange
 *     VidSchiUpdateDdiHwContextPriority
 */

__int64 __fastcall VidSchSetPriorityHwContext(
        struct VIDSCH_HW_CONTEXT *a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        char a6)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  char v11; // si
  __int64 v12; // rcx

  if ( !a1 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6061;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return v7;
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( *(_BYTE *)(v10 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 200), 0, 0) )
  {
    v7 = -1071775232;
    WdLogSingleEntry2(3LL, v10, -1071775232LL);
    WdLogGlobalForLineNumber = 6075;
    return v7;
  }
  *((_DWORD *)a1 + 17) = a2;
  v11 = 0;
  *((_DWORD *)a1 + 19) = a4;
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !*((_BYTE *)a1 + 149) && *((_DWORD *)a1 + 20) != a5 )
    {
      *((_DWORD *)a1 + 20) = a5;
      v11 = 1;
    }
    v12 = v10 + 32;
  }
  else
  {
    v12 = v10 + 32;
    if ( *(_BYTE *)(*(_QWORD *)(v10 + 32) + 7072LL) )
    {
      *((_DWORD *)a1 + 20) = a5;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)v12 + 7072LL) && !a6 )
  {
    *((_BYTE *)a1 + 148) = 0;
  }
  VidSchiUpdateDdiHwContextPriority(a1);
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v11 )
    {
      VidSchiNotifyHwContextQosChange((__int64)a1);
    }
  }
  return 0LL;
}
