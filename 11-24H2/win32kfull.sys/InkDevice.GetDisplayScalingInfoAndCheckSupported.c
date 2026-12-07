/*
 * XREFs of ?GetDisplayScalingInfoAndCheckSupported@InkDevice@@AEBAJIPEAM@Z
 * Callers:
 *     ?DoSuperWetInkStart@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_START_DATA@@@Z
 * Callees:
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall InkDevice::GetDisplayScalingInfoAndCheckSupported(InkDevice *this, unsigned int a2, float *a3)
{
  __int64 v5; // rdx
  int PointerInfoByPointerId; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  _DWORD *v9; // rcx
  int v10; // edx
  int v11; // eax
  const struct tagPOINTER_INFO *v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  *a3 = 1.0;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, &v13);
  if ( PointerInfoByPointerId >= 0 )
  {
    LOBYTE(v5) = 19;
    v7 = HMValidateHandleNoSecure((__int64)v13->sourceDevice, v5);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 480);
      v9 = *(_DWORD **)(v8 + 16);
      if ( v9[505] == 1
        && (((*(_DWORD *)(v8 + 224) - 1) & 0xFFFFFFFD) == 0
          ? (v10 = v9[509], v11 = v9[510])
          : (v10 = v9[510], v11 = v9[509]),
            *((_DWORD *)this + 31) == v10 && *((_DWORD *)this + 32) == v11) )
      {
        *a3 = (float)(v9[515] - v9[513]) / (float)v10;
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
