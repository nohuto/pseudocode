/*
 * XREFs of NdisGetDriverHandle
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

int __fastcall NdisGetDriverHandle(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x23u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      a1);
  }
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(v4 + 3760);
  *a2 = v5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v4) = WPP_RECORDER_SF_qq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    6u,
                    0x24u,
                    (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
                    a1,
                    v5);
  }
  return v4;
}
