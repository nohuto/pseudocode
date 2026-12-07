/*
 * XREFs of UQoSUpdatePolicyInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSUpdatePolicy
 * Callees:
 *     __security_check_cookie
 *     EQoSUpdateActiveStoreNetPolicy
 *     memset
 *     UQoSpParseDescriptor
 *     WPP_SF_dZqSD
 */

__int64 __fastcall UQoSUpdatePolicyInternal(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v9; // rdx
  int active; // edi
  __int64 v11; // r8
  size_t v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v20; // [rsp+80h] [rbp-80h]
  __int128 v21; // [rsp+90h] [rbp-70h]
  _OWORD v22[7]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0LL;
  v16 = 0LL;
  LODWORD(v15) = 0;
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)v17 = 0LL;
  memset(v22, 0, 0x6CuLL);
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  active = UQoSpParseDescriptor(a3, a4, (__int64)v18, (__int64)v17, &v16, &v15, (char *)v22, (__int64)v19);
  if ( active >= 0 )
  {
    LODWORD(v13) = v15;
    active = EQoSUpdateActiveStoreNetPolicy(
               a2,
               (const void **)v18,
               a1,
               (void *)v16,
               v13,
               (unsigned __int16 *)((unsigned __int64)v17 & -(__int64)(*(_QWORD *)&v17[2] != 0LL)),
               v22,
               v19);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    if ( !a2 )
    {
      v4 = a3 + *(_QWORD *)(a3 + 16);
    }
    LODWORD(v14) = a4;
    WPP_SF_dZqSD(WPP_GLOBAL_Control->Logger, v9, v11, active, (unsigned __int16 *)(a1 + 40), a2, v4, v14);
  }
  return (unsigned int)active;
}
