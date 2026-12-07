/*
 * XREFs of MagpResetDesktopMonitorRenderTransforms
 * Callers:
 *     FreeDesktop
 *     MagContextThreadCallout
 *     MagpDecomposeDesktop
 * Callees:
 *     DwmAsyncMagnSetDesktopMonitorTransform
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MagpResetDesktopMonitorRenderTransforms(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned int v4; // ebp
  __int64 v5; // rdi
  __int64 **v6; // rax
  __int64 v7; // rbx
  void *v8; // rax

  result = Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( a1 )
    {
      result = *(unsigned int *)(a1 + 256);
      if ( (_DWORD)result )
      {
        v4 = 0;
        do
        {
          v5 = *(_QWORD *)(a1 + 24 * (v4 + 11LL));
          v6 = *(__int64 ***)(a1 + 8);
          v7 = **v6;
          v8 = (void *)ReferenceDwmApiPort(*v6, v3);
          result = DwmAsyncMagnSetDesktopMonitorTransform(v8, v7, v5, (__int64 *)&unk_14037BF80, 0, 0);
          ++v4;
        }
        while ( v4 < *(_DWORD *)(a1 + 256) );
        *(_DWORD *)(a1 + 256) = 0;
        *(_QWORD *)(a1 + 248) = 0LL;
      }
    }
  }
  return result;
}
