/*
 * XREFs of ?ndisMFakeDirectOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDd
 */

__int64 __fastcall ndisMFakeDirectOidRequest(_QWORD *a1, struct _NDIS_OID_REQUEST *a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v4; // ebx
  char v6[4]; // [rsp+30h] [rbp-18h]
  char v7[4]; // [rsp+38h] [rbp-10h]

  v3 = a1[2];
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 540);
  }
  else
  {
    v4 = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v4;
    *(_DWORD *)v6 = a2->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qDd(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      a3,
      0xCu,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      *(_DWORD *)v6,
      *(_DWORD *)v7);
  }
  return v4;
}
