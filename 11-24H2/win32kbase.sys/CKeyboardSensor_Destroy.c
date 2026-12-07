/*
 * XREFs of CKeyboardSensor_Destroy
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDeviceAcceleration@@SAXPEAX@Z
 */

__int64 __fastcall CKeyboardSensor_Destroy(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  char *v6; // rcx

  result = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(result + 13944) )
  {
    v6 = *(char **)(W32GetUserSessionState(v4, v3) + 13944);
    if ( v6 )
    {
      *(_QWORD *)v6 = &CRIMBase::`vftable';
      CDeviceAcceleration::operator delete(v6);
    }
    result = W32GetUserSessionState(v6, v5);
    *(_QWORD *)(result + 13944) = 0LL;
  }
  return result;
}
