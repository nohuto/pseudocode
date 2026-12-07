/*
 * XREFs of VidSchSetHwContextQosOverride
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiGetProcessDefaultQos@@YA?AW4_KHETERO_CPU_QOS@@PEAU_VIDSCH_PROCESS@@@Z
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqqtttqq_EtwWriteTransfer
 *     VidSchiNotifyHwContextQosChange
 */

__int64 __fastcall VidSchSetHwContextQosOverride(__int64 a1, unsigned int ProcessDefaultQos, char a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  unsigned __int8 *v13; // rax
  __int64 v14; // r9

  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v7 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 200), 0, 0) )
  {
    WdLogSingleEntry2(3LL, v7, -1071775232LL);
    result = 3223192064LL;
    WdLogGlobalForLineNumber = 8425;
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 80);
    v9 = 1LL;
    if ( (a3 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a1 + 149) = 0;
      ProcessDefaultQos = VidSchiGetProcessDefaultQos(*(_QWORD *)(v10 + 40), 1LL, v8, v7);
    }
    else
    {
      *(_BYTE *)(a1 + 149) = 1;
      if ( ProcessDefaultQos > 2 && ProcessDefaultQos - 5 >= 2 )
      {
        ProcessDefaultQos = 1;
      }
    }
    *(_DWORD *)(a1 + 80) = ProcessDefaultQos;
    if ( ProcessDefaultQos != (_DWORD)v8 )
    {
      if ( ((unsigned __int8)v9 & (unsigned __int8)byte_140082241) != 0 )
      {
        if ( !ProcessDefaultQos
          || ProcessDefaultQos == (_DWORD)v9
          || (v11 = ProcessDefaultQos - v9 - v9) == 0
          || (v12 = v11 - 3) == 0
          || v12 == (_DWORD)v9 )
        {
          v9 = ProcessDefaultQos;
        }
        v13 = *(unsigned __int8 **)(v7 + 32);
        v14 = *(_QWORD *)(a1 + 24);
        if ( !v14 || (*(_DWORD *)(a1 + 56) & 0x40) != 0 )
        {
          v14 = a1;
        }
        McTemplateK0pqqqtttqq_EtwWriteTransfer(
          *(unsigned int *)(a1 + 76),
          v9,
          v13[7063],
          v14,
          *(_DWORD *)(a1 + 144),
          *(_DWORD *)(a1 + 104),
          *(_DWORD *)(a1 + 108),
          v13[7062],
          v13[7065],
          v13[7063],
          *(_DWORD *)(a1 + 76),
          v9);
      }
      VidSchiNotifyHwContextQosChange(a1);
    }
    return 0LL;
  }
  return result;
}
