/*
 * XREFs of UQoSCreatePolicyInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSCreatePolicy
 * Callees:
 *     __security_check_cookie
 *     EQoSCreateActiveStoreNetPolicy
 *     memset
 *     UQoSpParseDescriptor
 *     WPP_SF_
 *     WPP_SF_dZZDDq
 */

__int64 __fastcall UQoSCreatePolicyInternal(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned int a5, __int64 *a6)
{
  __int64 v6; // rdi
  int v11; // esi
  int active; // ebx
  __int64 v13; // r8
  __int64 v14; // r8
  void *v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  int v22[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v23[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v24; // [rsp+98h] [rbp-68h]
  __int128 v25; // [rsp+A8h] [rbp-58h]
  char v26[112]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0LL;
  v21 = 0LL;
  LODWORD(v18) = 0;
  *(_OWORD *)v20 = 0LL;
  *(_OWORD *)v22 = 0LL;
  memset(v26, 0, 0x6CuLL);
  v19 = 0LL;
  v11 = a3 & 1;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  active = UQoSpParseDescriptor(a4, a5, (__int64)v20, (__int64)v22, &v21, &v18, v26, (__int64)v23);
  if ( active >= 0 )
  {
    if ( !(_BYTE)v11 || *(_QWORD *)&v20[2] )
    {
      v14 = 0LL;
      if ( !(_BYTE)v11 )
      {
        v14 = a2;
      }
      active = EQoSCreateActiveStoreNetPolicy(
                 (const void **)((unsigned __int64)v20 & -(__int64)(*(_QWORD *)&v20[2] != 0LL)),
                 a1,
                 v14,
                 (void *)v21,
                 v18,
                 (PVOID)((unsigned __int64)v22 & -(__int64)(*(_QWORD *)&v22[2] != 0LL)),
                 (__int64)v26,
                 (__int128 *)v23,
                 &v19);
      if ( active >= 0 && a6 )
      {
        v6 = v19;
        *a6 = v19;
      }
      else
      {
        v6 = v19;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Bu, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
      }
      active = -1073741811;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(v17) = a5;
    LODWORD(v16) = v11;
    WPP_SF_dZZDDq(
      WPP_GLOBAL_Control->Logger,
      (unsigned __int64)v20 & -(__int64)(*(_QWORD *)&v20[2] != 0LL),
      v13,
      active,
      (unsigned __int16 *)(a1 + 40),
      (const wchar_t *)((unsigned __int64)v20 & -(__int64)(*(_QWORD *)&v20[2] != 0LL)),
      (__int64)v16,
      v17,
      v6);
  }
  return (unsigned int)active;
}
