/*
 * XREFs of ?GetDisplayScalingInfoAndCheckSupported@InkDevice@@AEBAJIPEAM@Z
 * Callers:
 *     ?DoSuperWetInkStart@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_START_DATA@@@Z
 * Callees:
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall InkDevice::GetDisplayScalingInfoAndCheckSupported(InkDevice *this, unsigned __int16 a2, float *a3)
{
  int PointerInfoByPointerId; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx
  int v9; // edx
  int v10; // eax
  const struct tagPOINTER_INFO *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  *a3 = 1.0;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, &v12);
  if ( PointerInfoByPointerId >= 0 )
  {
    v6 = HMValidateHandleNoSecure((int)v12->sourceDevice, 19);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 480);
      v8 = *(_DWORD **)(v7 + 16);
      if ( v8[505] == 1
        && (((*(_DWORD *)(v7 + 224) - 1) & 0xFFFFFFFD) == 0
          ? (v9 = v8[509], v10 = v8[510])
          : (v9 = v8[510], v10 = v8[509]),
            *((_DWORD *)this + 31) == v9 && *((_DWORD *)this + 32) == v10) )
      {
        *a3 = (float)(v8[515] - v8[513]) / (float)v9;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)PointerInfoByPointerId;
}
