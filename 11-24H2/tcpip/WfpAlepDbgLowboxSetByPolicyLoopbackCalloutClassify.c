/*
 * XREFs of WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify @ 0x1400F89C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-18h]

  v7 = 0;
  *a7 = 8198;
  v8 = *(_QWORD *)(a2 + 560);
  if ( v8 )
  {
    _InterlockedOr((volatile signed __int32 *)(v8 + 52), 0x80000000);
  }
  else
  {
    v7 = -1073741811;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      v10 = -1073741811;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify",
        v10);
    }
  }
  return v7;
}
