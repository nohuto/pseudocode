/*
 * XREFs of PipSetGuestAssignedProperty
 * Callers:
 *     PiUpdateGuestAssignedState
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PipSetGuestAssignedProperty(__int64 a1, char a2)
{
  unsigned int v2; // ebx
  bool v3; // zf
  unsigned __int16 *v4; // rdx
  char v6; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2 == 0;
  v4 = *(unsigned __int16 **)(a1 + 48);
  if ( v3 )
  {
    PnpSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      v4,
      1u,
      0LL,
      0LL,
      (__int64)&DEVPKEY_Device_AssignedToGuest,
      0,
      0LL,
      0,
      0);
  }
  else
  {
    v6 = -1;
    return (unsigned int)PnpSetObjectProperty(
                           *(_QWORD **)&PiPnpRtlCtx,
                           v4,
                           1u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_Device_AssignedToGuest,
                           17,
                           (__int64)&v6,
                           1u,
                           0);
  }
  return v2;
}
