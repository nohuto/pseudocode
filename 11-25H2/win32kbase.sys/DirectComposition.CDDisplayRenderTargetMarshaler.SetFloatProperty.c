/*
 * XREFs of ?SetFloatProperty@CDDisplayRenderTargetMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CDDisplayRenderTargetMarshaler::SetFloatProperty(
        DirectComposition::CDDisplayRenderTargetMarshaler *this,
        int a2,
        float a3,
        bool *a4)
{
  unsigned int v4; // ebx
  int v8; // esi
  int v9; // esi
  __int64 v10; // rax
  float *v11; // rcx

  v4 = 0;
  switch ( a2 )
  {
    case 9:
      if ( a3 == *((float *)this + 28) )
      {
        return v4;
      }
      if ( a3 <= 0.0 )
      {
        return (unsigned int)-1073741811;
      }
      *((_DWORD *)this + 4) |= 0x80u;
      *((float *)this + 28) = a3;
      goto LABEL_28;
    case 10:
      if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a3 == *((float *)this + 29) )
        {
          return v4;
        }
        if ( a3 > 0.0 )
        {
          *((_DWORD *)this + 4) |= 0x80u;
          *((float *)this + 29) = a3;
          goto LABEL_17;
        }
      }
      return (unsigned int)-1073741811;
    case 15:
      if ( a3 == *((float *)this + 37) )
      {
        return v4;
      }
      if ( a3 <= 0.0 )
      {
        return (unsigned int)-1073741811;
      }
      *((_DWORD *)this + 4) |= 0x100u;
      *((float *)this + 37) = a3;
LABEL_28:
      *a4 = 1;
      return v4;
  }
  if ( a2 != 17 && (unsigned int)(a2 - 18) > 1
    || !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)-1073741811;
  }
  v8 = a2 - 17;
  if ( !v8 )
  {
    if ( a3 >= 1.0 )
    {
      v10 = 156LL;
      goto LABEL_14;
    }
    return (unsigned int)-1073741811;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      return v4;
    }
    v10 = 164LL;
  }
  else
  {
    v10 = 160LL;
  }
LABEL_14:
  v11 = (float *)((char *)this + v10);
  if ( (DirectComposition::CDDisplayRenderTargetMarshaler *)((char *)this + v10) && *v11 != a3 )
  {
    *v11 = a3;
    *((_DWORD *)this + 4) |= 0x400u;
LABEL_17:
    *a4 = 1;
  }
  return v4;
}
